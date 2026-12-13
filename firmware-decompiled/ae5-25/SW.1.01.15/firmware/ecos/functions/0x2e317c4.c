// 功能：将 (char)((_DAT_ram_9c000094 & 1) << 1) 写入 *param_1。
// 名称：FUN_ram_02e317c4
// 地址：0x2e317c4
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e317c4(undefined1 *param_1)

{
  *param_1 = (char)((_DAT_ram_9c000094 & 1) << 1);
  return;
}
