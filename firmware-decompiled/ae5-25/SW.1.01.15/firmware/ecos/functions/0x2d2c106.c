// 功能：功能未能确认。
// 名称：FUN_ram_02d2c106
// 地址：0x2d2c106
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d2c106(uint param_1)

{
  _DAT_ram_9c004e84 = param_1 & 1 | _DAT_ram_9c004e84 & 0xfffffffe;
  return;
}
