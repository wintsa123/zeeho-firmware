// 功能：将输入记录按四字节和两字节分段复制到 0x20001134。
// 名称：FUN_0801c0e0
// 地址：0x801c0e0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801c0e0(undefined4 *param_1)

{
  _DAT_20001134 = *param_1;
  _DAT_20001138 = *(undefined2 *)(param_1 + 1);
  return;
}
