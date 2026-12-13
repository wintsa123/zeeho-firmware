// 功能：功能未能确认；可见对 QObject::senderSignalIndex、QMetaObject::cast 的调用。
// 名称：FUN_415c5270
// 地址：0x415c5270
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415c5270(int param_1,void **param_2)

{
  int iVar1;
  QStateMachine *pQVar2;
  QStateMachinePrivate *this;
  QObject *pQVar3;

  iVar1 = QObject::senderSignalIndex();
  pQVar2 = (QStateMachine *)
           QMetaObject::cast((QMetaObject *)&QStateMachine::staticMetaObject,
                             *(QObject **)(*(int *)(param_1 + 4) + 8));
  this = (QStateMachinePrivate *)QStateMachinePrivate::get(pQVar2);
  pQVar3 = (QObject *)QObject::sender();
  QStateMachinePrivate::handleTransitionSignal(this,pQVar3,iVar1,param_2);
  return;
}
