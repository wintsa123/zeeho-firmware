// 功能：构造 QGraphicsSimpleTextItem 对象。
// 名称：QGraphicsSimpleTextItem
// 地址：0x4195d9f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSimpleTextItem::QGraphicsSimpleTextItem(QGraphicsItem*) */

QGraphicsSimpleTextItem * __thiscall
QGraphicsSimpleTextItem::QGraphicsSimpleTextItem
          (QGraphicsSimpleTextItem *this,QGraphicsItem *param_1)

{
  QAbstractGraphicsShapeItemPrivate *pQVar1;

  pQVar1 = operator_new(0xec);
  FUN_4195fe0c();
  QAbstractGraphicsShapeItem::QAbstractGraphicsShapeItem
            ((QAbstractGraphicsShapeItem *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR__QGraphicsSimpleTextItem_41a2eef4;
  return this;
}
