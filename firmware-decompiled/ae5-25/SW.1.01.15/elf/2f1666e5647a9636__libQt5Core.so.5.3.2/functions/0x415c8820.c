// 功能：构造 QAbstractState 对象。
// 名称：QAbstractState
// 地址：0x415c8820
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractState::QAbstractState(QState*) */

QAbstractState * __thiscall QAbstractState::QAbstractState(QAbstractState *this,QState *param_1)

{
  QObjectPrivate *pQVar1;

  pQVar1 = operator_new(0x48);
  FUN_415c8790(pQVar1,0);
  QObject::QObject((QObject *)this,pQVar1,(QObject *)param_1);
  *(undefined ***)this = &PTR_metaObject_41789468;
  return this;
}
