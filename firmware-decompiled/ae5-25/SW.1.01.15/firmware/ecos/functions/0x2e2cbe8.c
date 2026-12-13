// 功能：功能未能确认。
// 名称：FUN_ram_02e2cbe8
// 地址：0x2e2cbe8
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2cbe8(ushort *param_1,short *param_2)

{
  *param_1 = (ushort)_DAT_ram_9c0078fc & 0x1fff;
  *param_2 = ((ushort)_DAT_ram_9c0078d8 & 0x1fff) - 1;
  return;
}
