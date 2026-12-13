// 功能：QGraphicsScene：添加 Polygon。
// 名称：addPolygon
// 地址：0x4196c9da
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::addPolygon(QPolygonF const&, QPen const&, QBrush const&) */

QGraphicsPolygonItem * QGraphicsScene::addPolygon(QPolygonF *param_1,QPen *param_2,QBrush *param_3)

{
  QGraphicsPolygonItem *this;

  this = operator_new(8);
  QGraphicsPolygonItem::QGraphicsPolygonItem(this,(QPolygonF *)param_2,(QGraphicsItem *)0x0);
  QAbstractGraphicsShapeItem::setPen((QAbstractGraphicsShapeItem *)this,(QPen *)param_3);
  QAbstractGraphicsShapeItem::setBrush((QBrush *)this);
  addItem((QGraphicsScene *)param_1,(QGraphicsItem *)this);
  return this;
}
