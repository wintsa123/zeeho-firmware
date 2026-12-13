// 功能：功能未能确认；可见对 QAbstractTransitionPrivate::machine、QStateMachinePrivate::get 的调用。
// 名称：FUN_415c9e24
// 地址：0x415c9e24
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415c9e24(int param_1)

{
  int iVar1;
  QStateMachine *pQVar2;
  QStateMachinePrivate *this;
  QSignalTransition *pQVar3;

  if (*(int *)(param_1 + 0x50) != -1) {
    pQVar3 = *(QSignalTransition **)(param_1 + 4);
    iVar1 = QAbstractTransitionPrivate::machine();
    if (iVar1 != 0) {
      pQVar2 = (QStateMachine *)QAbstractTransitionPrivate::machine();
      this = (QStateMachinePrivate *)QStateMachinePrivate::get(pQVar2);
      QStateMachinePrivate::unregisterSignalTransition(this,pQVar3);
      return;
    }
  }
  return;
}
