// 功能：功能未能确认；可见对 QAbstractTransitionPrivate::get、QAbstractTransitionPrivate::emitTriggered 的调用。
// 名称：executeTransitionContent
// 地址：0x415c13d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::executeTransitionContent(QEvent*, QList<QAbstractTransition*> const&) */

void __thiscall
QStateMachinePrivate::executeTransitionContent
          (QStateMachinePrivate *this,QEvent *param_1,QList *param_2)

{
  int iVar1;
  int *piVar2;
  QAbstractTransitionPrivate *this_00;
  int iVar3;
  int iVar4;
  QAbstractTransition *pQVar5;

  iVar4 = 0;
  while( true ) {
    iVar3 = *(int *)param_2;
    if (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) <= iVar4) break;
    iVar1 = *(int *)(iVar3 + 8) + iVar4;
    iVar4 = iVar4 + 1;
    pQVar5 = *(QAbstractTransition **)(iVar3 + iVar1 * 4 + 0x10);
    piVar2 = (int *)QAbstractTransitionPrivate::get(pQVar5);
    (**(code **)(*piVar2 + 8))(piVar2,param_1);
    this_00 = (QAbstractTransitionPrivate *)QAbstractTransitionPrivate::get(pQVar5);
    QAbstractTransitionPrivate::emitTriggered(this_00);
  }
  return;
}
