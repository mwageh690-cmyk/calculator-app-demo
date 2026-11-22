

#include <iostream>
using namespace std;

int add(int a, int b)
{
    return a + b;
}

int subtract(int a, int b)
{
    return a - b;
}

int main()
{
    std::cout << "Calculator App" << std::endl;
    std::cout << "2 + 3 = " << add(2, 3) << std::endl;
    std::cout << "5 - 2 = " << subtract(5, 2) << std::endl;
    cout << "Student: Mohamed" << endl;
    cout << "Course: Git and GitHub" << endl;
    cout << "Favorite Language: C++" << endl;
    cout << "Mini Challenge Completed!" << endl;

    return 0;
}
