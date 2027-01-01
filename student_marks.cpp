#include<iostream>
using namespace std;

int main()
{
  int n;
  
  cout << "Enter number of students:";
  cin >> n;
  
  int marks[100];
  
  cout << "Enter student marks:" << endl;
  
  for(int i = 0; i < n; i++)
  {
    cin >> marks[i];
  }
  
  cout << "student marks are:" << endl;
  
  for(int i = 0; i < n; i++)
  {
    cout << marks[i] << endl;
  }
  
  return 0;
  
}  

/*Enter number of students:4
Enter student marks:
60
75
87
45
student marks are:
60
75
87
45*/

