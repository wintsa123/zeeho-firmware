// 功能：功能未能确认；可见对 mapFromScene、itemTransform 的调用。
// 名称：mapFromItem
// 地址：0x4195928a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mapFromItem(QGraphicsItem const*, QPointF const&) const */

undefined8 __thiscall
QGraphicsItem::mapFromItem(QGraphicsItem *this,QGraphicsItem *param_1,QPointF *param_2)

{
  undefined8 uVar1;
  QGraphicsItem local_3c [44];

  if (param_1 == (QGraphicsItem *)0x0) {
    uVar1 = mapFromScene(this,param_2);
  }
  else {
    itemTransform(local_3c,(bool *)param_1);
    uVar1 = QTransform::map((QPointF *)local_3c);
  }
  return uVar1;
}
