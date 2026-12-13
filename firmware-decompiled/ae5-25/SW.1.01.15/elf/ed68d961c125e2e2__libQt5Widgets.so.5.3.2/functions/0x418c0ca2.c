// 功能：功能未能确认；可见对 QWidget::event 的调用。
// 名称：event
// 地址：0x418c0ca2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::event(QEvent*) */

void QAbstractSlider::event(QEvent *param_1)

{
  QEvent *in_r1;

  QWidget::event((QWidget *)param_1,in_r1);
  return;
}
