// 功能：功能未能确认；可见对 mapRectToScene、itemTransform 的调用。
// 名称：mapRectToItem
// 地址：0x41959012
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mapRectToItem(QGraphicsItem const*, QRectF const&) const */

undefined4 __thiscall
QGraphicsItem::mapRectToItem(QGraphicsItem *this,QGraphicsItem *param_1,QRectF *param_2)

{
  undefined4 local_4c;
  QGraphicsItem local_3c [44];

  if (param_1 == (QGraphicsItem *)0x0) {
    local_4c = mapRectToScene(this,param_2);
  }
  else {
    itemTransform(local_3c,(bool *)this);
    local_4c = QTransform::mapRect((QRectF *)local_3c);
  }
  return local_4c;
}
