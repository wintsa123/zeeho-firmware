// 功能：功能未能确认；可见对 srandom 的调用。
// 名称：FUN_000251ec
// 地址：0x251ec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000251ec(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint local_c;
  undefined4 uStack_8;

  local_c = param_2;
  uStack_8 = param_3;
  iVar1 = FUN_000250fc(&local_c);
  if (iVar1 == 0) {
    srandom(local_c);
  }
  return 0;
}
