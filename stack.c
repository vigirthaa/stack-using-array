#include<stdio.h>
# define MAX 5
int stack[MAX];
int value;
int top = -1;
void push(){
    if(top == MAX -1){
        printf("stack overflow");
    }else{
        printf("enter the value to be pushed:");
        scanf("%d",&value);
        top ++;
        stack[top]= value;
    }
}
void pop(){
    if (top == -1){
        printf("stack underflow");
    }else{
        printf("the popped value is:%d",stack[top]);
        top--;
    }
}
void peek(){
    if(top == -1){
        printf("the stack is empty:");
    }else{
        printf("the top value is:%d",stack[top]);
    }
}
void display(){
    if (top == -1){
        printf("the stack is empty");
    }else{
        for(int i=top;i>=0;i--){
            printf("%d",stack[i]);
        }
    }
}
int main(){
    int n,cont;
    do{
    printf("1.push");
    printf("2.pop\n");
    printf("3.peek\n");
    printf("dispaly\n");
    printf("enter the choice:\n");
    scanf("%d",&n);
    switch(n){
        case 1:
          push();
          break;
        case 2:
          pop();
          break;
        case 3:
          peek();
          break;
        case 4:
          display();
          break;
        default:
          printf("invalid choice");

    }
    printf("do u wish to continue? (1-yes/0-no)");
    scanf("%d",&cont);
} while(cont == 1);
}
