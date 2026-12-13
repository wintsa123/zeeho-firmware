// 功能：功能未能确认；可见对 BN_sub、BN_add 的调用。
// 名称：BN_mod_sub_quick
// 地址：0x91364
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_mod_sub_quick(BIGNUM *r,BIGNUM *a,BIGNUM *b,BIGNUM *m)

{
  int iVar1;
  int iVar2;

  iVar1 = BN_sub(r,a,b);
  iVar2 = 0;
  if ((iVar1 == 0) || (iVar2 = 1, r->neg == 0)) {
    return iVar2;
  }
  iVar2 = BN_add(r,r,m);
  return iVar2;
}
