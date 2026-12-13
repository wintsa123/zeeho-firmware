// 功能：SpHorStrButton：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x41fe8098
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHorStrButton::mouseReleaseEvent(QMouseEvent*) */

void SpHorStrButton::mouseReleaseEvent(QMouseEvent *param_1)

{
  RefCount *local_14 [2];

  if (param_1[0x6d] == (QMouseEvent)0x0) {
    param_1[0x6c] = (QMouseEvent)0x0;
  }
  QWidget::update();
  local_14[0] = *(RefCount **)(param_1 + 0x1c);
  QtPrivate::RefCount::ref(local_14[0]);
  clicked((SpHorStrButton *)param_1,(QString *)local_14);
  QString::~QString((QString *)local_14);
  return;
}
