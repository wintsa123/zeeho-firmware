// 功能：调用 free 释放堆内存。
// 名称：FUN_41b8513a
// 地址：0x41b8513a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b8513a(int param_1)

{
  free(*(void **)(param_1 + 0x3c));
  free(*(void **)(param_1 + 0x40));
  return param_1;
}
