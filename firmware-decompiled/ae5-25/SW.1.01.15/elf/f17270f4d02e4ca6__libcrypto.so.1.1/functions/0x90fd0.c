// 功能：功能未能确认；函数体调用了 FUN_00090da4。
// 名称：BN_clear_bit
// 地址：0x90fd0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_clear_bit(BIGNUM *a,int n)

{
  int iVar1;

  if (n < 0) {
    return 0;
  }
  iVar1 = n >> 5;
  if (iVar1 < a->top) {
    a->d[iVar1] = a->d[iVar1] & ~(1 << (n & 0x1fU));
    FUN_00090da4();
    return 1;
  }
  return 0;
}
