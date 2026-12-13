// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x14 处的操作。
// 名称：FUN_00064e04
// 地址：0x64e04
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00064e04(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0008e162(*(undefined4 *)(param_1 + 4),param_2);
  }
  return;
}
