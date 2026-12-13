// 功能：功能未能确认。
// 名称：FUN_ram_02e2c4f8
// 地址：0x2e2c4f8
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2c4f8(uint param_1)

{
  _DAT_ram_9c007884 = _DAT_ram_9c007884 & 0xfffffcff | (param_1 & 3) << 8;
  return;
}
