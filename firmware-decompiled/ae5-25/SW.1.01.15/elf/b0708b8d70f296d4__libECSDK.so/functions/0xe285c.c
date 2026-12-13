// 功能：通过过程链接表转发对 BN_mod_lshift_quick 的调用。
// 名称：BN_mod_lshift_quick
// 地址：0xe285c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_mod_lshift_quick(BIGNUM *r,BIGNUM *a,int n,BIGNUM *m)

{
  int iVar1;

  iVar1 = BN_mod_lshift_quick(r,a,n,m);
  return iVar1;
}
