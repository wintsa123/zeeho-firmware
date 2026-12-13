// 功能：功能未能确认；可见对 BN_uadd、BN_ucmp 的调用。
// 名称：BN_add
// 地址：0x8a5dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_add(BIGNUM *r,BIGNUM *a,BIGNUM *b)

{
  int iVar1;
  int iVar2;

  iVar1 = a->neg;
  if (iVar1 == b->neg) {
    iVar2 = BN_uadd(r,a,b);
    r->neg = iVar1;
    return iVar2;
  }
  iVar1 = BN_ucmp(a,b);
  if (0 < iVar1) {
    iVar2 = a->neg;
    iVar1 = BN_usub(r,a,b);
    r->neg = iVar2;
    return iVar1;
  }
  if (iVar1 == 0) {
    BN_set_word(r,0);
    r->neg = 0;
    return 1;
  }
  iVar2 = b->neg;
  iVar1 = BN_usub(r,b,a);
  r->neg = iVar2;
  return iVar1;
}
