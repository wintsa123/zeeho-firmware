// 功能：构造 QAbstractAnimation 对象。
// 名称：QAbstractAnimation
// 地址：0x414d4332
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractAnimation::QAbstractAnimation(QObject*) */

QAbstractAnimation * __thiscall
QAbstractAnimation::QAbstractAnimation(QAbstractAnimation *this,QObject *param_1)

{
  QObjectPrivate *this_00;

  this_00 = operator_new(0x60);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined4 *)(this_00 + 0x40) = 0;
  *(undefined4 *)(this_00 + 0x44) = 0;
  *(undefined4 *)(this_00 + 0x48) = 0;
  *(undefined4 *)(this_00 + 0x4c) = 0;
  *(undefined **)this_00 = &DAT_41782b10;
  *(undefined4 *)(this_00 + 0x58) = 0;
  *(undefined4 *)(this_00 + 0x5c) = 0;
  *(undefined4 *)(this_00 + 0x50) = 1;
  *(undefined4 *)(this_00 + 0x54) = 0;
  QObject::QObject((QObject *)this,this_00,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_41786658;
  QObject::setParent((QObject *)this);
  return this;
}
