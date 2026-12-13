// 功能：功能未能确认；可见调用方 QTextDocumentFragment::~QTextDocumentFragment。
// 名称：FUN_41b41ffa
// 地址：0x41b41ffa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b41ffa(int param_1)

{
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 4) + 0x10))();
  }
  return param_1;
}
