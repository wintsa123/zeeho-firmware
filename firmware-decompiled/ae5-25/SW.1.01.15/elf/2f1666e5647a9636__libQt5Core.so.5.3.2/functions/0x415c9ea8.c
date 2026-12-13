// 功能：构造 QSignalTransition 对象。
// 名称：QSignalTransition
// 地址：0x415c9ea8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSignalTransition::QSignalTransition(QObject const*, char const*, QState*) */

QSignalTransition * __thiscall
QSignalTransition::QSignalTransition
          (QSignalTransition *this,QObject *param_1,char *param_2,QState *param_3)

{
  QAbstractTransitionPrivate *pQVar1;
  int iVar2;

  pQVar1 = operator_new(0x58);
  FUN_415c9dec();
  QAbstractTransition::QAbstractTransition((QAbstractTransition *)this,pQVar1,param_3);
  iVar2 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_4178965c;
  *(QObject **)(iVar2 + 0x48) = param_1;
  QByteArray::operator=((QByteArray *)(iVar2 + 0x4c),param_2);
  FUN_415c9e4c(iVar2);
  return this;
}
