// 功能：通过过程链接表转发对 BN_uadd 的调用。
// 名称：BN_uadd
// 地址：0xdd6bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_uadd(BIGNUM *r,BIGNUM *a,BIGNUM *b)

{
  int iVar1;

  iVar1 = BN_uadd(r,a,b);
  return iVar1;
}
