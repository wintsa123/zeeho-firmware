// 功能：实现 toGraphicsObject：处理相关业务逻辑；调用 QGraphicsItem::toGraphicsObject，根据条件分支处理，返回处理结果。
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
