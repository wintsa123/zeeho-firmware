// 功能：功能未能确认。
// 名称：FUN_ram_02e2d4e8
// 地址：0x2e2d4e8
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2d4e8(uint param_1)

{
  _DAT_ram_9c007968 = _DAT_ram_9c007968 & 0xffffffef | (param_1 & 1) << 4;
  return;
}
