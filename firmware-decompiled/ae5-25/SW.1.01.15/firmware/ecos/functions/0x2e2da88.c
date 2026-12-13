// 功能：功能未能确认。
// 名称：FUN_ram_02e2da88
// 地址：0x2e2da88
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2da88(uint param_1)

{
  _DAT_ram_9c0079d0 = _DAT_ram_9c0079d0 & 0xffff83ff | (param_1 & 0x1f) << 10;
  return;
}
