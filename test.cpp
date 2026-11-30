#include <iostream>
using namespace std;

struct node
{
    int data;
    node *next;
};

node *head = NULL;

void insertFront(int value);
int main()
{
    insertFront(5);
    insertFront(6);
    insertFront(7);
    insertFront(8);
}
void insertFront(int value)
{
    node *first = new node;
    first->data = value;
    first->next = nullptr;

    if (head == nullptr)
    {
        head = first;
    }
    else
    {
        node *last = head;
        while (last->next != NULL)
            last = last->next;
        last->next = first;
    }
}
