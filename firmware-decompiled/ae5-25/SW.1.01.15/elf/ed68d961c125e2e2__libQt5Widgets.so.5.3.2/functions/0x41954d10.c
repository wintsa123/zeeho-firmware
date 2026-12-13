// 功能：功能未能确认；可见对 parentItem 的调用。
// 名称：topLevelItem
// 地址：0x41954d10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::topLevelItem() const */

QGraphicsItem * __thiscall QGraphicsItem::topLevelItem(QGraphicsItem *this)

{
  QGraphicsItem *this_00;

  do {
    this_00 = this;
    this = (QGraphicsItem *)parentItem(this_00);
  } while (this != (QGraphicsItem *)0x0);
  return this_00;
}
