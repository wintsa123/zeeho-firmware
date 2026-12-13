// 功能：QGraphicsScene：添加 Pixmap。
// 名称：addPixmap
// 地址：0x4196c9b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::addPixmap(QPixmap const&) */

QGraphicsPixmapItem * __thiscall QGraphicsScene::addPixmap(QGraphicsScene *this,QPixmap *param_1)

{
  QGraphicsPixmapItem *this_00;

  this_00 = operator_new(8);
  QGraphicsPixmapItem::QGraphicsPixmapItem(this_00,param_1,(QGraphicsItem *)0x0);
  addItem(this,(QGraphicsItem *)this_00);
  return this_00;
}
