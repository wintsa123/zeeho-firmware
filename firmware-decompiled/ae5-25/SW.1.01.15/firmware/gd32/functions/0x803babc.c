// 功能：功能未能确认；检查条件 param_1 < 0x20。
// 名称：FUN_0803babc
// 地址：0x803babc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803babc(uint param_1)

{
  if (param_1 < 0x20) {
    _DAT_20009adc = 1 << (param_1 & 0xff) | _DAT_20009adc;
  }
  return;
}
