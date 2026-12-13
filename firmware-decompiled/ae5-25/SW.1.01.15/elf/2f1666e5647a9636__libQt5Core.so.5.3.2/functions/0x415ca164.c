// 功能：构造 QEventTransition 对象。
// 名称：QEventTransition
// 地址：0x415ca164
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventTransition::QEventTransition(QEventTransitionPrivate&, QObject*, QEvent::Type, QState*) */

QEventTransition * __thiscall
QEventTransition::QEventTransition
          (QEventTransition *this,QAbstractTransitionPrivate *param_1,undefined4 param_2,
          undefined4 param_4,QState *param_5)

{
  QEventTransitionPrivate *this_00;

  QAbstractTransition::QAbstractTransition((QAbstractTransition *)this,param_1,param_5);
  this_00 = *(QEventTransitionPrivate **)(this + 4);
  *(undefined ***)this = &PTR_metaObject_417896c0;
  *(undefined4 *)(this_00 + 0x4c) = param_2;
  *(undefined4 *)(this_00 + 0x50) = param_4;
  this_00[0x48] = (QEventTransitionPrivate)0x0;
  QEventTransitionPrivate::maybeRegister(this_00);
  return this;
}
