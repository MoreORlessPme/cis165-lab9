#include <iostream>

using namespace std;

int main()
{
    const int SENTINEL = -99;
    int number;

    cout << "Enter integers ending with -99." << endl;
    cin >> number;

    if (!cin || number == SENTINEL)
    {
        cout << "No data values were entered." << endl;
        return 0;
    }

    // The first number counts as both the largest and the smallest so far.
    int largest = number;
    int smallest = number;

    while (cin >> number)
    {
        if (number == SENTINEL)
        {
            break;
        }
        if (number > largest)
        {
            largest = number;
        }
        if (number < smallest)
        {
            smallest = number;
        }
    }

    cout << "Largest: " << largest << endl;
    cout << "Smallest: " << smallest << endl;
    return 0;
}
