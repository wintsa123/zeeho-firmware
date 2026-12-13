// 功能：构造 QAnimationDriver 对象。
// 名称：QAnimationDriver
// 地址：0x414d3f0a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAnimationDriver::QAnimationDriver(QObject*) */

QAnimationDriver * __thiscall
QAnimationDriver::QAnimationDriver(QAnimationDriver *this,QObject *param_1)

{
  QObjectPrivate *this_00;

  this_00 = operator_new(0x50);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined8 *)(this_00 + 0x48) = 0;
  *(undefined ***)this_00 = &PTR_FUN_414d53e8_1_41786630;
  this_00[0x40] = (QObjectPrivate)0x0;
  QObject::QObject((QObject *)this,this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_417866a0;
  return this;
}
