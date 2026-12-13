// 功能：功能未能确认；可见对 QPen::QPen 的调用。
// 名称：pen
// 地址：0x41955958
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractGraphicsShapeItem::pen() const */

void QAbstractGraphicsShapeItem::pen(void)

{
  QPen *in_r0;
  int in_r1;

  QPen::QPen(in_r0,(QPen *)(*(int *)(in_r1 + 4) + 0xbc));
  return;
}
