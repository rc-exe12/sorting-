//bubble sort//
#include<stdio.h>
define max 1000;
int main(){
    int a[max];
    int n,i,j,temp;
    printf("Enter number of elements:");
    scanf("%d",&n);
    printf("Enter %d elements:",n);
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++){
        for(j=0;j<n-i-1;j++){
            if(a[j]>a[j+1]){
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
    printf("Sorted elements are:");
    for(i=0;i<n;i++){
        printf("%d ",a[i]);
    }
    return 0;
}