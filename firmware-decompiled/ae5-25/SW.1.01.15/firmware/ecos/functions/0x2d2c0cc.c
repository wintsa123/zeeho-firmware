// 功能：功能未能确认。
// 名称：FUN_ram_02d2c0cc
// 地址：0x2d2c0cc
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d2c0cc(uint param_1)

{
  _DAT_ram_9c004e88 = param_1 & 1 | _DAT_ram_9c004e88 & 0xfffffffe;
  return;
}
