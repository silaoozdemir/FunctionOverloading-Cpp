#include<iostream>
#include<cmath>
using namespace std;
//Circle
double calculateArea(double radius){
	return M_PI * radius * radius;
}
// Rectangle
double calculateArea(double length, double width){
	return length * width;
}
// Triangle
double calculateArea(double base, double height, bool isTriangle){
	return 0.5 * base * height;
}
int main(){
	cout<<"Area of Circle (r=5): " <<calculateArea(5) <<endl;
	cout<<"Area of Rectangle (4x6): " <<calculateArea(4, 6) <<endl;
	cout<<"Area of Triangle (b=4, h=5) :"<<calculateArea(4,5,true)<<endl;
	return 0;
}