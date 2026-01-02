/*gcc#include <stdio.h>
 int main(){
 char name[5]= "vinay";
   
   printf("hello \" %s\" kaise ho",name);
     
    return 0; 
    // basic arthmetic operations

      int a = 10;
   int b= 7;
   int dif = a-b;
   printf ("difference of  %i & %i is %i\n ",a,b,dif);
  int sum = a+b;
     printf ("sum of %i & %i is %i\n ",a,b,sum);
     int mult =a*b;
      printf ("product of  %i & %i is %i\n ",a,b, mult);
      int div =b/a;
       printf ("division of  %i & %i is %i\n ",a,b,div);

       // area of rectangular 

 int len = 25;
 int bre =25 ;
 int area = len*bre;
 printf ("area is %i ", area);
 } 
  
   //input from the user 
 #include<stdio.h>
 int main(){
     char gender;
      int age;
      printf("enter your gender: ");
      scanf ("%c", &gender );
      printf("enter your age: ");
      scanf ("%d",  &age);
       printf("you are %c and your age= %d  ",gender, age);
       return 0;}
  
       //user data sum
  int main(){
    int a;
    int b;
    printf("enter first no. = ");
    scanf("%d",&a);
    printf("enter second no. = ");
    scanf("%d",&b);
    int sum =a+b;
printf("sum is %i ", sum);

return 0;
  }


    // to swap to number with thied variable

 int main(){
    int a;
    int b;
    printf("enter first no. = ");
    scanf("%d",&a);
    printf("enter second no. = ");
    scanf("%d",&b);
    int temp =a;
    a = b;
    b = temp;
printf("after swapping a = %d and b= %d ",a,b);

return 0;
 }
     
   // swap two number without third variable 
    int main(){
    int a;
    int b;
    printf("enter a : ");
    scanf("%d", &a);
    printf("enter b : ");
    scanf("%d", &b);

     a = a+b;
     b = a-b;
     a = a-b;
     printf("a is after swapping is %d and b is %d",a,b);
  
return 0;
 }
 // user input  name and data 

   int main(){
    char name [25];
    int age;
    printf("enter your name:  ");
    scanf("%s", name ) ;
    printf("enter your age : ");
    scanf("%d", &age ) ;
    printf("your name is \" %s \"  and your age is %d", name, age);

return 0;  

 }
 // logial operrators use 
     
   // and operator use 

    #include<stdio.h>
     int main(){
      printf("%d\n",10>5&&10<5);
     return 0;
   }
  
// or operator

     #include<stdio.h>
      int main(){
      printf("%d",15<25||15>25);
       return 0; 
     }
      

     // size of the operator
     #include<stdio.h>
     int main(){
    int a = 8;
     printf("%lu\n",sizeof(a));
    return 0;
      }
      
      // increment or decremnt 
      #include<stdio.h>
    int main(){
    int a = 1;
    int b = 2;
     printf("%d\n",++a);
     printf("%d\n",a++);
     printf("%d\n",--b);
     printf("%d\n",b--);
     return 0;
      }


    //area of triangle using herons formula
    #include<stdio.h>
   #include<math.h>
    int main(){
   float a,b,c,s ,area;
    printf("enter three sides of the triangle : ");

    scanf("%f",&a);
    scanf("%f",&b);
    scanf("%f",&c);

    s =(a+b+c)/2;
   area = sqrt(s*(s-a)*(s-b)*(s-c));
   printf("area is = %.2f",area);
   return 0;
   }   



   // convert hours inot minutes#include<stdio.h>
#include<math.h>
 int main(){

float hours;
int minutes;
 
printf("enter no. of hours: ");
scanf("%f",&hours);
 minutes = 60 * hours;
 printf("%i minutues in %.2f hours",minutes,hours);
   return 0;
 }

 // compound interest

   #include<stdio.h>
   #include<math.h>
   int main(){
   float p,r,t,ci,amt;
   printf("enter principle: ");
   scanf ("%f",&p);
   printf("enter rate: ");
   scanf ("%f",&r);
   printf("enter time: ");
   scanf ("%f",&t);
   amt = p*pow(1+r/100,t);
   ci = amt-p;
   printf("ci= %.2f\n",ci);
   return 0;
 }
     
  // two numbers are equal
  #include<stdio.h>
 int main(){
  int a,b;
  printf("enter any two number; ");
  scanf("%d",&a);
  scanf("%d",&b);
  if (a==b)
  printf("equal\n");
  else
  printf("not equal\n");


   return 0;
 }
    // find greatest no.
    #include<stdio.h>
 int main(){
  int a,b;
  printf("enter any two number; ");
  scanf("%d",&a);
  scanf("%d",&b);
  if (a>b)
  printf("%d\n",a);
  else
  printf("%d \n",b);


   return 0;
 }

   // pass or fail
   #include<stdio.h>
 int main(){
  int marks;
  printf("enter marks: ");
  scanf("%i",&marks);
  if (marks>=33)
  printf("you are pass");
  else
  printf("you are fail");
  
 
   return 0;
 }
 
   // check number is even or odd
   #include<stdio.h>
 int main(){
  int number;
  printf("enter number: ");
  scanf("%i",& number);
  if ((number%2)==0)
  printf("number is even");
  else
  printf("number is odd");
  
 
   return 0;
   }

   // whether the number is poistive , negative or zero
   #include<stdio.h>
 int main(){
  int number;
  printf("enter number:");
  scanf("%d",&number);
  if (number>0)
  printf("number is positive");
  else if (number<0)
  printf("number is negative");
  else 
  printf("number is zero");
  
  return 0;
 }
   
  // eligible for voting 
  #include<stdio.h>
 int main(){
  char name[20];
  int age;
  printf("enter your name: ");
  scanf("%s", &name );

  printf("enter your age: ");
  scanf("%i",  &age );
  if (age>=18)
  printf(" hello %s your are eligible for voting",name);
  else  
  printf("not eligible");
  
  
  return 0;
 }
  //to find greatest number among three
  #include<stdio.h>
 int main(){
  int a;
  int b;
  int c; 
  printf("enter first number: ");
  scanf("%i",&a);
  printf("enter second number: ");
  scanf("%i",&b);
  printf("enter third number: ");
  scanf("%i",&c);
  if (a>b&&a>c)
  printf("%i is greater",a);
  else if(b>c&&b>a)
  printf("%i is greater",b);
  else
  printf("%i is greater",c);
  return 0;
 }
  
  // claculate leap year 
  #include<stdio.h>
 int main(){
   int year;
   printf("enter the year: ");
   scanf("%i",&year);
   if(year%100==0){
     if(year%400==0)
   printf("Leap year");
     else
   printf("Not A Leap Year");
   }
   else{
       if(year%4==0)
   printf("Leap year");
     else
   printf("Not A Leap Year");
   }

       return 0;
 }
  
    
   //grade calculator

#include<stdio.h>
 int main()
 {
   float s1, s2, s3 ,s4 ,per;

   printf("enter the marks of all the subject : ");
   scanf("%i",&s1);
   scanf("%i",&s2);
   scanf("%i",&s3);
   scanf("%i",&s4);
   
   per = (s1+s2+s3+s4)/4;
   
   if(per<35)
       printf("Grade F");
   else if(per<45)
       printf("Grade E"); 
   else if(per<60)
       printf("Grade D "); 
   else if(per<75)
       printf("Grade C "); 
   else if (per<90)
       printf("Grade B"); 
   else 
   printf("grade a");
     
       return 0;
 }

      // to print bill with discount 
      #include<stdio.h>
 int main()
 {
    int amt;
    float dis, bill;
    printf("ener amount: ");
    scanf("%i",&amt);
    if (amt>=0&&amt<=5000)
        dis = 0;
     else if (amt>=5001&&amt<=7000)
        dis = 0.05;
     else if (amt>=7001 && amt<=9000)
        dis =0.1;
    else
        dis = 0.2;
        bill =amt-amt*dis;
        printf("bill=%.1f",bill);
       return 0;
 }
 
   // ternary operator
     #include<stdio.h>
      int main()
 {
      int age;
         scanf("%d",&age);
          printf((age>=18 )?"valid voter":"not a valid voter" );
          return 0;
 }
  
    // switch statements (fall through behaviour)
    #include<stdio.h>
 int main() {
   int day;
      scanf("%d",&day);
       switch (day)
       {
       case 1 :
        printf("MONDAY");
        break;
       case 2 :
        printf("TUESDAY");
        break;
       case 3 :
        printf("WEDNESDAY");
        break;
       case 4:
        printf("THURSDAY");
        break;
        case 5:
        printf("FRIDAY");
        break;
        case 6:
        printf("SATURDAYDAY");
        break;
        case 7:
        printf("SUNDAY");

       break;
       
       default:
        printf("wrong input");
        break;
       }


       
       return 0;
 }
   
   // print numbers for 1 to n
   #include<stdio.h>
 int main() {
   int n , i;
      printf("enter tht number:");
      scanf("%d",&n);
      for ( i
        =1; i <= n ; i++)
      {
       printf("%i",i);
      }
       return 0;
 }
   // print numbers for n to 1
 #include<stdio.h>
 int main() {
   int n , i;
      printf("enter tht number:");
      scanf("%d",&n);
      for ( i=n; i  ; i--)
      {
       printf("%i",i);
      }
       return 0;
 }
 // calculate sum and average
 #include<stdio.h>
 int main() {
   int n,i;
   int sum = 0;
   float avg =0;
      printf("enter the number:");
      scanf("%d",&n);
      for ( i=1; i<=n  ; i++){       
        sum+=i;
      }
      avg =sum/n;
      printf("sum: %i, averagr: %.1f",sum,avg);
       return 0;
 }
 // take n input and calculate its factorial
 #include<stdio.h>
 int main() {
   int a,i;
   int  pow = 1;
      printf("enter the a:");
      scanf("%d",&a);
      for ( i=1; i<=a ; i++){       
        pow = pow*i;
      }
      printf(" %i",pow);
       return 0;
 }
*/
      // separate digits and calculate their sum
    #include <stdio.h>
    int main(){
      int n =123;
      int sum =0;
      while ( n!=0)
      {
        int lastdigit = n%10;
        sum+=lastdigit;
        n = n/10;
      }
      printf("sum : %d",sum);
      return 0;
    }
    
