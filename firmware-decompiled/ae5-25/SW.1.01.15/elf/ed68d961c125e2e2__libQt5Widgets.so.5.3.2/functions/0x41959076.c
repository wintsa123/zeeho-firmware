// 功能：功能未能确认；可见对 mapRectFromScene、itemTransform 的调用。
// 名称：mapRectFromItem
// 地址：0x41959076
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mapRectFromItem(QGraphicsItem const*, QRectF const&) const */

undefined4 __thiscall
QGraphicsItem::mapRectFromItem(QGraphicsItem *this,QGraphicsItem *param_1,QRectF *param_2)

{
  undefined4 uVar1;
  QGraphicsItem aQStack_3c [48];

  if (param_1 == (QGraphicsItem *)0x0) {
    uVar1 = mapRectFromScene(this,param_2);
  }
  else {
    itemTransform(aQStack_3c,(bool *)param_1);
    uVar1 = QTransform::mapRect((QRectF *)aQStack_3c);
  }
  return uVar1;
}
