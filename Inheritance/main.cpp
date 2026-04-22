#include <iostream>
#include "Rectangle.h"
#include "Triangle.h"

using namespace std;

int main(){
    Rectangle rect;//intance of rectangle
    Triangle tri ;// intstance of a triangle
    rect.SetValues(4,5);// set the width and height of the rectangle
    tri.SetValues(4,5);// set the width and height of the triangle
    cout << "Rectangle Area:"<<rect.Area() << '\n';// print the area of the rectangle
    cout <<"Triangle Area :"<< tri.Area() << '\n';// print the area of the triangle

    return 0;
}