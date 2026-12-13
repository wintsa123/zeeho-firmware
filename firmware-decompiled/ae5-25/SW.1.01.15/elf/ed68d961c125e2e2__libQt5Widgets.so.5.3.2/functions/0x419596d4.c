// 功能：功能未能确认；可见对 mapFromScene、itemTransform 的调用。
// 名称：mapFromItem
// 地址：0x419596d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mapFromItem(QGraphicsItem const*, QPolygonF const&) const */

QGraphicsItem * __thiscall
QGraphicsItem::mapFromItem(QGraphicsItem *this,QGraphicsItem *param_1,QPolygonF *param_2)

{
  QGraphicsItem aQStack_44 [48];

  if (param_2 == (QPolygonF *)0x0) {
    mapFromScene(this,(QPolygonF *)param_1);
  }
  else {
    itemTransform(aQStack_44,(bool *)param_2);
    QTransform::map((QPolygonF *)this);
  }
  return this;
}
