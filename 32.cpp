#include <iostream>
using namespace std;

class List
{
private:
    struct Node
    {
        int data;
        Node* next;
        Node* prev;

        Node(int value)
        {
            data = value;
            next = nullptr;
            prev = nullptr;
        }
    };

    Node* head;
    Node* tail;
    int size;

public:
    List()
    {
        head = nullptr;
        tail = nullptr;
        size = 0;
    }

    ~List()
    {
        while (head != nullptr)
        {
            pop_front();
        }
    }

    void push_back(int value)
    {
        Node* newNode = nullptr;

        try
        {
            newNode = new Node(value);
        }
        catch (...)
        {
            throw "Not enough memory!!!";  
        }

        if (head == nullptr)
        {
            head = tail = newNode;
        }
        else
        {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }

        size++;
    }

    void pop_front()
    {
        if (head == nullptr)
        {
            throw "List is empty, cant delete";  
        }

        Node* temp = head;
        head = head->next;

        if (head != nullptr)
            head->prev = nullptr;
        else
            tail = nullptr;

        delete temp;
        size--;
    }

    void pop_back()
    {
        if (tail == nullptr)
        {
            throw "List is empty!!!";
        }

        Node* temp = tail;
        tail = tail->prev;

        if (tail != nullptr)
            tail->next = nullptr;
        else
            head = nullptr;

        delete temp;
        size--;
    }

    int getSize()
    {
        return size; 
    }

    void print()
    {
        if (head == nullptr)
        {
            throw "Nothing to print, list empty";
        }

        Node* temp = head;
        while (temp != nullptr)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};


int main()
{
    List list;

    try
    {
        list.pop_front(); 
    }
    catch (const char* error)
    {
        cout << "Error: " << error << endl;
    }

    try
    {
        list.push_back(10);
        list.push_back(20);
        list.push_back(30);

        list.print();

        list.pop_back();
        list.print();
    }
    catch (const char* error)
    {
        cout << "Error: " << error << endl;
    }

    return 0;
}
