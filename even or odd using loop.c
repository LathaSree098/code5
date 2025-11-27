#include<stdio.h>
int main()
{
    int start,end,val;
    printf("enter start value:");
    scanf("%d",&start);
    printf("enter end value:");
    scanf("%d",&end);
    for(val=start;val<=end;val++)
    if(val %2==0)
    {
    printf("%d the value is even\n",val);
    }
    else
    {
        printf("%d the value is odd\n",val);
    }
}