// 功能：功能未能确认；可见对 QTextLayout 的调用。
// 名称：FUN_41b2fee8
// 地址：0x41b2fee8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2fee8(int param_1)

{
  QTextLayout *this;

  this = *(QTextLayout **)(param_1 + 0x2c);
  if (this != (QTextLayout *)0x0) {
    QTextLayout::~QTextLayout(this);
    operator_delete(this);
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (*(int **)(param_1 + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 4))();
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}
