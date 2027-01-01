#include<iostream>
using namespace std;

int main()
 {
   int n,arr[100];
   cout << "Enter number of element:";
   cin >> n;
   
   cout << "Enter array element:" << endl;
   
   for(int i=0; i<n; i++)
   {
     cin >> arr[i];
   }
   
   int max = arr[0];
   int min = arr[0];
   
   for(int i=1; i<n; i++)
   {
     if (arr[i] > max)
     {
       max = arr[i];
     }
     
     if (arr[i] < min)
     {
       min=arr[i];
     }
   }  
   
   cout << "Maximum element =" << max << endl;
   cout << "Minimum element =" << min << endl;
   
   return 0;
   
 }  
 
 
/*Enter number of element:5
Enter array element:
10
25
5
40
15
Maximum element =40
Minimum element =5

