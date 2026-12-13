// 功能：功能未能确认；可见对 QWidget::mouseMoveEvent 的调用。
// 名称：mouseMoveEvent
// 地址：0x41fe7e68
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpDisLabel::mouseMoveEvent(QMouseEvent*) */

void SpDisLabel::mouseMoveEvent(QMouseEvent *param_1)

{
  if (param_1[0x82] == (QMouseEvent)0x0) {
    QWidget::mouseMoveEvent(param_1);
    return;
  }
  return;
}
