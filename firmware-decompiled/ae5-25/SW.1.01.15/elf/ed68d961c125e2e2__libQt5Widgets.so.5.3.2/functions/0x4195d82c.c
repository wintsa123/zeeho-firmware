// 功能：构造 QGraphicsRectItem 对象。
// 名称：QGraphicsRectItem
// 地址：0x4195d82c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsRectItem::QGraphicsRectItem(QGraphicsItem*) */

QGraphicsRectItem * __thiscall
QGraphicsRectItem::QGraphicsRectItem(QGraphicsRectItem *this,QGraphicsItem *param_1)

{
  QAbstractGraphicsShapeItemPrivate *pQVar1;

  pQVar1 = operator_new(0xe0);
  FUN_4195fcc4();
  QAbstractGraphicsShapeItem::QAbstractGraphicsShapeItem
            ((QAbstractGraphicsShapeItem *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR__QGraphicsRectItem_41a2eaa0;
  return this;
}
