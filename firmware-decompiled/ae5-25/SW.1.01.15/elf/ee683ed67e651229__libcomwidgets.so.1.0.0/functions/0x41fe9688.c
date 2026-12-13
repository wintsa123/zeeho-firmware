// 功能：PlayButton：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x41fe9688
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlayButton::mouseReleaseEvent(QMouseEvent*) */

void PlayButton::mouseReleaseEvent(QMouseEvent *param_1)

{
  if ((param_1[0x4d] == (QMouseEvent)0x0) && (param_1[0x4e] != (QMouseEvent)0x0)) {
    param_1[0x4c] = (QMouseEvent)0x0;
    clicked((PlayButton *)param_1,*(int *)(param_1 + 0x48),0);
    QWidget::update();
    return;
  }
  return;
}
