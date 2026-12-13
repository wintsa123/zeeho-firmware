// 功能：SpBackgroundImage：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x41fe8af0
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpBackgroundImage::mouseReleaseEvent(QMouseEvent*) */

void SpBackgroundImage::mouseReleaseEvent(QMouseEvent *param_1)

{
  if (param_1[0x30] == (QMouseEvent)0x0) {
    QWidget::mouseReleaseEvent(param_1);
    return;
  }
  return;
}
