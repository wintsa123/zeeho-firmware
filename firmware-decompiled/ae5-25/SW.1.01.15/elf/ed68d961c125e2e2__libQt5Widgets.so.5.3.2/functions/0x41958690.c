// 功能：实现 mapToParent：处理相关业务逻辑；调用 QGraphicsItem::mapToParent、QPolygonF::QPolygonF、QTransform::QTransform、QGraphicsItemPrivate::combineTransformToParent、QTransform::map，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mapToParent
// 地址：0x41958690
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mapToParent(QRectF const&) const */

QRectF * QGraphicsItem::mapToParent(QRectF *param_1)

{
  int in_r1;
  QRectF *in_r2;
  QGraphicsItemPrivate *this;
  QPolygonF aQStack_48 [4];
  float local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;

  this = *(QGraphicsItemPrivate **)(in_r1 + 4);
  if (*(int *)(this + 0x48) == 0) {
    local_38 = *(undefined4 *)(in_r2 + 0xc);
    local_3c = *(undefined4 *)(in_r2 + 8);
    local_40 = *(float *)(in_r2 + 4) + *(float *)(this + 0x30);
    local_44 = *(float *)in_r2 + *(float *)(this + 0x2c);
    QPolygonF::QPolygonF((QPolygonF *)param_1,(QRectF *)&local_44);
  }
  else {
    QTransform::QTransform((QTransform *)&local_44);
    QGraphicsItemPrivate::combineTransformToParent(this,(QTransform *)&local_44,(QTransform *)0x0);
    QPolygonF::QPolygonF(aQStack_48,in_r2);
    QTransform::map((QPolygonF *)param_1);
    FUN_418a7f48(aQStack_48);
  }
  return param_1;
}
