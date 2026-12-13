// 功能：析构 QGraphicsPixmapItem 对象。
// 名称：~QGraphicsPixmapItem
// 地址：0x4195e0bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsPixmapItem::~QGraphicsPixmapItem() */

QGraphicsPixmapItem * __thiscall
QGraphicsPixmapItem::~QGraphicsPixmapItem(QGraphicsPixmapItem *this)

{
  ~QGraphicsPixmapItem(this);
  operator_delete(this);
  return this;
}
