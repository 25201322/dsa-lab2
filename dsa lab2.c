//1..Write a simple iterative program to compute the sum of elements.
// #include <stdio.h>

// int main() {
//     int n, i, sum = 0;

//     printf("Enter number of elements: ");
//     scanf("%d", &n);

//     int arr[n];

//     for(i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//         sum += arr[i];  
//     }

//     printf("Sum of elements = %d\n", sum);

//     return 0;
	
	

// }
// recursive......

// #include <stdio.h>

// int sum_array(int arr[], int n) {
//     if (n == 0)  
//         return 0;
//     else
//         return arr[n - 1] + sum_array(arr, n - 1);
// }

// int main() {
//     int n, i;

//     printf("Enter number of elements: ");
//     scanf("%d", &n);

//     int arr[n];
//     for(i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }

//     printf("Sum of elements = %d\n", sum_array(arr, n));

//     return 0;
// }

//2. Find Maximum Element in an Array
// #include<stdio.h>
// int main()
// {
//     int n;
//     scanf("%d",&n);
//     int a[n];
//     int ans = a[0];
//     for(int i=0;i<n;i++)
//     {
//         scanf("%d",&a[i]);
//         if(a[i]>ans)
//         {
//             ans=a[i];
//         }
//     }
//     printf("%d",ans);
//     return 0;
// }

//b) Can you find it by first sorting the array and taking the last element?
// #include <stdio.h>
// void sortArray(int arr[], int n) {
//     int i, j, temp;
//     for(i = 0; i < n-1; i++) {
//         for(j = 0; j < n-i-1; j++) {
//             if(arr[j] > arr[j+1]) {
//                 temp = arr[j];
//                 arr[j] = arr[j+1];
//                 arr[j+1] = temp;
//             }
//         }
//     }
// }

// int main() {
//     int n, i;
//     printf("Enter number of elements: ");
//     scanf("%d", &n);
//     int arr[n];
//     for(i = 0; i < n; i++) 
//     {
//         scanf("%d", &arr[i]);
//     }
//     Bubble_sort(arr, n);
//     printf("Maximum element = %d\n", arr[n-1]);

//     return 0;
// }
//3. Reverse a String
// #include<stdio.h>
// #include<string.h>
// void reversestring(char str[])
// {
//     int low=0;
//     int high = strlen(str)-1;
//     char temp;
//     while(low<high)
//     {
//         temp = str[low];
//         str[low]=str[high];
//         str[high]=temp;
//         low++;
//         high--;
        
//     }
//      printf("Reverse of the string %s",str);
// }
// int main()
// {
//     char str[100];
//     printf("enter the string");
//     scanf("%s",&str);
   
//  reversestring(str);
//   return 0;
// }

// b) Reverse by creating a new array (O(n), O(n)).
// #include <stdio.h>
// #include <string.h>

// int main() {
//     char str[100], rev[100];
//     int len, i;
//     printf("Enter a string: ");
//     scanf("%s", str);
//     len = strlen(str);
//     for (i = 0; i < len; i++) 
//     {
//         rev[i] = str[len - 1 - i];
//     }


//     printf("Reversed string = %s\n", rev);

//     return 0;
// }
//4. Check Even or Odd
// #include<stdio.h>
// int main()
// {
//     int num;
//     scanf("%d",&num);
//     if(num%2==0)
//     printf("number is even");
//     else
//     printf("number is odd");
//     return 0;
// }
//b) Using bitwise AND (n & 1) (O (1)).
// #include<stdio.h>
// int main()
// {
//     int num;
//     scanf("%d",&num);
//     if(num&1)
//     printf("odd no");
//     else
//     printf("even number");
//     return 0;
// }

//5. Factorial of a Number
// #include<stdio.h>
// int fact=1;
// int main()

// {
//     int n;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++)
//     {
//         fact = fact*i;
//     }
//     printf("%d",fact);
//     return 0;
    
// }
// #include <stdio.h>

// long long fact(int n) {
//     if (n == 0 || n == 1)  
//         return 1;
//     return n * fact(n - 1);  
// }

// int main() {
//     int n;

//     printf("Enter a number: ");
//     scanf("%d", &n);
//     printf("Factorial of a number is %d", fact(n));
//     return 0;
// }
//6. Linear Search
    
//     #include <stdio.h>

//     int main() {
//     int n, i, target, found = 0;

//     printf("Enter number of elements: ");
//     scanf("%d", &n);

