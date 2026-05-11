#include <iostream>
#include <cstring> 
using namespace std;

#define lowbit(x) ((x) & -(x))

int N;
int a, b;
int tree[100010] = {0};

void update(int x){
	while(x <= N){
		tree[x] += 1;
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

int main()
{
	cin >> N;
	while(N!=0)
	{
		for(int i=1;i<=N;i++) tree[i] = 0;
		for(int i=0;i<N;i++)
		{
			cin >> a >> b;
			for(int j=a;j<=b;j++) update(j); 
		}
		for(int i=1;i<=N;i++) cout << sum(i) - sum(i-1) << ' ';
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
