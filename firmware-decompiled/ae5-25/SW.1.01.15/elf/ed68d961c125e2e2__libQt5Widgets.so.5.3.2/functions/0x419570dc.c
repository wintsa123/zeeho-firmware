// 功能：功能未能确认；可见对 QTransform::inverted、QTransform::mapRect 的调用。
// 名称：mapRectFromScene
// 地址：0x419570dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mapRectFromScene(QRectF const&) const */

float __thiscall QGraphicsItem::mapRectFromScene(QGraphicsItem *this,QRectF *param_1)

{
  int iVar1;
  float local_3c [12];

  iVar1 = FUN_4195ff9a(*(undefined4 *)(this + 4));
  if (iVar1 == 0) {
    QTransform::inverted((bool *)local_3c);
    local_3c[0] = (float)QTransform::mapRect((QRectF *)local_3c);
  }
  else {
    local_3c[0] = *(float *)param_1 - *(float *)(*(int *)(this + 4) + 0x60);
  }
  return local_3c[0];
}
