// 功能：实现 mapRectFromScene：处理相关业务逻辑；调用 QGraphicsViewPrivate::mapRectFromScene、updateScroll、QTransform::mapRect、__aeabi_l2f，根据条件分支处理，返回处理结果。
// 名称：mapRectFromScene
// 地址：0x41977258
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsViewPrivate::mapRectFromScene(QRectF const&) const */

float __thiscall QGraphicsViewPrivate::mapRectFromScene(QGraphicsViewPrivate *this,QRectF *param_1)

{
  float fVar1;
  float fVar2;

  if ((int)((uint)(byte)this[0x194] << 0x1a) < 0) {
    updateScroll(this);
  }
  if ((int)((uint)(byte)this[0x194] << 0x1b) < 0) {
    fVar2 = *(float *)param_1;
  }
  else {
    fVar2 = (float)QTransform::mapRect((QRectF *)(this + 0x1fc));
  }
  __aeabi_l2f(-*(int *)(this + 0x230),-*(int *)(this + 0x234) - (uint)(*(int *)(this + 0x230) != 0))
  ;
  fVar1 = (float)__aeabi_l2f(-*(int *)(this + 0x228),
                             -*(int *)(this + 0x22c) - (uint)(*(int *)(this + 0x228) != 0));
  return fVar1 + fVar2;
}
