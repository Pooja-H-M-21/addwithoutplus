#include<stdio.h>
int main(){
    int x,y;
    printf("enter tow no x and y:");
    scanf("%d %d",&x,&y);
    if(y>0){
    while(y!=0){
        x++;
        y--;
    }
    printf("sum is:%d",x);
}
    else if(y<0){
        while(y!=0){
        x--;
        y++;
    }
    printf("sum is:%d",x);
}
    }

