#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 10

int queue[MAX_SIZE];
int count = 0;

void enqueue();
void dequeue();
void peek();
void checkSize();
void display();
void showMenu();

int main() {
    int choice;

    printf("=== ARRAY QUEUE SIMULATION ===\n");

    while(1) {
        showMenu();
        printf("Enter your choice (1-5): ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: 
                enqueue(); 
                break;
            case 2: 
                dequeue(); 
                break;
            case 3: 
                peek(); 
                break;
            case 4: 
                checkSize(); 
                break;
            case 5: 
                printf("Exiting Program.\n");
                return 0;
            default: 
                printf("\n[!] Invalid choice. Please try again.\n");
        }
    }

    return 0;
}

void showMenu() {
    printf("\n---------------------------\n");
    printf(" 1. Enqueue (Add Element)\n");
    printf(" 2. Dequeue (Remove Element)\n");
    printf(" 3. Peek (View First Element)\n");
    printf(" 4. Check Queue Size\n");
    printf(" 5. Exit\n");
    printf("---------------------------\n");
    display();
}

void display() {
    printf(" Current Queue: [ ");

    if (count == 0) {
        printf("EMPTY");
    } else {
        for (int i = 0; i < count; i++) {
            printf("%d ", queue[i]);
        }
    }

    printf(" ]\n");

    if (count > 0) {
        printf("                 ^          ^\n");
        printf("               FRONT       REAR\n");
    }
    printf("\n");
}

void enqueue() {
    if (count >= MAX_SIZE) {
        printf("\n[ERROR] Overflow: Queue is Full! Cannot add more elements.\n");
        return;
    }

    int value;
    printf("Enter integer value to add: ");
    scanf("%d", &value);

    queue[count] = value;
    count++;
    
    printf("\n[SUCCESS] Enqueued %d into the list.\n", value);
}

void dequeue() {
    if (count == 0) {
        printf("\n[ERROR] Underflow: Queue is Empty! Nothing to remove.\n");
        return;
    }

    int removedValue = queue[0];

    for (int i = 0; i < count - 1; i++) {
        queue[i] = queue[i + 1];
    }

    count--;
    printf("\n[SUCCESS] Dequeued %d from the list.\n", removedValue);
}

void peek() {
    if (count == 0) {
        printf("\n[INFO] Queue is empty.\n");
    } else {
        printf("\n[PEEK] The element at the front is: %d\n", queue[0]);
    }
}

void checkSize() {
    printf("\n[STATUS] Elements: %d\n", count);
    printf("[STATUS] Max Capacity: %d\n", MAX_SIZE);
    
    if (count == MAX_SIZE) {
        printf("[WARNING] The Queue is completely full.\n");
    } else if (count == 0) {
        printf("[WARNING] The Queue is completely empty.\n");
    }
}
