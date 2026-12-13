// 功能：构造 QGraphicsRectItem 对象。
// 名称：QGraphicsRectItem
// 地址：0x4195d780
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsRectItem::QGraphicsRectItem(QRectF const&, QGraphicsItem*) */

QGraphicsRectItem * __thiscall
QGraphicsRectItem::QGraphicsRectItem(QGraphicsRectItem *this,QRectF *param_1,QGraphicsItem *param_2)

{
  QAbstractGraphicsShapeItemPrivate *pQVar1;

  pQVar1 = operator_new(0xe0);
  FUN_4195fcc4();
  QAbstractGraphicsShapeItem::QAbstractGraphicsShapeItem
            ((QAbstractGraphicsShapeItem *)this,pQVar1,param_2);
  *(undefined ***)this = &PTR__QGraphicsRectItem_41a2eaa0;
  setRect(this,param_1);
  return this;
}
