#include<stdio.h>
#include<stdlib.h>

void merge_sort(int a[],int l,int h)
{
    if(l<h){
        int m=(l+h)/2;
        merge_sort(a,l,m);
        merge_sort(a,m+1,h);
        merge(a,l,m,h);
    }
}
void merge(int a[],int l,int m,int h)
{
    int i=l;
    int j=m+1;
    int k=l;
    int b[100000];
    while(i<=m && j<=h){
        if(a[i]<a[j]){
            b[k++]=a[i++];
        }
        else{
            b[k++]=a[j++];
        }
    }
    while(i<=l){
        b[k++]=a[i++];
    }
    while(j<=h){
        b[k++]=a[j++];
    }
    for(i=0,k=0;i<=h;i++,k++){
        a[i]=b[k];
    }
}
int main()
{
    int n;
    printf("enter the no. of elements:");
    scanf("%d",&n);
    int a[n];
    printf("enter the numbers:");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    merge_sort(a,0,n-1);
    printf("sorted elements:");
    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
    }
}
