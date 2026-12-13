// 功能：功能未能确认；可见对 QAbstractTransition::sourceState、registerEventTransition 的调用。
// 名称：maybeRegisterEventTransition
// 地址：0x415c3230
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::maybeRegisterEventTransition(QEventTransition*) */

void QStateMachinePrivate::maybeRegisterEventTransition(QEventTransition *param_1)

{
  int iVar1;
  QEventTransition *in_r1;
  undefined4 local_14 [2];

  if (*(int *)(param_1 + 0x6c) == 2) {
    local_14[0] = QAbstractTransition::sourceState();
    iVar1 = FUN_415c80b0(param_1 + 0x78,local_14);
    if (iVar1 != 0) {
      registerEventTransition((QStateMachinePrivate *)param_1,in_r1);
    }
  }
  return;
}
