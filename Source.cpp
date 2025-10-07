#include <iostream>
#include <string>

using namespace std;

class Locker
{
private:
    char* passcode;

public:
    void smartLocker()
    {
        passcode = nullptr;
    }

    void setLocker()
    {
        int size; 
        cout << "Enter the length of Passwprd: ";
        cin >> size;

        if (passcode != nullptr)
        {
            delete[] passcode;
            passcode = nullptr;
        }

        passcode = new char[size + 1];
        cout << "Enter Password: ";
        cin >> passcode;
    }

    void showPasscode() const 
    {
        if (passcode != nullptr)
            cout << "Stored Password: " << passcode << endl;
        else
            cout << "No Password found!" << endl;
    }

    void resetLocker() 
    {
        if (passcode != nullptr) 
        {
            delete[] passcode;
            passcode = nullptr;
            cout << "Locker reset";
        }
    }

    ~Locker()
    {
        if (passcode != nullptr)
        {
            delete[] passcode;
            passcode = nullptr;
        }
        cout << "Locker stoped";
    }
};

int main()
{
    Locker locker1;

    locker1.setLocker();
    locker1.showPasscode();

    locker1.resetLocker();
    locker1.showPasscode();

    cout << "Program End!" << endl;

    return 0;
}