// 功能：QGraphicsScene：添加 文本。
// 名称：addText
// 地址：0x4196ca4e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::addText(QString const&, QFont const&) */

QGraphicsTextItem * QGraphicsScene::addText(QString *param_1,QFont *param_2)

{
  QGraphicsTextItem *this;

  this = operator_new(0x14);
  QGraphicsTextItem::QGraphicsTextItem(this,(QString *)param_2,(QGraphicsItem *)0x0);
  QGraphicsTextItem::setFont((QFont *)this);
  addItem((QGraphicsScene *)param_1,(QGraphicsItem *)(this + 8));
  return this;
}