// reverse a  number
#include<stdio.h>
 int main() {
   int n = 123;
   int rev =0;
   while (n!=0)
   {
    int lastdigit =n%10;
    rev = rev*10+lastdigit;
    
  n/=10;
  }
   printf("reverse: %d",rev);
   
   
       return 0;
 }
 // palidrome no.
 #include<stdio.h>
 int main() {
   int n = 121;
   int copy = n;
   int rev=0;
   while (n!=0)
   {
    int lastdigit= n%10;
    rev =rev*10+lastdigit;
    n/=10;

   }
   printf(rev==copy ?"palidrome number ": "not a palidrome number");
   return 0;
  }
 //  for loop questions:- 
//to print horizontal line of * with the for loop
#include<stdio.h>
int main() {
   int n=5;
   int i;
     
     for(int i=1; i<=n; i++){
      printf("* ");
     }
   return 0;
  }
 

  // print square using nested for loop
   #include<stdio.h>
int main() {
   int n=5;
   int i,j;
     for( int j=1; j<=n; j++){
         for(int i=1; i<=n; i++){
             printf("* ");
           }
      printf("\n");
   }
     printf("\n");
   return 0;
  }


  //to print right angled triangle
      #include<stdio.h>
int main() {
   int n=5;
   int i,j;
   //outer loop = number of rows
      for(int i=1; i<=n; i++){
        // inner loop = number of columns
         for(int j=1; j<=i; j++){
             printf("* ");
           }
      printf("\n");
   }
     printf("\n");
   return 0;
  }
  
  
  // invert right angle start pattern
     
     #include<stdio.h>
