// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x14 处的操作。
// 名称：FUN_0007e370
// 地址：0x7e370
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0007e370(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_00080c42(*(undefined4 *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}
