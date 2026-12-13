// 功能：功能未能确认；可见对 QFrame::event 的调用。
// 名称：event
// 地址：0x418f646a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedWidget::event(QEvent*) */

void QStackedWidget::event(QEvent *param_1)

{
  QEvent *in_r1;

  QFrame::event((QFrame *)param_1,in_r1);
  return;
}
