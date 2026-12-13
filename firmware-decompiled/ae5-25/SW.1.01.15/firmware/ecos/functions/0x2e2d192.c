// 功能：功能未能确认。
// 名称：FUN_ram_02e2d192
// 地址：0x2e2d192
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2d192(uint param_1)

{
  _DAT_ram_9c00793c = _DAT_ram_9c00793c & 0xffffff9f | (param_1 & 3) << 5;
  return;
}
