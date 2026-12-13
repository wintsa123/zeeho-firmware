// 功能：功能未能确认。
// 名称：FUN_ram_02e317dc
// 地址：0x2e317dc
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e317dc(uint param_1)

{
  _DAT_ram_9c000094 = (param_1 & 1 | 0x10000) << 3;
  return;
}
