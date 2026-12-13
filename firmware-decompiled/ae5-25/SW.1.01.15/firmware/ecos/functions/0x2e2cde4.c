// 功能：将 (byte)((uint)_DAT_ram_9c007900 >> 8) & 1 写入 *param_1。
// 名称：FUN_ram_02e2cde4
// 地址：0x2e2cde4
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2cde4(byte *param_1)

{
  *param_1 = (byte)((uint)_DAT_ram_9c007900 >> 8) & 1;
  return;
}
