// Write a C program to calculate the average of all the elements present in an array
#include<stdio.h>
int main(){
    int n, i;
    int arr[] = {22,545,6,78,576,4};
    int sum = 0;
    float average ;

    n = sizeof(arr)/ sizeof(arr[0]);
    for (i = 0; i<n; i++){
        sum = sum + arr[i];
    }

    average = (float)sum/n;

    printf("Sum of array elements = %d\n", sum);
    printf("Average of array elements = %.2f", average);

    return 0;
}