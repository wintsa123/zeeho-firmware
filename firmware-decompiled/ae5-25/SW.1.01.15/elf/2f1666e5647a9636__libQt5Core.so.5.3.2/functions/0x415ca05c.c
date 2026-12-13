// 功能：功能未能确认；可见对 QAbstractTransitionPrivate::machine、QStateMachinePrivate::get 的调用。
// 名称：unregister
// 地址：0x415ca05c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventTransitionPrivate::unregister() */

void __thiscall QEventTransitionPrivate::unregister(QEventTransitionPrivate *this)

{
  int iVar1;
  QStateMachine *pQVar2;
  QStateMachinePrivate *this_00;
  QEventTransition *pQVar3;

  if (this[0x48] != (QEventTransitionPrivate)0x0) {
    pQVar3 = *(QEventTransition **)(this + 4);
    iVar1 = QAbstractTransitionPrivate::machine();
    if (iVar1 != 0) {
      pQVar2 = (QStateMachine *)QAbstractTransitionPrivate::machine();
      this_00 = (QStateMachinePrivate *)QStateMachinePrivate::get(pQVar2);
      QStateMachinePrivate::unregisterEventTransition(this_00,pQVar3);
      return;
    }
  }
  return;
}
