// 功能：功能未能确认；可见对 bn_expand2 的调用。
// 名称：BN_set_word
// 地址：0x1c13bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_set_word(BIGNUM *a,ulong w)

{
  BIGNUM *pBVar1;

  if ((a->dmax < 1) && (pBVar1 = bn_expand2(a,1), pBVar1 == (BIGNUM *)0x0)) {
    return 0;
  }
  a->neg = 0;
  *a->d = w;
  a->top = (uint)(w != 0);
  return 1;
}
