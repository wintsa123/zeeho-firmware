// 功能：功能未能确认；可见对 QPointF::toPoint 的调用。
// 名称：mouseMoveEvent
// 地址：0x804d4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TouchCalibration::mouseMoveEvent(QMouseEvent*) */

void __thiscall TouchCalibration::mouseMoveEvent(TouchCalibration *this,QMouseEvent *param_1)

{
  QPointF::toPoint();
  *(TouchCalibration **)(this + 0x90) = this + *(int *)(this + 0x90);
  QPointF::toPoint();
  *(QMouseEvent **)(this + 0x94) = param_1 + *(int *)(this + 0x94);
  *(int *)(this + 0x98) = *(int *)(this + 0x98) + 1;
  return;
}
