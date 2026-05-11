#include <iostream>
#include <cstring> 
using namespace std;

#define lowbit(x) ((x) & -(x))

int N;
int a, b;
int tree[100010] = {0};
int diff[100010] = {0}; 

void update(int x, int d){
	while(x <= N){
		tree[x] += d;
		x += lowbit(x);
	}
} 

int sum(int x)
{
	int ans = 0;
	while(x > 0){
		ans += tree[x];
		x -= lowbit(x);
	}
	return ans;
}

void insert(int l, int r)
{
	diff[l] += 1;
	diff[r+1] -= 1;
} 

int main()
{
	cin >> N;
	while(N!=0)
	{
		for(int i=1;i<=N;i++) tree[i] = 0, diff[i] = 0;
		for(int i=0;i<N;i++)
		{
			cin >> a >> b;
			insert(a, b);
		}
		
		for(int i=1;i<=N;i++) 
		{
			diff[i] += diff[i-1];
			update(i, diff[i]);
			cout << sum(i) - sum(i-1) << ' ';
		}
		cin >> N; 
	}
	return 0; 
} 

/*
3
1 1
2 2
3 3
3
1 1
1 2
1 3
0
*/
