// 功能：功能未能确认；可见对 translate 的调用。
// 名称：translated
// 地址：0x41b9a396
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPolygonF::translated(QPointF const&) const */

QPointF * QPolygonF::translated(QPointF *param_1)

{
  QPointF *in_r2;

  FUN_41ad9c76();
  translate((QPolygonF *)param_1,in_r2);
  return param_1;
}
