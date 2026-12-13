// 功能：发出 QGraphicsScale 的 setZScale 信号。
// 名称：setZScale
// 地址：0x419768e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScale::setZScale(float) */

void __thiscall QGraphicsScale::setZScale(QGraphicsScale *this,float param_1)

{
  if (*(float *)(*(int *)(this + 4) + 0x58) == param_1) {
    return;
  }
  *(float *)(*(int *)(this + 4) + 0x58) = param_1;
  QGraphicsTransform::update((QGraphicsTransform *)this);
  zScaleChanged(this);
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,4,(void **)0x0);
  return;
}
