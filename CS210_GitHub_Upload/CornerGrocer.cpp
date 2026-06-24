#include <iostream>
#include <fstream>
#include <map>
#include <string>
#include <iomanip>
#include <limits>
using namespace std;

/*
 * Project Three: Corner Grocer Item Tracking Program
 * Author: Austin Haynes
 * Course: CS 210
 *
 * This program reads grocery purchase records from a text file, counts how many
 * times each item appears, creates a backup file named frequency.dat, and gives
 * the user a menu to search or display the item frequencies.
 */

class ItemTracker {
private:
    map<string, int> itemFrequencies; // Stores each item name and its purchase count
    string inputFileName;
    string backupFileName;

public:
    // Constructor stores file names and loads the input data.
    ItemTracker(const string& inputFile, const string& backupFile) {
        inputFileName = inputFile;
        backupFileName = backupFile;
        LoadItemsFromFile();
        CreateBackupFile();
    }

    // Reads each item from the input file and updates its count in the map.
    void LoadItemsFromFile() {
        ifstream inputFile(inputFileName);
        string itemName;

        if (!inputFile.is_open()) {
            cout << "Error: Could not open " << inputFileName << "." << endl;
            return;
        }

        while (inputFile >> itemName) {
            ++itemFrequencies[itemName];
        }

        inputFile.close();
    }

    // Writes all item frequencies to frequency.dat for backup purposes.
    void CreateBackupFile() const {
        ofstream outputFile(backupFileName);

        if (!outputFile.is_open()) {
            cout << "Error: Could not create " << backupFileName << "." << endl;
            return;
        }

        for (const auto& item : itemFrequencies) {
            outputFile << item.first << " " << item.second << endl;
        }

        outputFile.close();
    }

    // Returns the frequency for one item. Returns 0 when the item is not found.
    int GetItemFrequency(const string& itemName) const {
        auto item = itemFrequencies.find(itemName);

        if (item != itemFrequencies.end()) {
            return item->second;
        }

        return 0;
    }

    // Prints all items and their numeric frequencies.
    void PrintAllFrequencies() const {
        cout << "\nItem Frequency List" << endl;
        cout << "-------------------" << endl;

        for (const auto& item : itemFrequencies) {
            cout << left << setw(15) << item.first << item.second << endl;
        }
    }

    // Prints all items as a text-based histogram.
    void PrintHistogram() const {
        cout << "\nItem Frequency Histogram" << endl;
        cout << "------------------------" << endl;

        for (const auto& item : itemFrequencies) {
            cout << left << setw(15) << item.first << string(item.second, '*') << endl;
        }
    }

    // Displays the main menu.
    void PrintMenu() const {
        cout << "\nCorner Grocer Item Tracking Program" << endl;
        cout << "1. Search for an item" << endl;
        cout << "2. Print all item frequencies" << endl;
        cout << "3. Print item frequency histogram" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
    }
};

// Gets a valid menu option from the user.
int GetValidatedMenuChoice() {
    int userChoice;

    while (!(cin >> userChoice) || userChoice < 1 || userChoice > 4) {
        cout << "Invalid choice. Please enter a number from 1 to 4: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    return userChoice;
}

int main() {
    const string inputFileName = "CS210_Project_Three_Input_File.txt";
    const string backupFileName = "frequency.dat";

    ItemTracker tracker(inputFileName, backupFileName);
    int userChoice = 0;
    string searchItem;

    while (userChoice != 4) {
        tracker.PrintMenu();
        userChoice = GetValidatedMenuChoice();

        switch (userChoice) {
        case 1:
            cout << "Enter the item name to search for: ";
            cin >> searchItem;
            cout << searchItem << " appears " << tracker.GetItemFrequency(searchItem)
                 << " time(s)." << endl;
            break;

        case 2:
            tracker.PrintAllFrequencies();
            break;

        case 3:
            tracker.PrintHistogram();
            break;

        case 4:
            cout << "Exiting program. Goodbye!" << endl;
            break;
        }
    }

    return 0;
}
