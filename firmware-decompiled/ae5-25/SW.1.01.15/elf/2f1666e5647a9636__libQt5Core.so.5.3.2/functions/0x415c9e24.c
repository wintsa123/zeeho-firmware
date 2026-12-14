// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractTransitionPrivate::machine、QStateMachinePrivate::get、QStateMachinePrivate::unregisterSignalTransition，根据条件分支处理，读写参数对象字段。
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
