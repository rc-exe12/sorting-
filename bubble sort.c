//selection sort technique//
#include<stdio.h>
#define max 10000000
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=1;i<n;i++){
        tem=arr[i];
        int j=i-1;
    
        while(j>=0 && arr[j]>tem){
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=tem;

    }
    printf("Sorted array is:\n");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    
}
