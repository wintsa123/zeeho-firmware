// 功能：功能未能确认；可见对 QPainterPath、translate 的调用。
// 名称：translated
// 地址：0x41b908b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::translated(float, float) const */

void QPainterPath::translated(float param_1,float param_2)

{
  QPainterPath *in_r0;
  QPainterPath *in_r1;

  QPainterPath(in_r0,in_r1);
  translate(in_r0,param_1,param_2);
  return;
}
