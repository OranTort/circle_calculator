#include <iostream>
#include <cmath>

using namespace std;

int main (){

    const double pi = 3.14;
    double radius;
    double area;

    cout << "What is the radius of the circle? ";
    cin >> radius;
    area = pi * (pow(radius, 2));
    cout << "The area of the circle is: " << area << endl;
    
    system("pause");

    return 0;
}