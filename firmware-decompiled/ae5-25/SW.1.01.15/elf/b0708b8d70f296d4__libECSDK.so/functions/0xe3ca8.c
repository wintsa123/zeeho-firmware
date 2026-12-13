// 功能：通过过程链接表转发对 BN_mod_add_quick 的调用。
// 名称：BN_mod_add_quick
// 地址：0xe3ca8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_mod_add_quick(BIGNUM *r,BIGNUM *a,BIGNUM *b,BIGNUM *m)

{
  int iVar1;

  iVar1 = BN_mod_add_quick(r,a,b,m);
  return iVar1;
}
