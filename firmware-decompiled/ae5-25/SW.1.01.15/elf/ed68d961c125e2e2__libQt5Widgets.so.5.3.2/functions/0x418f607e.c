// 功能：功能未能确认；可见调用方 QSplitter::~QSplitter。
// 名称：FUN_418f607e
// 地址：0x418f607e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418f607e(int param_1)

{
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))();
  }
  return param_1;
}
