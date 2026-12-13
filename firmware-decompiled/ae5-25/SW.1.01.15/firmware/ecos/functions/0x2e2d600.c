// 功能：功能未能确认。
// 名称：FUN_ram_02e2d600
// 地址：0x2e2d600
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2d600(uint param_1)

{
  _DAT_ram_9c00796c = param_1 & 0x1ff | _DAT_ram_9c00796c & 0xfffffe00;
  return;
}
