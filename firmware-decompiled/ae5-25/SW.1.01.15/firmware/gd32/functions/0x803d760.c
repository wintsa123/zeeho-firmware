// 功能：功能未能确认；可见将 0 写入 _DAT_e000e018 的操作。
// 名称：FUN_0803d760
// 地址：0x803d760
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803d760(void)

{
  _DAT_e000e018 = 0;
  _DAT_e000e014 = _DAT_20000000 / 1000 - 1;
  _DAT_e000e010 = 7;
  return;
}
