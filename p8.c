#includs<math.h>
#include<stdio.h>
void main()
{
float X1,X2,Y1,Y2,distance;
printf("enter the values for X1,X2,Y1,Y2");
scanf("%f%f%f%f",&X1,&X2,&Y1,&Y2");
distance=(X2-X1)*(X2-X1)+(Y2-Y1)*(Y2-Y1);
printf("the distance is %f",sqrt(distance));
}
