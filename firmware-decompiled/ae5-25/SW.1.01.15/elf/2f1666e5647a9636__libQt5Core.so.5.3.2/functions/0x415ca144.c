// 功能：构造 QEventTransition 对象。
// 名称：QEventTransition
// 地址：0x415ca144
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventTransition::QEventTransition(QEventTransitionPrivate&, QState*) */

QEventTransition * __thiscall
QEventTransition::QEventTransition
          (QEventTransition *this,QEventTransitionPrivate *param_1,QState *param_2)

{
  QAbstractTransition::QAbstractTransition
            ((QAbstractTransition *)this,(QAbstractTransitionPrivate *)param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_417896c0;
  return this;
}
