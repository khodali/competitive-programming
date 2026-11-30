/*

 _  __  _   _           _       _ _
| |/ / | | | | ___   __| | __ _| (_)
| ' /  | |_| |/ _ \ / _` |/ _` | | |
| . \  |  _  | (_) | (_| | (_| | | |
|_|\_\ |_| |_|\___/ \__,_|\__,_|_|_|


https://www.linkedin.com/in/karam-hodali-923774332/

*/

#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    int N, M, sum;

    while (cin >> N >> M && N > 0 && N <= 100 && M > 0 && M <= 100)
    {
        sum = 0;

        int start = min(N, M);
        int end = max(N, M);

        for (int i = start; i <= end; i++)
        {
            cout << i << " ";
            sum += i;
        }

        cout << "sum =" << sum << endl;
    }

    return 0;
}
