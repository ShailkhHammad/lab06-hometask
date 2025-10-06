#include <stdio.h>
#include <math.h>
int Q1()
{
    int input, num, revnum = 0;
    printf("enter a number: ");
    scanf("%d", &input);
    num = input;
    while (num != 0)
    {
        revnum = revnum * 10 + num % 10;
        num = num / 10;
    }

    if (revnum == input)
    {
        printf("The number is a palindrome.\n");
    }
    else
    {
        printf("The number is not a palindrome.\n");
    }
    return 0;
}

int Q2()
{
    int num, sum = 0;
    printf("enter a number: ");
    scanf("%d", &num);
    while (num > 0)
    {
        sum += num % 10;
        num = num / 10;
    }
    printf("The sum of the digits is %d\n", sum);
}

int Q3()
{
    int num, evenCount = 0, oddCount = 0;
    for (int i = 1; i <= 10; i++)
    {
        printf("enter a number: ");
        scanf("%d", &num);
        if (num % 2 == 0)
        {
            evenCount++;
        }
        else
        {
            oddCount++;
        }
    }
    printf("Even numbers: %d\n", evenCount);
    printf("Odd numbers: %d\n", oddCount);
}

int Q4()
{
    int num, sum=0, index = 0;
    printf("enter a number: ");
    scanf("%d", &num);
    // all index 0
    int fact[num/2 + 1];
    for(int i=0;i<num/2 + 1;i++){
        fact[i]=0;
    }
    for (int i = 1; i <= num / 2; i++)
    {
        if (num % i == 0)
        {
            fact[index] = i;
            index++;
        }
    }   
    for(int i=0;i<index;i++){
        sum+=fact[i];
    }
    if(sum==num){
        printf("\nThe number is a perfect number.\n");
    }else{
        printf("\nThe number is not a perfect number.\n");
    }
    return 0;
}

int Q5(){
    float total=0, avg, consistency;
    int daysMetGoal=0, daysOver45=0, today=0;
    int longest=0, shortest=1000; // assuming no session is longer than 1000 minutes

    for (int day=1; day<=7; day++){
        printf("Enter reading time for day %d (in minutes): ", day);
        scanf("%d", &today);
        total += today;

        if (today >= 20) daysMetGoal++;
        if (today > 45) daysOver45++;
        if (today > longest) longest = today;
        if (today < shortest) shortest = today;
    }
    avg = total / 7;
    consistency = (daysMetGoal / 7.0) * 100;
    printf("\nTotal reading time for the week: %d hours and %d minutes\n", (int)total/60, (int)total%60);
    printf("Average daily reading time: %.2f minutes\n", avg);
    printf("Longest reading session: %d minutes\n", longest);
    printf("Shortest reading session: %d minutes\n", shortest);
    printf("Number of days met 20-minute goal: %d\n", daysMetGoal);
    printf("Number of days read more than 45 minutes: %d\n", daysOver45);
    printf("Reading consistency percentage: %.2f%%\n", consistency);
    if (daysMetGoal == 7){
        printf("Excellent! You met your reading goal every day!\n");
    } else if (daysMetGoal >= 5){
        printf("Great job! Keep up the good reading habit!\n");
    } else if (daysMetGoal >= 3){
        printf("Good effort! Try to read a bit more consistently.\n");
    } else {
        printf("Let's aim to read more next week!\n");
    }

}
int Q6(){
int n;
printf("enter a number: ");
scanf("%d", &n);
char row[n];
for(int i=0;i<n;i++){
    int num=1; 
    for(int j=1;j<=n;j++){
        if(j<n-i){
            printf("   ");
        }
        else{
            printf(" %d ", num);
            num++;
        }
    }
    printf("\n");
}
    return 0;
}

int Q7(){
int count=1,a=1,b=1,n,c;
printf("enter a number: ");
scanf("%d", &n);
for(int i=1;i<=n;i++){
    for(int j=1;j<=b;j++){
        printf("%d ", count);
        count++;
    }
    c=a+b;
    a=b;
    b=c;
    printf("\n");
}
return 0;
}


int main()
{
    // Q1();
    // Q2();
    // Q3();
    // Q4();
    // Q5();
    // Q6();
    Q7();
    return 0;
}