// 功能：MultipleStateButton：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x41fe974a
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* MultipleStateButton::mousePressEvent(QMouseEvent*) */

void MultipleStateButton::mousePressEvent(QMouseEvent *param_1)

{
  if ((param_1[0x41] == (QMouseEvent)0x0) && (param_1[0x42] != (QMouseEvent)0x0)) {
    param_1[0x40] = (QMouseEvent)0x1;
    QWidget::update();
    return;
  }
  return;
}
