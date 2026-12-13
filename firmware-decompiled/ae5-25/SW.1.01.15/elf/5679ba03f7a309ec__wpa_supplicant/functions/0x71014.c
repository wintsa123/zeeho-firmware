// 功能：功能未能确认；可见对 BN_is_zero、BN_is_one 的调用。
// 名称：FUN_00071014
// 地址：0x71014
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

BIGNUM * FUN_00071014(int param_1,undefined4 param_2)

{
  BIGNUM *b;
  undefined4 uVar1;
  BIGNUM *a;
  int iVar2;

  b = (BIGNUM *)FUN_000b17d4(*(undefined4 *)(param_1 + 4));
  uVar1 = FUN_000b17bc(*(undefined4 *)(param_1 + 4));
  a = (BIGNUM *)FUN_000b1394(param_2,uVar1);
  if ((((a == (BIGNUM *)0x0) || (iVar2 = BN_is_zero(), iVar2 != 0)) ||
      (iVar2 = BN_is_one(a), iVar2 != 0)) || (iVar2 = BN_cmp(a,b), -1 < iVar2)) {
    FUN_000204c8(3,"EAP-pwd: received scalar is invalid");
    FUN_000b13bc(a,0);
    a = (BIGNUM *)0x0;
  }
  return a;
}
