// 功能：SpMaskBackground::mouseMoveEvent 重写：仅当偏移 0x34 的 holdMouseEvent 标志为 0 时转调 QWidget::mouseMoveEvent，否则忽略本次移动。
// 名称：mouseMoveEvent
// 地址：0x41fe6aac
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMaskBackground::mouseMoveEvent(QMouseEvent*) */

void SpMaskBackground::mouseMoveEvent(QMouseEvent *param_1)

{
  if (param_1[0x34] == (QMouseEvent)0x0) {
    QWidget::mouseMoveEvent(param_1);
    return;
  }
  return;
}
