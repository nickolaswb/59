int** generateMatrix(int n, int* returnSize, int** returnColumnSizes) {
    int m[n][n];
    int sel = 1;
    int a = 1;
    int b = 0;
    int max = n;
    int min = 0;

while (1) {
    switch (sel) {
        case 1:
        m[min][b] = a;
        a++;
        b++;
        if (b == max) {
            sel++;
            b = min + 1;
        }
        break;

        case 2:
        m[b][max] = a;
        a++;
        b++;
        if (b == max) {
            sel++;
            b = max - 1;
        }
        break;
        
        case 3:
        m[max][b] = a;
        a++;
        b--;
        if (b == min) {
            sel++;
            b = max - 1;
            min--;
        }
        break;

        case 4:
        m[b][min] = a;
        a++;
        b--;
        if (b == min) {
            sel = 1;
            b = min + 1;
            max--;
        }
        break;


    }
    if (a == n*n) {
        return m;
    }
}
    
}