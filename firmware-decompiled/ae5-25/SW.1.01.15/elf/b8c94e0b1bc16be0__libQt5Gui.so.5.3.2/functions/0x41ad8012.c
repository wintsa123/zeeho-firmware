// 功能：功能未能确认；可见对 QPixmap 的调用。
// 名称：FUN_41ad8012
// 地址：0x41ad8012
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41ad8012(int param_1)

{
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 8) + 4))();
  }
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 4))();
  }
  QPixmap::~QPixmap((QPixmap *)(param_1 + 0x10));
  return param_1;
}
