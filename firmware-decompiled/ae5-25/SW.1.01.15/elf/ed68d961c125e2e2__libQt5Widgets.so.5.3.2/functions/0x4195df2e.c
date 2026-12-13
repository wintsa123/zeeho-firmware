// 功能：析构 QAbstractGraphicsShapeItem 对象。
// 名称：~QAbstractGraphicsShapeItem
// 地址：0x4195df2e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractGraphicsShapeItem::~QAbstractGraphicsShapeItem() */

QAbstractGraphicsShapeItem * __thiscall
QAbstractGraphicsShapeItem::~QAbstractGraphicsShapeItem(QAbstractGraphicsShapeItem *this)

{
  *(undefined **)this = &DAT_41a2e968;
  QGraphicsItem::~QGraphicsItem((QGraphicsItem *)this);
  return this;
}
