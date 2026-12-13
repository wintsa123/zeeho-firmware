// 功能：析构 QGraphicsEllipseItem 对象。
// 名称：~QGraphicsEllipseItem
// 地址：0x4195dfec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEllipseItem::~QGraphicsEllipseItem() */

QGraphicsEllipseItem * __thiscall
QGraphicsEllipseItem::~QGraphicsEllipseItem(QGraphicsEllipseItem *this)

{
  ~QGraphicsEllipseItem(this);
  operator_delete(this);
  return this;
}
