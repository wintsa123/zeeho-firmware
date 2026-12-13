// 功能：QGraphicsScene：添加 Path。
// 名称：addPath
// 地址：0x4196c97e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::addPath(QPainterPath const&, QPen const&, QBrush const&) */

QGraphicsPathItem * QGraphicsScene::addPath(QPainterPath *param_1,QPen *param_2,QBrush *param_3)

{
  QGraphicsPathItem *this;

  this = operator_new(8);
  QGraphicsPathItem::QGraphicsPathItem(this,(QPainterPath *)param_2,(QGraphicsItem *)0x0);
  QAbstractGraphicsShapeItem::setPen((QAbstractGraphicsShapeItem *)this,(QPen *)param_3);
  QAbstractGraphicsShapeItem::setBrush((QBrush *)this);
  addItem((QGraphicsScene *)param_1,(QGraphicsItem *)this);
  return this;
}
