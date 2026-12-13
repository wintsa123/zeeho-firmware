// 功能：功能未能确认；可见对 QAbstractTransitionPrivate::machine、QStateMachinePrivate::get 的调用。
// 名称：maybeRegister
// 地址：0x415ca084
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventTransitionPrivate::maybeRegister() */

void __thiscall QEventTransitionPrivate::maybeRegister(QEventTransitionPrivate *this)

{
  int iVar1;
  QStateMachine *pQVar2;
  QStateMachinePrivate *this_00;
  QEventTransition *pQVar3;
  QEventTransition *apQStack_14 [3];

  pQVar3 = *(QEventTransition **)(this + 4);
  pQVar2 = (QStateMachine *)QAbstractTransitionPrivate::machine();
  if (pQVar2 == (QStateMachine *)0x0) {
    return;
  }
  this_00 = (QStateMachinePrivate *)QStateMachinePrivate::get(pQVar2);
  if (*(int *)(this_00 + 0x6c) == 2) {
    apQStack_14[0] = pQVar3;
    apQStack_14[0] = (QEventTransition *)QAbstractTransition::sourceState();
    iVar1 = FUN_415c80b0(this_00 + 0x78,apQStack_14);
    if (iVar1 != 0) {
      QStateMachinePrivate::registerEventTransition(this_00,pQVar3);
    }
  }
  return;
}
