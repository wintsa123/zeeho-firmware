// 功能：QStateMachinePrivate：注销 Transition。
// 名称：unregisterTransition
// 地址：0x415c4818
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::unregisterTransition(QAbstractTransition*) */

void __thiscall
QStateMachinePrivate::unregisterTransition(QStateMachinePrivate *this,QAbstractTransition *param_1)

{
  QSignalTransition *pQVar1;
  QEventTransition *pQVar2;

  pQVar1 = (QSignalTransition *)
           QMetaObject::cast((QMetaObject *)&QSignalTransition::staticMetaObject,(QObject *)param_1)
  ;
  if (pQVar1 != (QSignalTransition *)0x0) {
    unregisterSignalTransition(this,pQVar1);
    return;
  }
  pQVar2 = (QEventTransition *)
           QMetaObject::cast((QMetaObject *)&QEventTransition::staticMetaObject,(QObject *)param_1);
  if (pQVar2 == (QEventTransition *)0x0) {
    return;
  }
  unregisterEventTransition(this,pQVar2);
  return;
}
