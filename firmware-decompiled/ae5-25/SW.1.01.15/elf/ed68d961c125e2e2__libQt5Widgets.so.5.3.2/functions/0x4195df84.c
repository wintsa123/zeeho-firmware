// 功能：析构 QGraphicsPathItem 对象。
// 名称：~QGraphicsPathItem
// 地址：0x4195df84
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsPathItem::~QGraphicsPathItem() */

QGraphicsPathItem * __thiscall QGraphicsPathItem::~QGraphicsPathItem(QGraphicsPathItem *this)

{
  ~QGraphicsPathItem(this);
  operator_delete(this);
  return this;
}
