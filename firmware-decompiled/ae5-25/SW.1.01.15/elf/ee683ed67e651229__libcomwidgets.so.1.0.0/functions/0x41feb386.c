// 功能：功能未能确认；可见对 QList 的调用。
// 名称：getPointList
// 地址：0x41feb386
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSliderContainer::getPointList() const */

void SpSetupSliderContainer::getPointList(void)

{
  QList<QPointF> *in_r0;
  int in_r1;

  QList<QPointF>::QList(in_r0,(QList *)(in_r1 + 0x1c));
  return;
}
