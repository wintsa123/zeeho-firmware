// 功能：功能未能确认；可见对 QPainter::translate 的调用。
// 名称：translate
// 地址：0x11b736
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QPainter::translate(float, float) */

void QPainter::translate(float param_1,float param_2)

{
  QPointF *in_r0;

  QPainter::translate(in_r0);
  return;
}
