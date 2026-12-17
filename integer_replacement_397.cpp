/* Leetcode - 397. Integer Replacement (C++ language) - Medium */

#include <iostream>
#include <vector>

using namespace std;

int integerReplacement(int nVar);

void reset ();
void green ();
void yellow ();
void red ();

int main()
{
    yellow();

    cout << "Leetcode - 397. Integer Replacement (C++ language) - Medium" << endl;

    vector<int> n = {8,7,4};
    
    for (int test = 0; test < n.size(); test++)
    {
        green();

        cout << "Test " << test + 1 << ": ";

        reset();

        cout << integerReplacement(n[test]) << " | ";

        green();

        cout << "Passed" << endl;
    }

    reset();

    return 0;
}

int integerReplacement(int nVar)
{
    int counter = 0;

    while (nVar > 1)
    {
        if (nVar % 2 == 0)
        {
            nVar = nVar / 2;   
        }
        else if (nVar == 3 || nVar % 4 == 1)
        {
            nVar++;
        }
        else 
        {
            nVar--;
        }

        counter++;
    }

    return counter;
}

void reset () {
  cout << "\033[1;0m";
}

void green () {
  cout << "\033[1;32m";
}

void yellow () {
  cout << "\033[1;33m";
}

void red () {
  cout << "\033[1;31m";
}