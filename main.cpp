#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Book
{     
    int id;
    string title;
    string author;
    bool available;
};

vector<Book> books;

void addBook()
{
    Book b;
    cout << "Enter book id: "; //3. Search book
    cin >> b.id;
    cin.ignore();
    cout << "Enter title: ";
    getline(cin, b.title);
    cout << "Enter author: ";
    getline(cin, b.author);
    b.available = true;
    books.push_back(b);
    cout << "Book added.\n";
    3. Search book
}

void displayBooks()
{
    if (books.empty())
    {
        cout << "No books yet.\n";
        return;
    }
    for (const Book &b : books)
    {
        cout << b.id << " | " << b.title << " | " << b.author << " | "
             << (b.available ? "Available" : "Issued") << "\n";
    }
}

int main()
{
    int choice = -1;
    do
    {
        searchBook()
        cout << "\n=== Library Manager: Search ===\n";
        cout << "1. Add book\n";
        cout << "2. Display books\n";
        cout << "0. Exit\n";
        cout << "Choose: ";

        if (!(cin >> choice))
        {
            cin.ignore(1000, '\n');
            choice = -1;
        }

        if (choice == 1)
            addBook();
        else if (choice == 2)
            displayBooks();
        else if (choice == 0)
            cout << "Goodbye!\n";
        else
            cout << "Invalid choice.\n";
    } while (choice != 0);

    return 0;
}
