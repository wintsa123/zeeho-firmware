// 功能：构造 QGraphicsItemGroup 对象。
// 名称：QGraphicsItemGroup
// 地址：0x4195dbcc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemGroup::QGraphicsItemGroup(QGraphicsItem*) */

QGraphicsItemGroup * __thiscall
QGraphicsItemGroup::QGraphicsItemGroup(QGraphicsItemGroup *this,QGraphicsItem *param_1)

{
  QGraphicsItemPrivate *pQVar1;

  pQVar1 = operator_new(200);
  FUN_4195f8bc();
  *(undefined ***)pQVar1 = &PTR_FUN_4196069c_1_41a2e6f8;
  *(undefined4 *)(pQVar1 + 0xb8) = 0;
  *(undefined4 *)(pQVar1 + 0xbc) = 0;
  *(undefined4 *)(pQVar1 + 0xc0) = 0;
  *(undefined4 *)(pQVar1 + 0xc4) = 0;
  QGraphicsItem::QGraphicsItem((QGraphicsItem *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR__QGraphicsItemGroup_41a2ef90;
  QGraphicsItem::setHandlesChildEvents(SUB41(this,0));
  return this;
}
