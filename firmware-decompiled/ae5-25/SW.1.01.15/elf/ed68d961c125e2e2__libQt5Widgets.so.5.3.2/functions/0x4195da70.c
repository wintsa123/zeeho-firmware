// 功能：构造 QGraphicsLineItem 对象。
// 名称：QGraphicsLineItem
// 地址：0x4195da70
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLineItem::QGraphicsLineItem(QLineF const&, QGraphicsItem*) */

QGraphicsLineItem * __thiscall
QGraphicsLineItem::QGraphicsLineItem(QGraphicsLineItem *this,QLineF *param_1,QGraphicsItem *param_2)

{
  QGraphicsItemPrivate *pQVar1;

  pQVar1 = operator_new(0xcc);
  FUN_4195fd34();
  QGraphicsItem::QGraphicsItem((QGraphicsItem *)this,pQVar1,param_2);
  *(undefined ***)this = &PTR__QGraphicsLineItem_41a2ec74;
  setLine((QLineF *)this);
  return this;
}
