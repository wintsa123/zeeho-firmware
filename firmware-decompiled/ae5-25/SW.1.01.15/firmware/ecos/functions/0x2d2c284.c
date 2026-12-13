// 功能：将 _DAT_ram_9c004ef6 & 0x1fff 写入 *param_1。
// 名称：FUN_ram_02d2c284
// 地址：0x2d2c284
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d2c284(uint *param_1)

{
  *param_1 = _DAT_ram_9c004ef6 & 0x1fff;
  return;
}
