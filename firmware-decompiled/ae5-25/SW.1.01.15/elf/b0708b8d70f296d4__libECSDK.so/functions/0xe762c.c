// 功能：通过过程链接表转发对 BN_usub 的调用。
// 名称：BN_usub
// 地址：0xe762c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_usub(BIGNUM *r,BIGNUM *a,BIGNUM *b)

{
  int iVar1;

  iVar1 = BN_usub(r,a,b);
  return iVar1;
}
