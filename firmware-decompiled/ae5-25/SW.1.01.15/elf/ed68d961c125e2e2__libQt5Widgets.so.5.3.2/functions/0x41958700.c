// 功能：功能未能确认；可见对 QTransform::QTransform、QGraphicsItemPrivate::combineTransformToParent 的调用。
// 名称：mapRectToParent
// 地址：0x41958700
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mapRectToParent(QRectF const&) const */

float __thiscall QGraphicsItem::mapRectToParent(QGraphicsItem *this,QRectF *param_1)

{
  QGraphicsItemPrivate *this_00;
  float local_4c;
  QTransform aQStack_3c [44];

  this_00 = *(QGraphicsItemPrivate **)(this + 4);
  if (*(int *)(this_00 + 0x48) == 0) {
    local_4c = *(float *)param_1 + *(float *)(this_00 + 0x2c);
  }
  else {
    QTransform::QTransform(aQStack_3c);
    QGraphicsItemPrivate::combineTransformToParent(this_00,aQStack_3c,(QTransform *)0x0);
    local_4c = (float)QTransform::mapRect((QRectF *)aQStack_3c);
  }
  return local_4c;
}
