int** generateMatrix(int n, int* returnSize, int** returnColumnSizes) {
    int** m = ( int** )malloc( n * sizeof( int* ) );
    *returnSize = n;
    *returnColumnSizes = ( int* )malloc( n * sizeof( int ) );

    for ( int i = 0; i < n; i++ ) {
        m[i] = ( int* )malloc( n * sizeof( int ) );
        ( *returnColumnSizes )[i] = n;
    }
    
    int sel = 1;
    int a = 1;
    int linha = 0, col = 0;
    int c = 0, b = n - 1;
    int e = 0, d = n - 1;

    while ( a <= n * n ) {
        switch ( sel ) {
        case 1:
            for ( col = e; col <= d; col++ ) {
                m[c][col] = a++;
            }
            c++;
            sel = 2;
            break;
        
        case 2:
            for ( linha = c; linha <= b; linha++ ) {
                m[linha][d] = a++;
            }
            d--;
            sel = 3;
            break;
        
        case 3: 
            for ( col = d; col >= e; col-- ) {
                m[b][col] = a++;
            }
            b--;
            sel = 4;
            break;
        
        case 4: 
            for ( linha = b; linha >= c; linha-- ) {
                m[linha][e] = a++;
            }
            e++;
            sel = 1;
            break;
      
	}
}
    return m;
}
