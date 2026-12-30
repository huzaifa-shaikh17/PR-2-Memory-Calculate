#include <iostream>
#include <vector>

using namespace std;

template <typename T1, typename T2>

class MemoryCalculate
{
public:
    T1 id;
    T2 name;

    MemoryCalculate(T1 id, T2 name)
    {
        this->id = id;
        this->name = name;
    }

    void getData()
    {
        cout << "ID: " << this->id << endl;
        cout << "Name: " << this->name << endl
             << endl;
    }
};

int main()
{
    vector<MemoryCalculate<int, string>> arr;

    int choice, id;
    string name;

    while (choice != 0)
    {
        cout << endl;
        cout << "--- Select Your Choice---" << endl;
        cout << "1. Add student" << endl;
        cout << "2. Display all students" << endl;
        cout << "3. Remove student by id" << endl;
        cout << "4. Search student by id" << endl;
        cout << "0. Exit" << endl;
        cout << endl;

        cout << "Enter your choice: ";
        cin >> choice;
        cout << endl;

        switch (choice)
        {
        case 1:
            cout << "Enter student id: ";
            cin >> id;

            cout << "Enter student name: ";
            cin >> name;

            arr.push_back(MemoryCalculate<int, string>(id, name));

            cout << endl
                 << "Student added" << endl;
            break;

        case 2:
            for (int i = 0; i < arr.size(); i++)
            {
                arr.at(i).getData();
            }
            break;

        case 3:
        {
            cout << "Enter student id: ";
            cin >> id;

            bool dataFound = false;

            for (int i = 0; i < arr.size(); i++)
            {
                if (arr.at(i).id == id)
                {
                    arr.erase(arr.begin() + i);
                    dataFound = true;
                    cout << endl
                         << "Student removed" << endl;
                    break;
                }
            }

            if (!dataFound)
            {
                cout << endl
                     << "Student not found" << endl;
            }
            break;
        }

        case 4:
        {
            cout << "Enter student id: ";
            cin >> id;

            bool dataFound = false;

            for (int i = 0; i < arr.size(); i++)
            {
                if (arr.at(i).id == id)
                {
                    arr.at(i).getData();
                    dataFound = true;
                    break;
                }
            }

            if (!dataFound)
            {
                cout << endl
                     << "Student not found" << endl;
            }
            break;
        }

        case 0:
            cout << endl
                 << "Exit" << endl;
            break;

        default:
            cout << endl
                 << "Invalid Choice" << endl;
            break;
        }
    }

    return 0;
}