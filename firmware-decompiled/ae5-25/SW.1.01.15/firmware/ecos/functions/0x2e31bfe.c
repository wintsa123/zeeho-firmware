// 功能：功能未能确认。
// 名称：FUN_ram_02e31bfe
// 地址：0x2e31bfe
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e31bfe(uint param_1)

{
  _DAT_ram_9c000204 = ((param_1 & 7) << 1 | 0xf0000) << 0xc;
  return;
}
