// 功能：功能未能确认；检查条件 param_1 < 6。
// 名称：FUN_00033c74
// 地址：0x33c74
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined * FUN_00033c74(uint param_1)

{
  undefined *puVar1;

  if (param_1 < 6) {
    puVar1 = (&PTR_s_EXCESSIVE_00091ff4)[param_1];
  }
  else {
    puVar1 = &DAT_0009d144;
  }
  return puVar1;
}
