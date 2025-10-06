#include <stdio.h>
#include <string.h>

#define SIZE 100

char queue[SIZE][50];
int front = -1, rear = -1;

// Function to add person to queue
void enqueue(char name[]) {
    if (rear == SIZE - 1) {
        printf("\nQueue is full! Cannot add more people.\n");
        return;
    }
    if (front == -1) front = 0;
    rear++;
    strcpy(queue[rear], name);
    printf("%s has joined the queue for food.\n", name);
}

// Function to serve food (remove from queue)
void dequeue() {
    if (front == -1 || front > rear) {
        printf("\nNo one is waiting for food right now.\n");
        front = rear = -1;
        return;
    }
    printf("%s has received food. Thank you for waiting!\n", queue[front]);
    front++;
}

// Function to show current queue
void displayQueue() {
    if (front == -1 || front > rear) {
        printf("\nNo one is currently waiting.\n");
        return;
    }
    printf("\nPeople waiting for food:\n");
    for (int i = front; i <= rear; i++) {
        printf("%d. %s\n", i - front + 1, queue[i]);
    }
}

int main() {
    int choice;
    char name[50];

    printf("=== FOOD WASTE DISTRIBUTION SYSTEM ===\n");
    printf("Supporting SDG 2: Zero Hunger");

    while (1) {
        printf("\nMenu:\n");
        printf("1. Add person to queue\n");
        printf("2. Distribute food (serve next)\n");
        printf("3. View waiting list\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar(); // consume leftover newline

        switch (choice) {
            case 1:
                printf("Enter person's name: ");
                fgets(name, sizeof(name), stdin);
                name[strcspn(name, "\n")] = '\0';  // remove newline
                enqueue(name);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                displayQueue();
                break;

            case 4:
                printf("\nThank you for helping reduce food waste!");
                return 0;

            default:
                printf("\nInvalid choice! Please try again.\n");
        }
    }
}
