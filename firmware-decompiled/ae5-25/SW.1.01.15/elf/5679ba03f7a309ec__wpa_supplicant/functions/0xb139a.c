// 功能：功能未能确认；可见对 BN_new、BN_set_word 的调用。
// 名称：FUN_000b139a
// 地址：0xb139a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

BIGNUM * FUN_000b139a(ulong param_1)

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
