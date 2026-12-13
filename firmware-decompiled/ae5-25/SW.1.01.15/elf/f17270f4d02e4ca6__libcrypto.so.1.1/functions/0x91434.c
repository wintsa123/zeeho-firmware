// 功能：功能未能确认；可见对 BN_lshift1、BN_cmp 的调用。
// 名称：BN_mod_lshift1_quick
// 地址：0x91434
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_mod_lshift1_quick(BIGNUM *r,BIGNUM *a,BIGNUM *m)

{
  int iVar1;
  int iVar2;

  iVar1 = BN_lshift1(r,a);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = BN_cmp(r,m);
    if (-1 < iVar2) {
      iVar2 = BN_sub(r,r,m);
      return iVar2;
    }
    iVar2 = 1;
  }
  return iVar2;
}
