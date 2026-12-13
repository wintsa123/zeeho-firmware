// 功能：构造 QAnimationDriver 对象。
// 名称：QAnimationDriver
// 地址：0x414d3f6c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAnimationDriver::QAnimationDriver(QAnimationDriverPrivate&, QObject*) */

QAnimationDriver * __thiscall
QAnimationDriver::QAnimationDriver
          (QAnimationDriver *this,QAnimationDriverPrivate *param_1,QObject *param_2)

{
  QObject::QObject((QObject *)this,(QObjectPrivate *)param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_417866a0;
  return this;
}
