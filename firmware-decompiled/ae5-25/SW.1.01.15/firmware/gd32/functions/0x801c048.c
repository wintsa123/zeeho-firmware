// 功能：将输入记录的四个字和末尾字节复制到 0x20001414 起的 17 字节缓存。
// 名称：FUN_0801c048
// 地址：0x801c048
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801c048(undefined4 *param_1)

{
  _DAT_20001414 = *param_1;
  _DAT_20001418 = param_1[1];
  _DAT_2000141c = param_1[2];
  _DAT_20001420 = param_1[3];
  DAT_20001424 = *(undefined1 *)(param_1 + 4);
  return;
}
