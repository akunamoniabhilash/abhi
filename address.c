#include<stdio.h>
int main()
{
int n, i ;
int arr[100];
int *ptr;
printf("Enter number of elements:");
scanf("%d",&n);
ptr = arr; //pointer points to the array
printf("Enter 😎️ integers :\n");
for(i=0; i<n; i++)
{
scanf("%d", (ptr+i)); 
}
printf("Array elements are:\n");
for(i=0; i<n; i++)
{
printf("%d", *(ptr+i)); //use pointer to display
}
return 0;
}
