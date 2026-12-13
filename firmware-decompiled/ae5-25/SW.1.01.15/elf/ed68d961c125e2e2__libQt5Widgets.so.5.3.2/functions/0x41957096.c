// 功能：功能未能确认；可见对 QTransform::mapRect 的调用。
// 名称：mapRectToScene
// 地址：0x41957096
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mapRectToScene(QRectF const&) const */

float __thiscall QGraphicsItem::mapRectToScene(QGraphicsItem *this,QRectF *param_1)

{
  int iVar1;
  float fVar2;

  iVar1 = FUN_4195ff9a(*(undefined4 *)(this + 4));
  if (iVar1 == 0) {
    fVar2 = (float)QTransform::mapRect((QRectF *)(*(int *)(this + 4) + 0x50));
    return fVar2;
  }
  return *(float *)param_1 + *(float *)(*(int *)(this + 4) + 0x60);
}
