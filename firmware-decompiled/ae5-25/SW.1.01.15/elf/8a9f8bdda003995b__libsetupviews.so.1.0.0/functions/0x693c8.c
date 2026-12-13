// 功能：Slider：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x693c8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Slider::mouseReleaseEvent(QMouseEvent*) */

void Slider::mouseReleaseEvent(QMouseEvent *param_1)

{
  int iVar1;

  QSlider::mouseReleaseEvent(param_1);
  iVar1 = QAbstractSlider::value();
  dataChangeSig((Slider *)param_1,iVar1);
  return;
}
