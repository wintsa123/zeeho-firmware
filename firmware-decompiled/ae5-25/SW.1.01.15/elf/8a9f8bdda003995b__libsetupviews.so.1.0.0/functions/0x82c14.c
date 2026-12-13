// 功能：TouchCalibration：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x82c14
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TouchCalibration::mouseReleaseEvent(QMouseEvent*) */

void __thiscall TouchCalibration::mouseReleaseEvent(TouchCalibration *this,QMouseEvent *param_1)

{
  QPointF::toPoint();
  *(TouchCalibration **)(this + 0x90) = this + *(int *)(this + 0x90);
  QPointF::toPoint();
  *(QMouseEvent **)(this + 0x94) = param_1 + *(int *)(this + 0x94);
  *(int *)(this + 0x98) = *(int *)(this + 0x98) + 1;
  nextTouch(this);
  this[0x84] = (TouchCalibration)0x0;
  return;
}
