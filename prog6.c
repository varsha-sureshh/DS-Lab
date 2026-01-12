
#include <stdio.h>
#include <stdlib.h>

#define MAX 5 

char queue[MAX];
int front = -1, rear = -1;
void insert(char);
char delete();
void display();
void isFull();
void isEmpty();
int main()
{
    int choice;
    char item;

    while (1)
    {
        printf("\n--- Circular Queue Menu ---\n");
        printf("1. Insert an Element\n");
        printf("2. Delete an Element\n");
        printf("3. Demonstrate Overflow and Underflow\n");
        printf("4. Display Queue\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter a character to insert: ");
                scanf(" %c", &item);
                insert(item);
                break;
            case 2:
                item = delete();
                if (item != '\0')
                    printf("Deleted item: %c\n", item);
                break;
            case 3: isFull();
                    isEmpty();
            case 4:
                display();
                break;
            case 5:
                exit(0);
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }
    return 0;
}
void insert(char item)
{
    if ((front == 0 && rear == MAX - 1) || (rear + 1) % MAX == front)
    {
        printf("Queue Overflow\n");
        return;
    }
    if (front == -1) 
        front = 0;
    rear = (rear + 1) % MAX;
    queue[rear] = item;
    printf("Inserted: %c\n", item);
}
char delete()
{
    char item;
    if (front == -1)
    {
        printf("Queue Underflow\n");
        return '\0';
    }
    item = queue[front];
    if (front == rear) 
    {
        front = -1;
        rear = -1;
    }
    else
    {
        front = (front + 1) % MAX;
    }
    return item;
}
void display()
{
    int i;
    if (front == -1)
    {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue elements: ");
    for (i = front; ; i = (i + 1) % MAX)
    {
        printf("%c ", queue[i]);
        if (i == rear)
            break;
    }
    printf("\n");
}
void isFull()
{
    if ((front == 0 && rear == MAX - 1) || (rear + 1) % MAX == front)
        printf("Queue is Full\n");
    else
        printf("Queue is not Full\n");
}
void isEmpty()
{
    if (front == -1)
        printf("Queue is Empty\n");
    else
        printf("Queue is not Empty\n");
}