int main() {
   int n=5;
   int i,j;
   //outer loop = number of rows
      for(int i=n; i>=1; i--){
        // inner loop = number of columns
         for(int j=1; j<=i; j++){
             printf("* ");
           }
      printf("\n");
   }
     printf("\n");
   return 0;
  }
  // mirror right angle triangle
    #include<stdio.h>
int main() {
   int n=5;
   int i,j;
   //outer loop = number of rows
      for(int i=1; i<=n; i++){
        // for no. of spaces
         for(int j=1; j<=n-i; j++){
             printf("  ");
           }
        
        // inner loop = number of columns
         for(int j=1; j<=i; j++){
             printf("* ");
           }
      printf("\n");
   }
     printf("\n");
   return 0;
  }
  // to print a triangle
    #include<stdio.h>
int main() {
   int n=5;
   int i,j;
   //outer loop = number of rows
      for(int i=1; i<=n; i++){
        // for no. of spaces
         for(int j=1; j<=n-i; j++){
             printf(" ");
           }
        
        // inner loop = number of columns
         for(int j=1; j<=i; j++){
             printf("* ");
           }
      printf("\n");
   }
     printf("\n");
   return 0;
  }
  // to print v shape using *
   int main() {
   int n=5;
   int i,j;
   for( i=1; i<=n; i++){
         for( j=1; j<2*n; j++){
          if(i==j || i+j == 2*n)
          printf("*");
         else
         printf(" ");
      
         }
         printf("\n");
         }
         printf("\n");
   }
   
      // function genration
           #include<stdio.h>
     int sum (int a, int b){
      return a+b;
     }
