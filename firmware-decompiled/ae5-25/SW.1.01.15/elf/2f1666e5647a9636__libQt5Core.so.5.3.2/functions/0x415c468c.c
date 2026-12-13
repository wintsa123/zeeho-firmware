// 功能：功能未能确认；可见对 QAbstractTransition::sourceState、QSignalTransition::senderObject 的调用。
// 名称：maybeRegisterSignalTransition
// 地址：0x415c468c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::maybeRegisterSignalTransition(QSignalTransition*) */

void QStateMachinePrivate::maybeRegisterSignalTransition(QSignalTransition *param_1)

{
  int iVar1;
  QObject *this;
  int iVar2;
  QSignalTransition *in_r1;
  QObject *this_00;
  undefined4 local_1c [2];

  if (*(int *)(param_1 + 0x6c) != 2) {
    return;
  }
  this_00 = *(QObject **)(param_1 + 4);
  local_1c[0] = QAbstractTransition::sourceState();
  iVar1 = FUN_415c80b0(param_1 + 0x78,local_1c);
  if (iVar1 == 0) {
    iVar1 = QSignalTransition::senderObject(in_r1);
    if (iVar1 == 0) {
      return;
    }
    this = (QObject *)QSignalTransition::senderObject(in_r1);
    iVar1 = QObject::thread(this);
    iVar2 = QObject::thread(this_00);
    if (iVar1 == iVar2) {
      return;
    }
  }
  registerSignalTransition((QStateMachinePrivate *)param_1,in_r1);
  return;
}