//     int arr[n];

//     printf("Enter %d elements:\n", n);
//     for(i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }

//     printf("Enter element to search: ");
//     scanf("%d", &target);

//     for(i = 0; i < n; i++) {
//         if(arr[i] == target) {
//         printf("Element  found at position %d", i);
//             found = 1;
//             break;
//         }
//     }

//     if(!found) {
//         printf("Element %d not found in array\n", target);
//     }

//     return 0;
// }

// #include <stdio.h>

// int main() {
//     int n, i, key;

//     printf("Enter number of elements: ");
//     scanf("%d", &n);

//     int arr[n + 1]; 

//     printf("Enter %d elements:\n", n);
//     for(i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }

//     printf("Enter element to search: ");
//     scanf("%d", &key);
//     arr[n] = key;


//     i = 0;
//     while (arr[i] != key) {
//         i++;
//     }

//       if (i < n)
//         printf("Element found at position %d", i);
//     else
//         printf("Element %d not found in array\n", key);

//     return 0;
    
// }

// 7. Print First n Natural Numbers

// #include <stdio.h>

// int main() {
//     int n, i;

//     printf("Enter n: ");
//     scanf("%d", &n);
//     for (i = 1; i <= n; i++) {
//         printf("%d ", i);
//     }
//     printf("\n");

//     return 0;
// }

//b) Using recursion (O(n), O(n)).

// #include <stdio.h>

// void printNatural(int n) {
//     if (n == 0)   // base case
//         return;
//     printNatural(n - 1);  
//     printf("%d ", n);      
// }

// int main() {
//     int n;

//     printf("Enter n: ");
//     scanf("%d", &n);
//     printNatural(n);
//     printf("\n");

//     return 0;
// }

// 8. Count Vowels in a String

// #include <stdio.h>
// #include <string.h>

// int main() {
//     char str[100];
//     int i, count = 0;

//     printf("Enter a string: ");
//     scanf("%s", str);   

//     for (i = 0; str[i] != '\0'; i++) {
//         char ch = str[i];
//         if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
//             ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
//             count++;
//         }
//     }

//     printf("Number of vowels = %d\n", count);

//     return 0;
// }

//b) Use a lookup table (array of 256 size) to speed up vowel checking (O(n), O(1) but extra space).
// #include <stdio.h>
// #include <string.h>

// int main() {
//     char str[100];
//     int i, count = 0;
//     int isVowel[256] = {0};
//     isVowel['a'] = isVowel['e'] = isVowel['i'] = isVowel['o'] = isVowel['u'] = 1;
//     isVowel['A'] = isVowel['E'] = isVowel['I'] = isVowel['O'] = isVowel['U'] = 1;

//     printf("Enter a string: ");
//     scanf("%[^\n]", str);   

//     for (i = 0; str[i] != '\0'; i++) {
//         count += isVowel[(unsigned char)str[i]];
//     }

//     printf("Number of vowels = %d\n", count);

//     return 0;
// }

// 9. Swap Two Numbers Without Temporary Variable

// #include <stdio.h>

// int main() {
//     int a, b;

//     printf("Enter two numbers: ");
//     scanf("%d %d", &a, &b);

//     printf("Before Swap: a = %d, b = %d\n", a, b);

//     a = a + b;  
//     b = a - b;  
//     a = a - b;
//     printf("After swap: a=%d,b=%d",a,b);
//     return 0;
// }
// b) Using bitwise XOR (a = a ^ b; b = a ^ b; a = a ^ b).
// #include <stdio.h>

// int main() {
//     int a, b;

//     printf("Enter two numbers: ");
//     scanf("%d %d", &a, &b);

//     printf("Before Swap: a = %d, b = %d\n", a, b);

//     a = a ^ b;
//     b = a ^ b;
//     a = a ^ b;

//     printf("After Swap: a = %d, b = %d\n", a, b);

//     return 0;
// }



// 10. Check Palindrome Number
// #include <stdio.h>

// int main() {
//     int num, original, reversed = 0, digit;

//     printf("Enter a number: ");
//     scanf("%d", &num);

//     original = num;

//     while (num > 0) {
//         digit = num % 10;                
//         reversed = reversed * 10 + digit;
//         num /= 10;                       
//     }

//     if (original == reversed)
//         printf("%d is a Palindrome\n", original);
//     else
//         printf("%d is NOT a Palindrome\n", original);
//     return 0;
// }