int main() {
      int a =5, b =6;
      
  int ans = sum(a,b);
         printf("sum : %i",ans);
   }
  
   // print hello world by calling a function
        #include<stdio.h>
     // step:1 - function declaration
     void printhello();
int main() {
      // step:3- function call
      printhello( );
      return 0;
   }
   // step:2- function definition/ implementation
   void printhello(){
      int i;
      for(i=1;i<=5;i++){
      printf("hello world\n");
      }
   }

    // RECURSION

        // print hello 5 times using recursion
       #include<stdio.h>
  void printhello(int);
  int main(){
   printhello(5);
      return 0;
  }
   void printhello(int n){
      if (n==0)
      return;
   printf("hello\n");
      printhello(n-1);
  }
   // print n to 1 using recursion
    #include<stdio.h>
  void solve(int);
  int main(){
   solve(5);
      return 0;
  }
   void solve(int n){
      if (n==0)
      return;
   printf("%d\n",n);
      solve(n-1);
  }
 // print 1 to n no, using recursion
   #include<stdio.h>
  void solve(int);
  int main(){
   solve(5);
      return 0;
  }
   void solve(int n){
      if (n==0)
      return;
      solve(n-1);
   printf("%d\n",n);
      
  }

  // factorial using the recursion
    #include<stdio.h>
  int fact (int);
  int main(){
   printf ("factorial: %d",fact(5));
      return 0;
  }
   int fact (int n){
      if (n==1){
         return 1;
      }
       
      return n*fact(n-1);
  }
 
  // array (printing number)
     #include<stdio.h>
  int fact (int);
  int main(){
   int arr [3];
   arr[0] = 10;
      arr[1] = 20;
         arr[2] = 30;
printf("%d\n",arr[0]);
printf("%d\n",arr[1]);
printf("%d\n",arr[2]);
return 0;
  }
    #include<stdio.h>
  int main(){
   int arr[3];
   printf("enter the elements of the array: ");
    for(int i=0; i<3;i++){
    scanf("%d",&arr[i]);
    }
    printf("elements of the array are: ");
    for(int i=0; i<3;i++){
     printf("%d\n", arr[i]);
    }
return 0;
   }
  #include<stdio.h>
  int main(){
   int size;
   printf("enter size of array: ");
   scanf("%d",&size);
   int arr[size];
   printf("enter the elements of the array: ");
    for(int i=0; i<size;i++){
    scanf("%d",&arr[i]);
    }
    printf("elements of the array are: ");
    for(int i=0; i<size;i++){
     printf("%d\n", arr[i]);
    }
return 0;
   }

   // calculate sum and mean of array
    #include<stdio.h>
  int main(){
   int size;
   int sum =0;
   printf("enter size of array: ");
   scanf("%d",&size);
   int arr[size];
   printf("enter the elements of the array: ");
    for(int i=0; i<size;i++){
    scanf("%d",&arr[i]);
    }
    for(int i=0; i<size;i++){
    sum+=arr[i];
    }
    printf("sum : %d, avg : %.1f\n",sum,(float)sum/size);
    
return 0;
   }
// kth or largest no. among the array

  #include<stdio.h>
  int main(){
   int size;
   int max = 0;
   int index = -1;
   printf("enter size of array: ");
   scanf("%d",&size);
   int arr[size];
   printf("enter the elements of the array: ");
    for(int i=0; i<size;i++){
    scanf("%d",&arr[i]);
    }
    for(int i=0; i<size;i++){
      if(arr[i]>max){
         max = arr[i];
         index=i;
      }
    }
    printf("max element : %d found at the index %d\n", max,index);
    
return 0;
   }
 
   // to find the second max number in the array
        #include<stdio.h>
  int main(){
   int size;
   int max = 0;
   int secmax = 0;
   scanf("%d",&size);
   int arr[size];
    for(int i=0; i<size;i++){
    scanf("%d",&arr[i]);
    }
    for(int i=0; i<size;i++){
      if(arr[i]>max){
         secmax = max;
         max = arr[i];
      }else if (arr[i]>secmax){
         secmax = arr[i];
      }
   }
   
    printf(" second maximum: %d",secmax);
    
return 0;
   }
     #include <stdio.h>
 int main(){
     int size,i;
     int oddcount=0;
     int evencount=0;
     printf("enter size of the array ");
 scanf("%d",&size);
 int arr [size];
 for (i=0; i<size ; i++ ){
     scanf("%d",&arr[i]);
 }
for (i=0; i<size ; i++ ){
    if(arr[i]%2==0) evencount++;
    else oddcount++;
}
printf("even: %d and odd: %d",evencount,oddcount);
 return 0; 
     
}
// even and odd count
 #include <stdio.h>
