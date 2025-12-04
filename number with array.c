#include<stdio.h>
#include<string.h>
#define MAX 100 
int main(){
    int n,a[MAX],i;
    printf("Enter the size of array: ");
    scanf("%d",&n);
    printf("Enter the elements of array: ");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
         printf("Array Elements:%d\n",a[i]);
    }
    int num=0;
    for(i=0;i<n;i++){
        
        num=num*10+a[i];
    }
    printf("Number=%d",num);
    return 0;
}