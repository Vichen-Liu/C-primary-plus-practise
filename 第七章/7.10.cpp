#include<stdio.h>
int main()
{
    int flag=1;
    int tape,income;
    float tax;
    char ch;
    while(flag)
    {
        printf("是否开始（y/n）");
        scanf(" %c",&ch);
        if(ch=='n')
        {
            break;
        }
        printf("请输入纳税种类：（1.单身 2.户主 3.已婚，共有 4.已婚，离异）");
        scanf("%d",&tape);
        printf("请输入收入：");
        scanf("%d",&income);
        if(tape==1)
        {
            if(income<=17850)
            {
                tax=income*0.15;
            }
            else
            {
                tax=17850*0.15+(income-17850)*0.28;
            }
        }
        else if(tape==2)
        {
            if(income<=23900)
            {
                tax=income*0.15;
            }
            else
            {
                tax=23900*0.15+(income-23900)*0.28;
            }
        }
        else if(tape==3)
        {
            if(income<=29750)
            {
                tax=income*0.15;
            }
            else
            {
                tax=29750*0.15+(income-29750)*0.28;
            }
        }
        else if(tape==4)
        {
            if(income<=14875)
            {
                tax=income*0.15;
            }
            else
            {
                tax=14875*0.15+(income-14875)*0.28;
            }
        }
        printf("应纳税额为：%.2f\n",tax);
    }
    return 0;
}