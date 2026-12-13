// 功能：功能未能确认；可见对 mapFromScene、itemTransform 的调用。
// 名称：mapFromItem
// 地址：0x41959706
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mapFromItem(QGraphicsItem const*, QPainterPath const&) const */

QGraphicsItem * __thiscall
QGraphicsItem::mapFromItem(QGraphicsItem *this,QGraphicsItem *param_1,QPainterPath *param_2)

{
  QGraphicsItem aQStack_44 [48];

  if (param_2 == (QPainterPath *)0x0) {
    mapFromScene(this,(QPainterPath *)param_1);
  }
  else {
    itemTransform(aQStack_44,(bool *)param_2);
    QTransform::map((QPainterPath *)this);
  }
  return this;
}
