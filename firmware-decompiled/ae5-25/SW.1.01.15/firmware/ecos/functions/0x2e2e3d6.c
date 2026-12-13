// 功能：功能未能确认。
// 名称：FUN_ram_02e2e3d6
// 地址：0x2e2e3d6
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2e3d6(uint param_1)

{
  _DAT_ram_9c007acc = param_1 & 0x7ff | _DAT_ram_9c007acc & 0xfffff800;
  return;
}
