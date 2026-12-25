/*
 * Library Management Mini System
 * Concepts: structures, array of structures, functions, loops and decisions.
 * Note: Records are stored in memory and are cleared when the program exits.
 */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_BOOKS 100
#define TITLE_LEN 80
#define AUTHOR_LEN 60

typedef struct {
    int bookId;
    char title[TITLE_LEN];
    char author[AUTHOR_LEN];
    int totalCopies;
    int availableCopies;
} Book;

Book books[MAX_BOOKS];
int bookCount = 0;

void readLine(const char *prompt, char *buffer, int size);
int readInt(const char *prompt);
int findBookIndex(int id);
void addBook(void);
void displayBooks(void);
void searchBook(void);
void issueBook(void);
void returnBook(void);
void showMenu(void);

void readLine(const char *prompt, char *buffer, int size)
{
    int ch;
    printf("%s", prompt);
    if (fgets(buffer, size, stdin) == NULL) {
        buffer[0] = '\0';
        return;
    }
    if (strchr(buffer, '\n') == NULL) {
        while ((ch = getchar()) != '\n' && ch != EOF) { }
    } else {
        buffer[strcspn(buffer, "\n")] = '\0';
    }
}

int readInt(const char *prompt)
{
    char line[100];
    char extra;
    int value;
    while (1) {
        readLine(prompt, line, sizeof(line));
        if (sscanf(line, "%d %c", &value, &extra) == 1)
            return value;
        printf("Invalid input. Please enter a whole number.\n");
    }
}

int findBookIndex(int id)
{
    int i;
    for (i = 0; i < bookCount; i++) {
        if (books[i].bookId == id)
            return i;
    }
    return -1;
}

void addBook(void)
{
    Book b;
    if (bookCount >= MAX_BOOKS) {
        printf("Library is full. Cannot add more books.\n");
        return;
    }

    b.bookId = readInt("Enter book ID: ");
    if (b.bookId <= 0) {
        printf("Book ID must be positive.\n");
        return;
    }
    if (findBookIndex(b.bookId) != -1) {
        printf("Error: Book ID %d already exists.\n", b.bookId);
        return;
    }

    readLine("Enter book title: ", b.title, TITLE_LEN);
    readLine("Enter author name: ", b.author, AUTHOR_LEN);
    if (b.title[0] == '\0' || b.author[0] == '\0') {
        printf("Title and author cannot be empty.\n");
        return;
    }

    b.totalCopies = readInt("Enter number of copies: ");
    if (b.totalCopies <= 0) {
        printf("Number of copies must be positive.\n");
        return;
    }
    b.availableCopies = b.totalCopies;
    books[bookCount] = b;
    bookCount++;
    printf("Book added successfully.\n");
}

void displayBooks(void)
{
    int i;
    if (bookCount == 0) {
        printf("No books are currently registered.\n");
        return;
    }

    printf("\n%-8s %-26s %-20s %8s %10s\n",
           "Book ID", "Title", "Author", "Total", "Available");
    printf("------------------------------------------------------------------------\n");
    for (i = 0; i < bookCount; i++) {
        printf("%-8d %-26.26s %-20.20s %8d %10d\n",
               books[i].bookId, books[i].title, books[i].author,
               books[i].totalCopies, books[i].availableCopies);
    }
    printf("------------------------------------------------------------------------\n");
    printf("Total book titles: %d\n", bookCount);
}

void searchBook(void)
{
    int id = readInt("Enter book ID to search: ");
    int index = findBookIndex(id);
    if (index == -1) {
        printf("Book with ID %d was not found.\n", id);
        return;
    }

    printf("\n--------- BOOK DETAILS ---------\n");
    printf("Book ID          : %d\n", books[index].bookId);
    printf("Title            : %s\n", books[index].title);
    printf("Author           : %s\n", books[index].author);
    printf("Total copies     : %d\n", books[index].totalCopies);
    printf("Available copies : %d\n", books[index].availableCopies);
    printf("--------------------------------\n");
}

void issueBook(void)
{
    int id = readInt("Enter book ID to issue: ");
    int index = findBookIndex(id);
    if (index == -1) {
        printf("Book with ID %d was not found.\n", id);
    } else if (books[index].availableCopies == 0) {
        printf("No copies are available for this book.\n");
    } else {
        books[index].availableCopies--;
        printf("Book issued successfully. Available copies: %d\n",
               books[index].availableCopies);
    }
}

void returnBook(void)
{
    int id = readInt("Enter book ID to return: ");
    int index = findBookIndex(id);
    if (index == -1) {
        printf("Book with ID %d was not found.\n", id);
    } else if (books[index].availableCopies == books[index].totalCopies) {
        printf("All copies are already in the library. Nothing to return.\n");
    } else {
        books[index].availableCopies++;
        printf("Book returned successfully. Available copies: %d\n",
               books[index].availableCopies);
    }
}

void showMenu(void)
{
    printf("\n========== LIBRARY MANAGEMENT SYSTEM ==========\n");
    printf("1. Add a book\n");
    printf("2. Display all books\n");
    printf("3. Search a book by ID\n");
    printf("4. Issue a book\n");
    printf("5. Return a book\n");
    printf("6. Exit\n");
    printf("================================================\n");
}

int main(void)
{
    int choice;
    do {
        showMenu();
        choice = readInt("Enter your choice: ");
        switch (choice) {
            case 1: addBook(); break;
            case 2: displayBooks(); break;
            case 3: searchBook(); break;
            case 4: issueBook(); break;
            case 5: returnBook(); break;
            case 6: printf("Thank you for using the Library Management System.\n"); break;
            default: printf("Invalid choice. Please choose 1 to 6.\n");
        }
    } while (choice != 6);

    return 0;
}
