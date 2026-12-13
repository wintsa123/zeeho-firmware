// 功能：构造 QGraphicsEllipseItem 对象。
// 名称：QGraphicsEllipseItem
// 地址：0x4195d860
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEllipseItem::QGraphicsEllipseItem(QRectF const&, QGraphicsItem*) */

QGraphicsEllipseItem * __thiscall
QGraphicsEllipseItem::QGraphicsEllipseItem
          (QGraphicsEllipseItem *this,QRectF *param_1,QGraphicsItem *param_2)

{
  QAbstractGraphicsShapeItemPrivate *pQVar1;

  pQVar1 = operator_new(0xe8);
  FUN_4195fcf8();
  QAbstractGraphicsShapeItem::QAbstractGraphicsShapeItem
            ((QAbstractGraphicsShapeItem *)this,pQVar1,param_2);
  *(undefined ***)this = &PTR__QGraphicsEllipseItem_41a2eb3c;
  setRect(this,param_1);
  return this;
}
