// 功能：将 (byte)(_DAT_ram_9c007958 >> 1) & 1 写入 *param_1。
// 名称：FUN_ram_02e2d49a
// 地址：0x2e2d49a
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2d49a(byte *param_1)

{
  *param_1 = (byte)(_DAT_ram_9c007958 >> 1) & 1;
  return;
}
