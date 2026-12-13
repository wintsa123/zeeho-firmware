// 功能：功能未能确认；可见对 BN_uadd、BN_ucmp 的调用。
// 名称：BN_add
// 地址：0x1c0cf4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_add(BIGNUM *r,BIGNUM *a,BIGNUM *b)

{
  int iVar1;
  BIGNUM *b_00;
  int iVar2;

  iVar2 = b->neg;
  if (iVar2 == a->neg) {
    iVar1 = BN_uadd(r,a,b);
    r->neg = iVar2;
    return iVar1;
  }
  if (a->neg == 0) {
    b_00 = b;
    b = a;
  }
  else {
    b_00 = a;
  }
  iVar2 = BN_ucmp(b,b_00);
  if (iVar2 < 0) {
    iVar2 = BN_usub(r,b_00,b);
    if (iVar2 != 0) {
      r->neg = 1;
      return 1;
    }
  }
  else {
    iVar2 = BN_usub(r,b,b_00);
    if (iVar2 != 0) {
      r->neg = 0;
      return 1;
    }
  }
  return 0;
}
