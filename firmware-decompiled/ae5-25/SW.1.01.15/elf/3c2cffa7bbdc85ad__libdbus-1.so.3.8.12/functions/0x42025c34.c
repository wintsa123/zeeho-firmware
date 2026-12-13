// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
// 名称：FUN_42025c34
// 地址：0x42025c34
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42025c34(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_420256f8(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}
