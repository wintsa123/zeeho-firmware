// 功能：功能未能确认；可见对 QTransform::QTransform、QGraphicsItemPrivate::combineTransformToParent 的调用。
// 名称：mapToParent
// 地址：0x41958634
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mapToParent(QPointF const&) const */

undefined8 __thiscall QGraphicsItem::mapToParent(QGraphicsItem *this,QPointF *param_1)

{
  QGraphicsItemPrivate *this_00;
  undefined8 uVar1;
  QTransform aQStack_3c [44];

  this_00 = *(QGraphicsItemPrivate **)(this + 4);
  if (*(int *)(this_00 + 0x48) == 0) {
    uVar1 = CONCAT44(*(float *)(param_1 + 4) + *(float *)(this_00 + 0x30),
                     *(float *)param_1 + *(float *)(this_00 + 0x2c));
  }
  else {
    QTransform::QTransform(aQStack_3c);
    QGraphicsItemPrivate::combineTransformToParent(this_00,aQStack_3c,(QTransform *)0x0);
    uVar1 = QTransform::map((QPointF *)aQStack_3c);
  }
  return uVar1;
}
