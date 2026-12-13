// 功能：功能未能确认。
// 名称：FUN_ram_02e2d5cc
// 地址：0x2e2d5cc
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2d5cc(uint param_1)

{
  _DAT_ram_9c007968 = param_1 & 1 | _DAT_ram_9c007968 & 0xfffffffe;
  return;
}
