#include <stdio.h>
#include <stdlib.h>

// Structure of node
struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

// Function to create linked list
void create() {
    struct node *newnode, *temp;
    int value, choice;

    do {
        newnode = (struct node *)malloc(sizeof(struct node));
        printf("Enter data: ");
        scanf("%d", &value);

        newnode->data = value;
        newnode->next = NULL;

        if (head == NULL) {
            head = newnode;
        } else {
            temp = head;
            while (temp->next != NULL)
                temp = temp->next;
            temp->next = newnode;
        }

        printf("Do you want to add another node? (1-Yes / 0-No): ");
        scanf("%d", &choice);
    } while (choice == 1);
}

// Function to insert at beginning
void insert_beginning() {
    struct node *newnode;
    int value;

    newnode = (struct node *)malloc(sizeof(struct node));
    printf("Enter data to insert at beginning: ");
    scanf("%d", &value);

    newnode->data = value;
    newnode->next = head;
    head = newnode;
}

// Function to delete node at end
void delete_end() {
    struct node *temp, *prev;

    if (head == NULL) {
        printf("List is empty. Deletion not possible.\n");
    } 
    else if (head->next == NULL) {
        free(head);
        head = NULL;
        printf("Last node deleted.\n");
    } 
    else {
        temp = head;
        while (temp->next != NULL) {
            prev = temp;
            temp = temp->next;
        }
        prev->next = NULL;
        free(temp);
        printf("Last node deleted.\n");
    }
}

// Function to display linked list
void display() {
    struct node *temp;

    if (head == NULL) {
        printf("List is empty.\n");
    } else {
        temp = head;
        printf("Linked List: ");
        while (temp != NULL) {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}

// Main function
int main() {
    int choice;

    do {
        printf("\n--- MENU ---\n");
        printf("1. Create List\n");
        printf("2. Insert at Beginning\n");
        printf("3. Display List\n");
        printf("4. Delete at End\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                create();
                break;
            case 2:
                printf("\nBefore Insertion:\n");
                display();
                insert_beginning();
                printf("\nAfter Insertion:\n");
                display();
                break;
            case 3:
                display();
                break;
            case 4:
                delete_end();
                break;
            case 5:
                printf("Exiting program.\n");
                break;
            default:
                printf("Invalid choice! Try again.\n");
        }
    } while (choice != 5);

    return 0;
}