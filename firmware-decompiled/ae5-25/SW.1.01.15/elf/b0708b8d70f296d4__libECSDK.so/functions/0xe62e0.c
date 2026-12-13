// 功能：通过过程链接表转发对 BN_dup 的调用。
// 名称：BN_dup
// 地址：0xe62e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIGNUM * BN_dup(BIGNUM *a)

{
  BIGNUM *pBVar1;

  pBVar1 = BN_dup(a);
  return pBVar1;
}
