#include <iostream>
#include <iomanip>

using namespace std;



int main()
{
//int [Rows][Cols];
int z[10][10];

for (int i=0;i<10;i++){

    for(int j=0;j<10;j++)
        {z[i][j]=(j+1)*(i+1);}}

for (int i=0;i<10;i++)
{
        for (int j=0;j<10;j++)
{
   printf("%0*d ",2,z[i][j] );
}
cout << endl;}

    return 0;
}
