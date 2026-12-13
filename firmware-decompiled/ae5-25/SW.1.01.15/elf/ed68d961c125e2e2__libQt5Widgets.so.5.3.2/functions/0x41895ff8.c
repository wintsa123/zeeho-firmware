// 功能：功能未能确认；可见对 QWindow、QWidgetPrivate 的调用。
// 名称：FUN_41895ff8
// 地址：0x41895ff8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_41895ff8(QWidgetPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41895ff8_1_41a28d10;
  QWindow::~QWindow((QWindow *)(param_1 + 0x10c));
  FUN_4186e0e4(param_1 + 0x100);
  QWidgetPrivate::~QWidgetPrivate(param_1);
  return param_1;
}
