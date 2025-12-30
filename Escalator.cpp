#include <iostream>
using namespace std;

class stack
{
private:
    int *arr;
    int top;
    int size;

public:
    stack(int s)
    {
        size = s;
        arr = new int[size];
        top = -1;
    }

    void push()
    {
        if (isFull())
        {
            cout << "Stack is FULL. cannot push.\n";
            return;
        }
        int value;
        cout << " Enter value  to push: ";
        cin >> value;
        top++;
        arr[top] = value;
        cout << value << " Pushed into stack.\n";
    }
    void pop()
    {
        if (isEmpty())
        {
            cout << "Stack is EMPTY. cannot pop.\n";
            return;
        }
        cout << arr[top] << " popped from stack.\n";
        top--;
    }

    void peek()
    {
        if (isEmpty())
        {
            cout << "Stack is EMPTY.\n";
            return;
        }
        cout << "Top element: " << arr[top] << endl;
    }
    bool isEmpty()
    {
        return (top == -1);
    }

    bool isFull()
    {
        return (top == size - 1);
    }
};

int main()
{
    int choice, stacksize;

    cout << "Enter stack size: ";
    cin >> stacksize;

    stack s(stacksize);

    do
    {
        cout << "\n ----- STACK MENU ----- \n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Peek\n";
        cout << "4. Check Empty\n";
        cout << "5. Check Full\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            s.push();
            break;

        case 2:
            s.pop();
            break;

        case 3:
            s.peek();
            break;

        case 4:
            if (s.isEmpty())

                cout << " Stack is EMPTY.\n";
            else

                cout << "Stack is NOT EMPTY. \n";
            break;

        case 5:
            if (s.isFull())

                cout << " Stack is FULL. \n";
            else
                cout << " Stack is NOT FULL. \n";
            break;

        case 0:

            cout << " Exiting Program... \n";
            break;

        default:
            cout << " Invalid Choice! \n";
        }
    } while (choice != 0);

    return 0;
}