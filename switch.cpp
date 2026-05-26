#include <iostream>
using namespace std;
int main()
{
    int day = 0;
    cout << "Enter a number (1-7) to represent the day of the week: ";
    cin >> day;
    switch (day)
    {
        case 1:
        cout << "monday" << endl;
        break;
        case 2:    
        cout << "tuesday" << endl;
        break;
        case 3:
        cout << "wednesday" << endl;
        break;
        case 4:
        cout << "thurday" << endl;
        break;
        case 5:
        cout << "frienday" << endl;
        break;
        case 6:
        cout << "saturday" << endl;
        break;
        case 7:
        cout << "sunday" << endl;
        break;
        default:
        cout << "Invalid input. Please enter a number between 1 and 7." << endl;
    }
}