#include <stdio.h>
#include <stdlib.h>

#define MAX 100  // Maximum size of the stack

char stack[MAX];
int top = -1;  // Indicates the stack is initially empty

// Function to push a character onto the stack
void push(char value) {
    if (top >= MAX - 1) {
        printf("Stack Overflow! Cannot push '%c'\n", value);
    } else {
        stack[++top] = value;
        printf("'%c' pushed to stack.\n", value);
    }
}

// Function to pop a character from the stack
void pop() {
    if (top < 0) {
        printf("Stack Underflow! Nothing to pop.\n");
    } else {
        char popped = stack[top--];
        printf("Popped element: '%c'\n", popped);
    }
}

// Function to display the stack
void display() {
    if (top < 0) {
        printf("Stack is empty.\n");
    } else {
        printf("Stack elements (top to bottom): ");
        for (int i = top; i >= 0; i--) {
            printf("%c ", stack[i]);
        }
        printf("\n");
    }
}

int main() {
    int choice;
    char value;

    while (1) {
        // Display menu
        printf("\n--- Stack Menu ---\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        // Flush newline left in the buffer before reading char input
        while (getchar() != '\n');

        switch (choice) {
            case 1:
                printf("Enter a character to push: ");
                scanf("%c", &value);
                push(value);
                break;

            case 2:
                pop();
                break;

            case 3:
                display();
                break;

            case 4:
                printf("Exiting...\n");
                exit(0);

            default:
                printf("Invalid choice. Try again.\n");
        }
    }

    return 0;
}
