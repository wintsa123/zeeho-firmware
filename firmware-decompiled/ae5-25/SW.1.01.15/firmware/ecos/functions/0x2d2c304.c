// 功能：功能未能确认。
// 名称：FUN_ram_02d2c304
// 地址：0x2d2c304
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d2c304(int param_1)

{
  _DAT_ram_9c000208 = (_DAT_ram_9c000208 & 0xffffff7f) + 0x800000 + param_1 * 0x80;
  return;
}
