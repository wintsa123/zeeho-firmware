// 功能：功能未能确认。
// 名称：FUN_ram_02d2c15c
// 地址：0x2d2c15c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d2c15c(uint param_1)

{
  _DAT_ram_9c004ea8 = param_1 & 0x7ff | _DAT_ram_9c004ea8 & 0xfffff800;
  return;
}
