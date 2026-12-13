// 功能：功能未能确认；可见对 QFrame::event 的调用。
// 名称：event
// 地址：0x41903c2e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBox::event(QEvent*) */

void QToolBox::event(QEvent *param_1)

{
  QEvent *in_r1;

  QFrame::event((QFrame *)param_1,in_r1);
  return;
}
