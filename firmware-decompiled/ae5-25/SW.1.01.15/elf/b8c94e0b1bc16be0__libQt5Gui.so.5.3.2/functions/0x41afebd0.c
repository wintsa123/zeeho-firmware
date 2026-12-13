// 功能：功能未能确认；可见对 QPixmap 的调用。
// 名称：FUN_41afebd0
// 地址：0x41afebd0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41afebd0(int param_1)

{
  do {
    QPixmap::~QPixmap((QPixmap *)(param_1 + 0x10));
    if (*(int *)(param_1 + 4) != 0) {
      FUN_41afebd0();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}
