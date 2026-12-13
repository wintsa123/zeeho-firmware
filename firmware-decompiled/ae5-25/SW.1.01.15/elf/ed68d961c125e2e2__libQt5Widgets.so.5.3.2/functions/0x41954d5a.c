// 功能：功能未能确认。
// 名称：toGraphicsObject
// 地址：0x41954d5a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::toGraphicsObject() const */

QGraphicsItem * __thiscall QGraphicsItem::toGraphicsObject(QGraphicsItem *this)

{
  QGraphicsItem *pQVar1;

  if (*(char *)(*(int *)(this + 4) + 0xaa) < '\0') {
    pQVar1 = this + -8;
  }
  else {
    pQVar1 = (QGraphicsItem *)0x0;
  }
  return pQVar1;
}
