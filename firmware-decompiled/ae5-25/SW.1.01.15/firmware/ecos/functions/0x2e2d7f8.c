// 功能：功能未能确认。
// 名称：FUN_ram_02e2d7f8
// 地址：0x2e2d7f8
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2d7f8(uint param_1)

{
  _DAT_ram_9c0079c0 = _DAT_ram_9c0079c0 & 0xffff83ff | (param_1 & 0x1f) << 10;
  return;
}
