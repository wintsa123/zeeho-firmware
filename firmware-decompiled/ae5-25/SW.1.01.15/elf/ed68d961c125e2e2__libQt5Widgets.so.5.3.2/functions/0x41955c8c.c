// 功能：功能未能确认；可见对 QPainterPath::QPainterPath 的调用。
// 名称：path
// 地址：0x41955c8c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsPathItem::path() const */

void QGraphicsPathItem::path(void)

{
  QPainterPath *in_r0;
  int in_r1;

  QPainterPath::QPainterPath(in_r0,(QPainterPath *)(*(int *)(in_r1 + 4) + 0xd0));
  return;
}
