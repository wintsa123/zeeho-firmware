// 功能：将 _DAT_ram_9c004ef4 & 0x7ff 写入 *param_1。
// 名称：FUN_ram_02d2c270
// 地址：0x2d2c270
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d2c270(uint *param_1)

{
  *param_1 = _DAT_ram_9c004ef4 & 0x7ff;
  return;
}
