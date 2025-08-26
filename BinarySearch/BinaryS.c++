#include <iostream>
using namespace std;
int binarySearch(int a[], int n, int key)
{
  int start = 0;
  int end = n - 1;
  int mid = start + (end - start) / 2;
  while (start <= end)
  {
    if (a[mid] == key)
    {
      return mid;
    }
    else if (a[mid] < key)
    {
      start = mid + 1;
    }
    else
    {
      end = mid - 1;
    }
    mid = start + (end - start) / 2;
  }
  return -1;
}
int main()
{
  int n;
  cout << "Enter size of Array" << endl;
  cin >> n;
  int a[n];
  cout << "Enter elements of Array" << endl;
  for (int i = 0; i < n; i++)
  {
    cin >> a[i];
  }
  int key;
  cout << "Enter element to be searched" << endl;
  cin >> key;
  int result = binarySearch(a, n, key);
  if (result == -1)
  {
    cout << "Element not found" << endl;
  }
  else
  {
    cout << "Element found at index " << result << endl;
  }
}