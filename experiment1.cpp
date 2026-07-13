#include <iostream>
using namespace std;

char str[100];
int i, flag;

int main()
{
    cout << "Enter Input: ";
    cin >> str;

    flag = 1;
    i = 0;

    while(str[i] != '\0')
    {
        if(str[i] < '0' || str[i] > '9')
        {
            flag = 0;
            break;
        }
        i++;
    }

    if(flag == 1)
        cout << "Numeric Constant";
    else
        cout << "Not Numeric";

    return 0;
}
//
#include <iostream>
using namespace std;

char str[100];
int i;

int main()
{
    cout << "Enter Expression: ";
    cin >> str;

    i = 0;

    while(str[i] != '\0')
    {
        if(str[i]=='+' || str[i]=='-' || str[i]=='*' ||
           str[i]=='/' || str[i]=='%' || str[i]=='=')
        {
            cout << "Operator: " << str[i] << endl;
        }

        i++;
    }

    return 0;
}
//
#include <iostream>
using namespace std;

char str[200];

int main()
{
    cout << "Enter Comment: ";
    cin.getline(str,200);

    if(str[0]=='/' && str[1]=='/')
        cout<<"Single Line Comment";

    else if(str[0]=='/' && str[1]=='*')
        cout<<"Multiple Line Comment";

    else
        cout<<"Not a Comment";

    return 0;
}
//
#include <iostream>
using namespace std;

char str[100];
int i, flag;

int main()
{
    cout << "Enter Identifier: ";
    cin >> str;

    flag = 1;

    if(!((str[0]>='A'&&str[0]<='Z') ||
         (str[0]>='a'&&str[0]<='z') ||
         str[0]=='_'))
    {
        flag = 0;
    }

    i = 1;

    while(str[i]!='\0' && flag==1)
    {
        if(!((str[i]>='A'&&str[i]<='Z') ||
             (str[i]>='a'&&str[i]<='z') ||
             (str[i]>='0'&&str[i]<='9') ||
             str[i]=='_'))
        {
            flag = 0;
        }

        i++;
    }

    if(flag==1)
        cout<<"Valid Identifier";
    else
        cout<<"Invalid Identifier";

    return 0;
}
//
#include <iostream>
using namespace std;

int arr[100];
int n, i, sum;
float avg;

int main()
{
    cout << "Enter Array Size: ";
    cin >> n;

    cout << "Enter Elements: ";

    for(i=0; i<n; i++)
    {
        cin >> arr[i];
    }

    sum = 0;

    for(i=0; i<n; i++)
    {
        sum = sum + arr[i];
    }

    avg = (float)sum / n;

    cout << "Average = " << avg;

    return 0;
}
//
#include <iostream>
using namespace std;

int arr[100];
int n, i, min, max;

int main()
{
    cout << "Enter Array Size: ";
    cin >> n;

    cout << "Enter Elements: ";

    for(i=0; i<n; i++)
    {
        cin >> arr[i];
    }

    min = arr[0];
    max = arr[0];

    for(i=1; i<n; i++)
    {
        if(arr[i] < min)
            min = arr[i];

        if(arr[i] > max)
            max = arr[i];
    }

    cout << "Minimum = " << min << endl;
    cout << "Maximum = " << max;

    return 0;
}
//
#include <iostream>
using namespace std;

char first[50];
char last[50];
char full[100];
int i, j;

int main()
{
    cout << "Enter First Name: ";
    cin >> first;

    cout << "Enter Last Name: ";
    cin >> last;

    i = 0;

    while(first[i] != '\0')
    {
        full[i] = first[i];
        i++;
    }

    full[i] = ' ';
    i++;

    j = 0;

    while(last[j] != '\0')
    {
        full[i] = last[j];
        i++;
        j++;
    }

    full[i] = '\0';

    cout << "Full Name: " << full;

    return 0;
}
