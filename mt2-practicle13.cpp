#include <iostream>
using namespace std;

class Distance
{
    int meter;

public:

    // Basic to Class
    Distance(int m)
    {
        meter = m;
    }

    // Class to Basic
    operator int()
    {
        return meter;
    }

    void display()
    {
        cout << "Distance: " << meter << " meters" << endl;
    }
};

int main()
{
    // Basic to Class
    Distance d = 10;

    d.display();

    // Class to Basic
    int x = d;

    cout << "Integer value: " << x;

    return 0;
}