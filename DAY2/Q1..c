//Write a program to calculate the area and perimeter of a rectangle given its length and breadth.

#include <stdio.h>
int main(){
    int length, breadth;
    printf("Enter lenght of Rectangle: \n", length);
    scanf("%d", &length);
    printf("Enter breadth of Rectangle: \n", breadth);
    scanf("%d", &breadth);
    printf("Area of Rectangle = %d\n", length * breadth);
    printf("Perimeter of rectangle = %d\n", 2 * (length + breadth));
    return 0;
}