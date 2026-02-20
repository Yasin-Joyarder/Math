/*
a.Algorithm Steps:
        1.Create a list of integers from 2 to n
        2.Start with the smallest number, 2, and mark all its multiples (4,6,8..) as composite.
        3.Find the next unmarked number (which is 3) and mark all its multiples.
        4.Repeat until the square root of is reached.
        5.All remaining unmarked numbers are prime.


Time Complexity: O(nlog(logn))It's makes the algorithm most efficient.
*/
#include<iostream>
#include<vector>
using namespace std;
int n;
vector<bool>prime;
void SieveOfEratosthenes(){
    prime=vector<bool>(n+10,true);//+10 for extra buffer handle
    prime[0]=prime[1]=false;//declares that 0,1 are never prime numbers

    for(int p=2;p*p<=n;p++){
        if(prime[p]==true){
            for(int i=p*p;i<=n;i+=p){0
                prime[i]=false;//making every multiple as not-prime
            }
        }
    }
    int num=0;
    for(auto  it:prime){
        if(it==true) cout << num  << " ";
        num++;
    }
}
int main(){
    cin >> n;
    SieveOfEratosthenes();
return 0;
}
//E_M_T_I
