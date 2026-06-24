# CS 210 Project Three: Corner Grocer

## Project Summary

For my CS 210 portfolio, I selected the Corner Grocer project. This project solves a problem for a grocery store that needs to track how often certain produce items are purchased. The program reads item names from an input file, counts each item, creates a backup file named `frequency.dat`, and gives the user a menu to search for an item, print all item frequencies, or display a histogram.

## What I Did Well

One thing I did well was keeping the program organized and easy to follow. I used a class called `ItemTracker` to handle the main parts of the program, such as reading the file, storing item counts, creating the backup file, and printing results. I also used clear function names and comments so the code is easier to understand.

## Where I Could Improve

One area I could improve is input handling. The program validates the menu choice, but I could make the item search stronger by handling capitalization or extra spaces from the user. For example, if the file has “Cranberries” and the user types “cranberries,” the program may not find the item because the capitalization is different. Improving this would make the program more user-friendly and reliable.

I could also add more error handling for missing files or empty input files. This would make the program more secure and dependable because it would give clearer messages when something goes wrong.

## Challenges and How I Overcame Them

The most challenging part was connecting file input, item counting, and menu options in a clean way. I overcame this by breaking the program into smaller parts. Instead of putting everything inside `main`, I used functions and a class to separate the work. I also tested the program with different menu options to make sure the results matched the input file.

The resources I would add to my support network include zyBooks, course examples, instructor feedback, C++ documentation, and AI tools for reviewing code and explaining errors. I still need to make sure I understand the code and can explain how each part works.

## Transferable Skills

This project helped me build skills that will transfer to other programming projects and courses. These skills include reading from files, writing to files, using maps to store data, creating functions, using classes, validating user input, and debugging errors. These are important skills because many real programs need to process data, organize logic, and give users clear output.

## Maintainability, Readability, and Adaptability

I made the program maintainable by organizing the main logic inside the `ItemTracker` class. This makes the program easier to update because each function has a specific job. I made the code readable by using clear names, consistent formatting, and comments to explain the purpose of important sections.

The program is also adaptable because new menu options or features could be added later without rewriting the whole program. For example, the program could be updated to sort items by frequency, export a report, or allow the user to search without worrying about capitalization.
