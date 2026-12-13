// 功能：发出 QGraphicsRotation 的 setAngle 信号。
// 名称：setAngle
// 地址：0x419769c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsRotation::setAngle(float) */

void __thiscall QGraphicsRotation::setAngle(QGraphicsRotation *this,float param_1)

{
  if (*(float *)(*(int *)(this + 4) + 0x50) == param_1) {
    return;
  }
  *(float *)(*(int *)(this + 4) + 0x50) = param_1;
  QGraphicsTransform::update((QGraphicsTransform *)this);
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
  return;
}
