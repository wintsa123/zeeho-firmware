// 功能：QGraphicsScene：添加 SimpleText。
// 名称：addSimpleText
// 地址：0x4196ca7c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::addSimpleText(QString const&, QFont const&) */

QGraphicsSimpleTextItem * __thiscall
QGraphicsScene::addSimpleText(QGraphicsScene *this,QString *param_1,QFont *param_2)

{
  QGraphicsSimpleTextItem *this_00;

  this_00 = operator_new(8);
  QGraphicsSimpleTextItem::QGraphicsSimpleTextItem(this_00,param_1,(QGraphicsItem *)0x0);
  QGraphicsSimpleTextItem::setFont(this_00,param_2);
  addItem(this,(QGraphicsItem *)this_00);
  return this_00;
}
