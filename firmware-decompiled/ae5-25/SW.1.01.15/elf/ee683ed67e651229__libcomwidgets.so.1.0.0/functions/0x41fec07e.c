// 功能：将调用转交给 QWidget::mouseMoveEvent。
// 名称：mouseMoveEvent
// 地址：0x41fec07e
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpLockButton::mouseMoveEvent(QMouseEvent*) */

void SpLockButton::mouseMoveEvent(QMouseEvent *param_1)

{
  QWidget::mouseMoveEvent(param_1);
  return;
}
