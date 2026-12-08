
#include <stdio.h>
#include <string.h>

#define MAX_BOOKS 100

struct Book {
    int id;
    char title[100];
    char author[100];
    int quantity;
};

struct Book books[MAX_BOOKS];
int count = 0;

int findBook(int id) {
    for (int i = 0; i < count; i++) {
        if (books[i].id == id)
            return i;
    }
    return -1;
}

void addBook() {
    if (count >= MAX_BOOKS) {
        printf("\nLibrary is full!\n");
        return;
    }

    int id;
    printf("\nEnter Book ID: ");
    scanf("%d", &id);

    if (findBook(id) != -1) {
        printf("Book ID already exists!\n");
        return;
    }

    books[count].id = id;

    printf("Enter Book Title: ");
    scanf(" %99[^\n]", books[count].title);

    printf("Enter Author Name: ");
    scanf(" %99[^\n]", books[count].author);

    printf("Enter Quantity: ");
    scanf("%d", &books[count].quantity);

    if (books[count].quantity < 0) {
        printf("Invalid quantity!\n");
        return;
    }

    count++;
    printf("\nBook added successfully!\n");
}

void displayBooks() {
    if (count == 0) {
        printf("\nNo books available!\n");
        return;
    }

    printf("\n--- LIBRARY BOOKS ---\n");

    for (int i = 0; i < count; i++) {
        printf("\nBook ID: %d\n", books[i].id);
        printf("Title: %s\n", books[i].title);
        printf("Author: %s\n", books[i].author);
        printf("Available Quantity: %d\n",
               books[i].quantity);
    }
}

void searchBook() {
    int id;

    printf("\nEnter Book ID to search: ");
    scanf("%d", &id);

    int index = findBook(id);

    if (index == -1) {
        printf("Book not found!\n");
    } else {
        printf("\nBook Found!\n");
        printf("Title: %s\n", books[index].title);
        printf("Author: %s\n", books[index].author);
        printf("Quantity: %d\n", books[index].quantity);
    }
}

void issueBook() {
    int id;

    printf("\nEnter Book ID to issue: ");
    scanf("%d", &id);

    int index = findBook(id);

    if (index == -1) {
        printf("Book not found!\n");
    } else if (books[index].quantity <= 0) {
        printf("Book is currently unavailable!\n");
    } else {
        books[index].quantity--;
        printf("Book issued successfully!\n");
    }
}

void returnBook() {
    int id;

    printf("\nEnter Book ID to return: ");
    scanf("%d", &id);

    int index = findBook(id);

    if (index == -1) {
        printf("Book not found!\n");
    } else {
        books[index].quantity++;
        printf("Book returned successfully!\n");
    }
}

int main() {
    int choice;

    do {
        printf("\n===== LIBRARY MANAGEMENT SYSTEM =====\n");
        printf("1. Add Book\n");
        printf("2. Display Books\n");
        printf("3. Search Book\n");
        printf("4. Issue Book\n");
        printf("5. Return Book\n");
        printf("6. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addBook();
                break;

            case 2:
                displayBooks();
                break;

            case 3:
                searchBook();
                break;

            case 4:
                issueBook();
                break;

            case 5:
                returnBook();
                break;

            case 6:
                printf("\nThank you for using the Library System!\n");
                break;

            default:
                printf("\nInvalid choice! Try again.\n");
        }

    } while (choice != 6);

    return 0;
}
