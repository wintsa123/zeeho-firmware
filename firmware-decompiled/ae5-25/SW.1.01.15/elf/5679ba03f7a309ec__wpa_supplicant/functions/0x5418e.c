// 功能：功能未能确认；检查条件 param_1 < 6。
// 名称：FUN_0005418e
// 地址：0x5418e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined * FUN_0005418e(uint param_1)

{
  undefined *puVar1;

  if (param_1 < 6) {
    puVar1 = *(undefined **)(&DAT_0010f6f0 + param_1 * 4);
  }
  else {
    puVar1 = &DAT_000f6aa0;
  }
  return puVar1;
}
