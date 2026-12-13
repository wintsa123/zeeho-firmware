// 功能：功能未能确认。
// 名称：BN_is_bit_set
// 地址：0x904e4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_is_bit_set(BIGNUM *a,int n)

{
  if ((n < 0) || (a->top <= n >> 5)) {
    return 0;
  }
  return a->d[n >> 5] >> (n & 0x1fU) & 1;
}
