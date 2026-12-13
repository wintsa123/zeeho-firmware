// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x50 处的操作。
// 名称：FUN_00017bd8
// 地址：0x17bd8
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00017bd8(int param_1)

{
  FUN_0001e154(*(undefined4 *)(param_1 + 0x50));
  *(undefined4 *)(param_1 + 0x50) = 0;
  return;
}