int main(){
    int i,size;
    int evencount=0;
    int oddcount=0;
    scanf("%d",&size);
    int arr [size];
    for(i=0; i<size; i++){
        scanf("%d",&arr[i]);
    }
    for(i=0; i<size; i++){
        if(arr[i]%2==0) evencount++;
        else oddcount++;
         }
         printf("Even: %d \n and Odd: %d",evencount,oddcount);
}

  //if array is sorted or not 
   #include <stdio.h>
int main(){
    int isincr=1;
    int size,i;
    scanf("%d",&size);
    int arr[size];
    for(i=0;i<size;i++){
    scanf("%d",&arr[i]);
    }
    for(int i=1; i<size-1;i++){
        if(arr[i+1]<arr[i]){
            isincr=0;
            break;
        }
    }
    printf(isincr==1?"sorted":"not sorted");
    return 0;
}

 // to print array in the reverse order
 #include <stdio.h>
int main(){
    int size,i;
    scanf("%d",&size);
    int arr[size];
    for(i=0;i<size;i++){
    scanf("%d",&arr[i]);
    }
    for(int i=size-1; i>=0;i--){
           printf("%d",arr[i]);
    
    }
  
    return 0;
}
// linear searching 
#include <stdio.h>
int main(){
    int size,i;
    int target;
    int ans =-1;
    scanf("%d",&size);
    int arr[size];
    for(i=0;i<size;i++){
    scanf("%d",&arr[i]);
    } 
    printf("enter the terget ");
    scanf("%d",&target);
    for(i=1; i<size; i++){
      if(arr[i]==target){
         ans=i;
         break;
      }
    }
   printf(ans==-1?"element not found":"element found");
    return 0;
}
// bubble sorting
   #include <stdio.h>
int main(){
     int j,i;
     int size;
     scanf("%d",&size);
     int arr[size];
    for(i=0;i<size;i++){
      scanf("%d",&arr[i]);
    }
     for(int i =0; i<size-1; i++){
      for(j=0;j<size-1; j++ ){
        if(arr[j]>arr[j+1]){
          int temp = arr[j];
          arr[j]= arr[j+1];
          arr[j+1]=temp;
        }
      }
     }
     for(i=0;i<size;i++){
     printf("%d",arr[i]);
     }
    return 0;
}

    // multidimensional array(2d array)
    #include <stdio.h>

int main(){
  int rows,col;
  int i,j;

  printf("enter number of rows: ");
  scanf("%d",&rows);

  printf("enter number of columns: ");
  scanf("%d",&col);

  int mat[rows][col];
printf("enter the elements of the matrix : ");
for(int  i=0;i<rows; i++){
  for(j=0; j<col ;j++){
    printf("elements[%d][%d]: ",i,j);
    scanf("%d",&mat[i][j]);
  }
}
  for(int i=0; i<rows;i++){
    for(int j=0;j<col;j++){
    printf("%d",mat[i][j]);
    }
    printf("\n");
  }
return 0;
}


// diagonal sum
#include <stdio.h>

int main(){
  int rows,col;
  int i,j;
  int sum;
  printf("enter number of rows: ");
  scanf("%d",&rows);

  printf("enter number of columns: ");
  scanf("%d",&col);

  int mat[rows][col];
printf("enter the elements of the matrix : ");
for(int  i=0;i<rows; i++){
  for(j=0; j<col ;j++){
    printf("elements[%d][%d] : " , i , j);
    scanf("%d",&mat[i][j]);
  }
}
  for(int i=0; i<rows;i++){
    for(int j=0;j<col;j++){
    if(i==j || i+j == rows-1)
    sum += mat[i][j];
    
    }
  }
  printf("sum: %d\n",sum);
return 0;
}

//scanset
#include <stdio.h>
int main(){
char name [50];
printf("enter the name: ");
//scanset
scanf("%[^\n]s",name);
printf("%s\n",name);
return 0;
}

//fgets
#include <stdio.h>
int main(){
char name [50];
printf("enter the name: ");
//fgets
 fgets(name,50,stdin);
printf("%s\n",name);
return 0;
}