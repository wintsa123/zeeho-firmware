// 功能：通过过程链接表转发对 BN_rshift 的调用。
// 名称：BN_rshift
// 地址：0xe4280
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_rshift(BIGNUM *r,BIGNUM *a,int n)

{
  int iVar1;

  iVar1 = BN_rshift(r,a,n);
  return iVar1;
}
