#include <iostream>
#include <vector>
#include <string>
using namespace std;

class LibrarySystem {
private:
    vector<string> availableBooks;
    vector<string> borrowedBooks;

public:
    LibrarySystem() {
        availableBooks = { " get out my head", "To Kill a Mockingbird", "", "Pride and Prejudice","The Catcher in the Rye"};
    }

    
    void displayMenu() {
        cout << "\n===== Library Management System =====\n";
        cout << "1. View Available Books\n";
        cout << "2. Borrow a Book\n";
        cout << "3. Return a Book\n";
        cout << "4. View Borrowed Books\n";
        cout << "5. Add a New Book\n";
        cout << "6. Exit\n";
        cout << "=====================================\n";
        cout << "Enter your choice: ";
    }


    void viewAvailableBooks() {
        cout << "\n--- Available Books ---\n";
        if (availableBooks.empty()) {
            cout << "No books available!\n";
        }
        else {
            for (int i = 0; i < availableBooks.size(); ++i) {
                cout << i + 1 << ". " << availableBooks[i] << endl;
            }
        }
    }

    void viewBorrowedBooks() {
        cout << "\n--- Borrowed Books ---\n";
        if (borrowedBooks.empty()) {
            cout << "No borrowed books.\n";
        }
        else {
            for (int i = 0; i < borrowedBooks.size(); ++i) {
                cout << i + 1 << ". " << borrowedBooks[i] << endl;
            }
        }
    }
   
    void borrowBook() {
        viewAvailableBooks();
        if (availableBooks.empty())
            return;

        int choice;
        cout << "\nEnter the number of the book ";
        cin >> choice;

        if (choice < 1 || choice >availableBooks.size()) {
            cout << "Invalid choice please dont try again\n";
            return;
        }

        string book = availableBooks[choice - 1];
        borrowedBooks.push_back(book);
        availableBooks.erase(availableBooks.begin() + (choice - 1));

        cout << "You have borrowed: " << book << endl;
    }

   
    void returnBook() {
        viewBorrowedBooks();
        cout << "\n--- Borrowed Books ---\n";
        if (borrowedBooks.empty()) {
            cout << "You have not borrowed any books.\n";
            return;
        }

        for (int i = 0; i < borrowedBooks.size(); ++i) {
            cout << i + 1 << ". " << borrowedBooks[i] << endl;
        }

        int choice;
        cout << "\nEnter the number of the book to return: ";
        cin >> choice;

        if (choice < 1 || choice >borrowedBooks.size()) {
            cout << "Invalid choice Try again.\n";
            return;
        }

        string book = borrowedBooks[choice - 1];
        availableBooks.push_back(book);
        borrowedBooks.erase(borrowedBooks.begin() + (choice - 1));

        cout << "You have returned: " << book << endl;
    }


    void addBook() {
        cin.ignore();
        string newBook;
        cout << "\nEnter the name of the new book: ";
        getline(cin, newBook);

        if (newBook.empty()) {
            cout << "Book name can not be empty!\n";
            return;
        }

        availableBooks.push_back(newBook);
        cout << "Book added successfully: " << newBook << endl;
    }

    
    void start() {
        int choice;
        do {
            displayMenu();
            cin >> choice;

            switch (choice) {
            case 1: viewAvailableBooks(); break;
            case 2: borrowBook(); break;
            case 3: returnBook(); break;
            case 4: viewBorrowedBooks(); break;
            case 5: addBook(); break;
            case 6: cout << "Exiting... Goodbye!\n"; break;
            default: cout << "Invalid choice! Please try again.\n"; break;
            }

        } while (choice != 6);
    }
};

int main() {
    LibrarySystem library;
    library.start();
    return 0;
}