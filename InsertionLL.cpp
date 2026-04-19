#include <iostream>
using namespace std;

class Node
{
public:
  int data;
  Node *next;

  Node(int val, Node *nextNode)
  {
    data = val;
    next = nextNode;
  }
};

Node *InputLL(Node *head)
{
  int n, value;
  cout << "Enter number of elements to create LL:";
  cin >> n;
  Node *temp = NULL;
  for (int i = 0; i < n; i++)
  {

    cout << "Enter data :";
    cin >> value;
    Node *newnode = new Node(value, NULL);

    if (head == NULL)
    {
      head = newnode;
      temp = newnode;
    }
    else
    {
      temp->next = newnode;
      temp = newnode;
    }
  }
  return head;
}
void printLL(Node *head)
{
  Node *temp = head;
  cout << "Linked List :";
  while (temp != NULL)
  {
    cout << temp->data << "->";
    temp = temp->next;
  }
  cout << "NULL" << endl;
}

Node *insertHead(Node *head)
{
  int value;
  cout << "Enter value to insert (at head) : ";
  cin >> value;
  return new Node(value, head);
}

Node *insertTail(Node *head)
{
  int value;
  cout << "Enter value to insert (at tail) : ";
  cin >> value;
  if (head == NULL)
  {
    return new Node(value, head);
  }
  Node *temp = head;
  while (temp->next != NULL)
  {
    temp = temp->next;
  }
  Node *newnode = new Node(value, NULL);
  temp->next = newnode;
  return head;
}

Node *insertAtPosition(Node *head)
{
  if (head == NULL)
  {
    cout << "List is empty" << endl;
    return head;
  }
  int value, k;
  cout << "Enter kth position to insert value : ";
  cin >> k;
  cout << "Enter value(data) to insert (at kth pos) : ";
  cin >> value;

  if (k == 1)
  {
    return new Node(value, head);
  }
  Node *temp = head;
  Node *prev = NULL;
  int count = 1;
  while (temp != NULL && count < k)
  {
    prev = temp;
    temp = temp->next;
    count++;
  }
  if (count < k)
  {
    cout << "Invalid position\n";
    return head;
  }
  Node *newnode = new Node(value, temp);
  prev->next = newnode;
  return head;
}

Node *insertBeforeVal(Node *head)
{
  if (head == NULL)
  {
    cout << "List is empty" << endl;
    return head;
  }
  int value, element;
  cout << "Enter value(data) that you want to insert before : ";
  cin >> value;
  cout << "Enter element you want to insert before " << value << ": ";
  cin >> element;

  if (head->data == value)
  {
    return new Node(element, head);
  }

  Node *temp = head;
  Node *prev = NULL;

  while (temp != NULL && temp->data != value)
  {
    prev = temp;
    temp = temp->next;
  }
  if (temp == NULL)
  {
    cout << "Invalid data" << endl;
    return head;
  }
  Node *newnode = new Node(element, temp);
  prev->next = newnode;
  return head;
}

int main()
{
  Node *head = NULL;
  head = InputLL(head);
  cout << "Your Linked List is created :" << endl;
  printLL(head);

  head = insertHead(head);
  cout << "Inserting Head :" << endl;
  printLL(head);

  head = insertTail(head);
  cout << "Inserting Tail :" << endl;
  printLL(head);

  head = insertAtPosition(head);
  cout << "Inserting at kth position :" << endl;
  printLL(head);

  head = insertBeforeVal(head);
  cout << "Inserting at a value(pos) :" << endl;
  printLL(head);
}
