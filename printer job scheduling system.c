#include <stdio.h>
#include <string.h>

#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

void enqueue(int job) {
    if ((rear + 1) % MAX == front) {
        printf("\nQueue is FULL! Cannot add Job %d\n", job);
        return;
    }
    if (front == -1) {
        front = rear = 0;
    } else {
        rear = (rear + 1) % MAX;
    }
    queue[rear] = job;
    printf("Job %d added successfully!\n", job);
}

void dequeue() {
    if (front == -1) {
        printf("\nQueue is EMPTY! No job to print.\n");
        return;
    }
    printf("\nPrinting Job %d...\n", queue[front]);
    if (front == rear) {
        front = rear = -1;
    } else {
        front = (front + 1) % MAX;
    }
}

void display() {
    if (front == -1) {
        printf("\nNo jobs in queue.\n");
        return;
    }
    printf("\n--- Current Print Queue ---\n");
    int i = front;
    while (1) {
        printf("Job %d  ", queue[i]);
        if (i == rear) break;
        i = (i + 1) % MAX;
    }
    printf("\n---------------------------\n");
}

int main() {
    int choice, jobId;
    
    printf("=== PRINTER JOB SCHEDULING SYSTEM ===\n");
    printf("Based on Circular Queue (FCFS)\n");

    while(1) {
        printf("\n1. Add Print Job (Enqueue)\n");
        printf("2. Print Job (Dequeue)\n");
        printf("3. Display Queue\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Enter Job ID: ");
                scanf("%d", &jobId);
                enqueue(jobId);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exiting... Thank You!\n");
                return 0;
            default:
                printf("Invalid choice!\n");
        }
    }
    return 0;
}