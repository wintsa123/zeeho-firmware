// 功能：构造 QGraphicsItem 对象。
// 名称：QGraphicsItem
// 地址：0x4195d4fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::QGraphicsItem(QGraphicsItemPrivate&, QGraphicsItem*) */

QGraphicsItem * __thiscall
QGraphicsItem::QGraphicsItem
          (QGraphicsItem *this,QGraphicsItemPrivate *param_1,QGraphicsItem *param_2)

{
  *(undefined **)this = &DAT_41a2e7f8;
  *(QGraphicsItemPrivate **)(this + 4) = param_1;
  *(QGraphicsItem **)(param_1 + 0xb4) = this;
  setParentItem(this,param_2);
  return this;
}
