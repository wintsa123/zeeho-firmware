// 功能：通过过程链接表转发对 BN_copy 的调用。
// 名称：BN_copy
// 地址：0x14a30
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_copy(BIGNUM *a,BIGNUM *b)

{
  BIGNUM *pBVar1;

  pBVar1 = BN_copy(a,b);
  return pBVar1;
}
