// 功能：析构 QGraphicsSimpleTextItem 对象。
// 名称：~QGraphicsSimpleTextItem
// 地址：0x4195e054
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSimpleTextItem::~QGraphicsSimpleTextItem() */

QGraphicsSimpleTextItem * __thiscall
QGraphicsSimpleTextItem::~QGraphicsSimpleTextItem(QGraphicsSimpleTextItem *this)

{
  ~QGraphicsSimpleTextItem(this);
  operator_delete(this);
  return this;
}
