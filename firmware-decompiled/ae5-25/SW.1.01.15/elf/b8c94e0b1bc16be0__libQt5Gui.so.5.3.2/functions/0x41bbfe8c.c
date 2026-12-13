// 功能：功能未能确认；可见对 QPixmap、QWindow 的调用。
// 名称：FUN_41bbfe8c
// 地址：0x41bbfe8c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QWindow * FUN_41bbfe8c(QWindow *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_41bbfe46_1_41bf3564;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_41bbfeb4_1_41bf35f4;
  QPixmap::~QPixmap((QPixmap *)(param_1 + 0x18));
  QWindow::~QWindow(param_1);
  return param_1;
}
