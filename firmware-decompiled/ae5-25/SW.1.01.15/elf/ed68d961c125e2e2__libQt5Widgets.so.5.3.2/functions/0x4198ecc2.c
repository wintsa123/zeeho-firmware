// 功能：功能未能确认；可见对 QGraphicsEffectSource::boundingRect 的调用。
// 名称：sourceBoundingRect
// 地址：0x4198ecc2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEffect::sourceBoundingRect(Qt::CoordinateSystem) const */

void QGraphicsEffect::sourceBoundingRect(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 4) + 0x40) == 0) {
    return;
  }
  QGraphicsEffectSource::boundingRect();
  return;
}
