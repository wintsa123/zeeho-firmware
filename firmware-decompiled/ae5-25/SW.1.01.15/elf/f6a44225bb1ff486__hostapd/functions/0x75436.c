// 功能：功能未能确认；可见对 BN_new、BN_set_word 的调用。
// 名称：FUN_00075436
// 地址：0x75436
// 组件：hostapd
// 反编译器：Ghidra 12.2

BIGNUM * FUN_00075436(ulong param_1)

{
  BIGNUM *a;
  int iVar1;
  BIGNUM *pBVar2;

  a = BN_new();
  pBVar2 = a;
  if ((a != (BIGNUM *)0x0) && (iVar1 = BN_set_word(a,param_1), iVar1 != 1)) {
    pBVar2 = (BIGNUM *)0x0;
    BN_free(a);
  }
  return pBVar2;
}
