// 功能：功能未能确认。
// 名称：FUN_ram_02e2d90c
// 地址：0x2e2d90c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2d90c(uint param_1)

{
  _DAT_ram_9c0079c4 = param_1 & 0x1f | _DAT_ram_9c0079c4 & 0xffffffe0;
  return;
}
