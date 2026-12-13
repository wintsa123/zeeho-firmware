// 功能：功能未能确认；可见对 mapToScene、itemTransform 的调用。
// 名称：mapToItem
// 地址：0x419590ea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mapToItem(QGraphicsItem const*, QPainterPath const&) const */

QGraphicsItem * __thiscall
QGraphicsItem::mapToItem(QGraphicsItem *this,QGraphicsItem *param_1,QPainterPath *param_2)

{
  QGraphicsItem aQStack_3c [44];

  if (param_2 == (QPainterPath *)0x0) {
    mapToScene(this,(QPainterPath *)param_1);
  }
  else {
    itemTransform(aQStack_3c,(bool *)param_1);
    QTransform::map((QPainterPath *)this);
  }
  return this;
}
