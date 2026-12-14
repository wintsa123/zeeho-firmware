// 功能：实现 mapRectFromParent：处理相关业务逻辑；调用 QGraphicsItem::mapRectFromParent、FUN_4195f698、QTransform::QTransform、QGraphicsItemPrivate::combineTransformToParent、QTransform::inverted，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mapRectFromParent
// 地址：0x41958774
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mapRectFromParent(QRectF const&) const */

float __thiscall QGraphicsItem::mapRectFromParent(QGraphicsItem *this,QRectF *param_1)

{
  QGraphicsItemPrivate *this_00;
  float local_78;
  QTransform aQStack_68 [44];
  QRectF aQStack_3c [44];

  this_00 = *(QGraphicsItemPrivate **)(this + 4);
  if (*(int *)(this_00 + 0x48) == 0) {
    local_78 = (float)FUN_4195f698(this_00 + 0x2c);
    local_78 = *(float *)param_1 + local_78;
  }
  else {
    QTransform::QTransform(aQStack_68);
    QGraphicsItemPrivate::combineTransformToParent(this_00,aQStack_68,(QTransform *)0x0);
    QTransform::inverted((bool *)aQStack_3c);
    local_78 = (float)QTransform::mapRect(aQStack_3c);
  }
  return local_78;
}
