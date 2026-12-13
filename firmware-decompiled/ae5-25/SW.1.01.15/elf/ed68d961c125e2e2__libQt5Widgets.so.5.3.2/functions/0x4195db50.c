// 功能：构造 QGraphicsPixmapItem 对象。
// 名称：QGraphicsPixmapItem
// 地址：0x4195db50
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsPixmapItem::QGraphicsPixmapItem(QPixmap const&, QGraphicsItem*) */

QGraphicsPixmapItem * __thiscall
QGraphicsPixmapItem::QGraphicsPixmapItem
          (QGraphicsPixmapItem *this,QPixmap *param_1,QGraphicsItem *param_2)

{
  QGraphicsItemPrivate *pQVar1;

  pQVar1 = operator_new(0xe8);
  FUN_4195fd70();
  QGraphicsItem::QGraphicsItem((QGraphicsItem *)this,pQVar1,param_2);
  *(undefined ***)this = &PTR__QGraphicsPixmapItem_41a2ed10;
  setPixmap((QPixmap *)this);
  return this;
}
