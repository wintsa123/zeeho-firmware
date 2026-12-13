// 功能：PlayButton：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x41fe9670
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlayButton::mousePressEvent(QMouseEvent*) */

void PlayButton::mousePressEvent(QMouseEvent *param_1)

{
  if ((param_1[0x4d] == (QMouseEvent)0x0) && (param_1[0x4e] != (QMouseEvent)0x0)) {
    param_1[0x4c] = (QMouseEvent)0x1;
    QWidget::update();
    return;
  }
  return;
}
