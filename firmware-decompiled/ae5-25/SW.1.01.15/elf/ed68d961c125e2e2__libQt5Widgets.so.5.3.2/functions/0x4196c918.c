// 功能：QGraphicsScene：添加 Ellipse。
// 名称：addEllipse
// 地址：0x4196c918
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::addEllipse(QRectF const&, QPen const&, QBrush const&) */

QGraphicsEllipseItem * QGraphicsScene::addEllipse(QRectF *param_1,QPen *param_2,QBrush *param_3)

{
  QGraphicsEllipseItem *this;

  this = operator_new(8);
  QGraphicsEllipseItem::QGraphicsEllipseItem(this,(QRectF *)param_2,(QGraphicsItem *)0x0);
  QAbstractGraphicsShapeItem::setPen((QAbstractGraphicsShapeItem *)this,(QPen *)param_3);
  QAbstractGraphicsShapeItem::setBrush((QBrush *)this);
  addItem((QGraphicsScene *)param_1,(QGraphicsItem *)this);
  return this;
}
