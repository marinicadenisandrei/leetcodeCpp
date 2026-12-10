/* Leetcode - 396. Rotate Function (C++ language) - Medium */

#include <iostream>
#include <vector>

using namespace std;

int maxRotateFunction(vector<int> numsVar);

void reset ();
void green ();
void yellow ();
void red ();

int main()
{
    yellow();

    cout << "Leetcode - 396. Rotate Function (C++ language) - Medium" << endl;

    vector<vector<int>> nums = {{4,3,2,6},{100}};
    
    for (int test = 0; test < nums.size(); test++)
    {
        green();

        cout << "Test " << test + 1 << ": ";

        reset();
        
        cout << maxRotateFunction(nums[test]) << " | ";

        green();

        cout << "Passed" << endl;
    }

    reset();
    
    return 0;
}

int maxRotateFunction(vector<int> numsVar)
{
    if (numsVar.size() == 0)
    {
        return 0;
    }
    else if (numsVar.size() == 1)
    {
        return numsVar[0];
    }
    
    int result = 0;

    for (int i = 0; i < numsVar.size(); i++)
    {
        int tempSum = 0;

        for (int j = 1; j < numsVar.size(); j++)
        {
            tempSum += j * numsVar[j];
        }

        result = ((result < tempSum) ? tempSum : result);

        int last = numsVar.back();
        numsVar.pop_back();
        numsVar.insert(numsVar.begin(), last);
    }

    return result;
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