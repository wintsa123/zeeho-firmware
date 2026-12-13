// 功能：功能未能确认；可见对 QPainterPath::lineTo 的调用。
// 名称：lineTo
// 地址：0x130856
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QPainterPath::lineTo(float, float) */

void QPainterPath::lineTo(float param_1,float param_2)

{
  QPointF *in_r0;

  QPainterPath::lineTo(in_r0);
  return;
}
