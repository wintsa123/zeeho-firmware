// 功能：构造 QGraphicsWidget 对象。
// 名称：QGraphicsWidget
// 地址：0x4197d204
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::QGraphicsWidget(QGraphicsItem*, QFlags<Qt::WindowType>) */

QGraphicsWidget * __thiscall
QGraphicsWidget::QGraphicsWidget(QGraphicsWidget *this,undefined4 param_1,undefined4 param_3)

{
  QGraphicsItemPrivate *pQVar1;

  pQVar1 = operator_new(0xfc);
  *(undefined ***)pQVar1 = &PTR_FUN_4196061c_1_41a2f02c;
  *(undefined4 *)(pQVar1 + 8) = 0;
  *(undefined4 *)(pQVar1 + 0xc) = 0;
  *(undefined4 **)(pQVar1 + 4) = &QListData::shared_null;
  *(undefined4 *)(pQVar1 + 0x10) = 0;
  *(undefined4 *)(pQVar1 + 0x14) = 0;
  *(undefined4 *)(pQVar1 + 0x18) = 0;
  *(undefined4 *)(pQVar1 + 0x1c) = 0;
  *(undefined4 *)(pQVar1 + 0x20) = 0;
  *(undefined4 *)(pQVar1 + 0x24) = 0;
  *(undefined4 *)(pQVar1 + 0x2c) = 0;
  *(undefined4 *)(pQVar1 + 0x30) = 0;
  *(undefined4 **)(pQVar1 + 0x28) = &QHashData::shared_null;
  *(undefined4 *)(pQVar1 + 0x34) = 0;
  *(undefined4 *)(pQVar1 + 0x3c) = 0;
  *(undefined4 *)(pQVar1 + 0x40) = 0;
  *(undefined4 *)(pQVar1 + 0x38) = 0x3f800000;
  *(undefined4 **)(pQVar1 + 0x44) = &QListData::shared_null;
  *(undefined4 *)(pQVar1 + 0x48) = 0;
  *(undefined4 *)(pQVar1 + 0x4c) = 0;
  QTransform::QTransform((QTransform *)(pQVar1 + 0x50));
  *(undefined4 *)(pQVar1 + 0x9c) = 0;
  *(undefined4 **)(pQVar1 + 0x8c) = &QListData::shared_null;
  *(undefined4 *)(pQVar1 + 0x90) = 0;
  *(undefined4 *)(pQVar1 + 0x7c) = 0xffffffff;
  *(undefined4 *)(pQVar1 + 0x80) = 0xffffffff;
  *(undefined4 *)(pQVar1 + 0x84) = 0xffffffff;
  *(undefined4 *)(pQVar1 + 0x88) = 0;
  *(undefined4 *)(pQVar1 + 0x94) = 0;
  *(undefined4 *)(pQVar1 + 0x98) = 0;
  *(undefined4 **)(pQVar1 + 0xa0) = &QMapDataBase::shared_null;
  *(undefined4 *)(pQVar1 + 0xb0) = 0xffffffff;
  *(undefined4 *)(pQVar1 + 0xb4) = 0;
  *(undefined ***)pQVar1 = &PTR_FUN_419807fc_1_41a2f9c4;
  *(undefined4 *)(pQVar1 + 0xa4) = 0x800000bf;
  *(undefined4 *)(pQVar1 + 0xa8) = 0x300000;
  *(undefined4 *)(pQVar1 + 0xb8) = 0;
  *(undefined4 *)(pQVar1 + 0xbc) = 0;
  *(ushort *)(pQVar1 + 0xac) = *(ushort *)(pQVar1 + 0xac) & 0xf800 | 0x11;
  QPalette::QPalette((QPalette *)(pQVar1 + 0xc0));
  *(undefined4 *)(pQVar1 + 200) = 0;
  QFont::QFont((QFont *)(pQVar1 + 0xcc));
  *(undefined4 *)(pQVar1 + 0xd4) = 0;
  pQVar1[0xd9] = (QGraphicsItemPrivate)((byte)pQVar1[0xd9] & 0xc3);
  *(undefined4 *)(pQVar1 + 0xdc) = 0;
  *(undefined4 *)(pQVar1 + 0xe0) = 0;
  *(undefined4 *)(pQVar1 + 0xe4) = 0;
  *(undefined4 *)(pQVar1 + 0xe8) = 0;
  *(undefined4 *)(pQVar1 + 0xec) = 0;
  pQVar1[0xf0] = (QGraphicsItemPrivate)0x0;
  *(undefined4 *)(pQVar1 + 0xf4) = 0;
  *(undefined4 **)(pQVar1 + 0xf8) = &QListData::shared_null;
  QGraphicsObject::QGraphicsObject((QGraphicsObject *)this,pQVar1,(QGraphicsItem *)0x0);
  QGraphicsLayoutItem::QGraphicsLayoutItem
            ((QGraphicsLayoutItem *)(this + 0x10),(QGraphicsLayoutItem *)0x0,false);
  *(undefined ***)this = &PTR_metaObject_41a33928;
  *(undefined ***)(this + 8) = &PTR__QGraphicsWidget_41a339dc;
  *(undefined ***)(this + 0x10) = &PTR__QGraphicsWidget_41a33a78;
  FUN_41980a3c(*(undefined4 *)(this + 0xc),param_1,param_3);
  return this;
}
