// 功能：功能未能确认；可见对 QWindow 的调用。
// 名称：FUN_41894934
// 地址：0x41894934
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWindow * FUN_41894934(QWindow *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_41992508_1_41a304d0;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_41894970_1_41a30560;
  FUN_4186e0e4();
  FUN_4186e0e4(param_1 + 0x18);
  QWindow::~QWindow(param_1);
  return param_1;
}
