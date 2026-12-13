// 功能：构造 QEventTransitionPrivate 对象。
// 名称：QEventTransitionPrivate
// 地址：0x415ca02c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventTransitionPrivate::QEventTransitionPrivate() */

QEventTransitionPrivate * __thiscall
QEventTransitionPrivate::QEventTransitionPrivate(QEventTransitionPrivate *this)

{
  QAbstractTransitionPrivate::QAbstractTransitionPrivate((QAbstractTransitionPrivate *)this);
  *(undefined ***)this = &PTR_FUN_415ca250_1_4178814c;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  this[0x48] = (QEventTransitionPrivate)0x0;
  return this;
}
