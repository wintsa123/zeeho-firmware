// 功能：SpMultipleButton：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x41fe9ed0
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMultipleButton::mousePressEvent(QMouseEvent*) */

void SpMultipleButton::mousePressEvent(QMouseEvent *param_1)

{
  if ((param_1[0x25] == (QMouseEvent)0x0) && (param_1[0x26] != (QMouseEvent)0x0)) {
    param_1[0x24] = (QMouseEvent)0x1;
    QWidget::update();
    return;
  }
  return;
}
