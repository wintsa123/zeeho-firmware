// 功能：QStateMachinePrivate：判断是否为 InFinalState。
// 名称：isInFinalState
// 地址：0x415c3178
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::isInFinalState(QAbstractState*) const */

int __thiscall
QStateMachinePrivate::isInFinalState(QStateMachinePrivate *this,QAbstractState *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  QAbstractState **ppQVar5;
  int iVar6;
  QStateMachinePrivate *pQStack_20;
  QAbstractState *local_1c;

  pQStack_20 = this;
  local_1c = param_1;
  iVar1 = isCompound((QAbstractState *)this);
  if (iVar1 == 0) {
    iVar1 = isParallel(param_1);
    if (iVar1 == 0) {
      return 0;
    }
    iVar6 = toStandardState(param_1);
    uVar4 = 0;
    if (iVar6 != 0) {
      uVar4 = *(undefined4 *)(iVar6 + 4);
    }
    ppQVar5 = &local_1c;
    FUN_415c90a6(ppQVar5,uVar4);
    for (iVar6 = 0; iVar3 = FUN_415c5f82(ppQVar5), iVar6 < iVar3; iVar6 = iVar6 + 1) {
      puVar2 = (undefined4 *)FUN_415c5f8c(ppQVar5,iVar6);
      iVar3 = isInFinalState(this,(QAbstractState *)*puVar2);
      if (iVar3 == 0) {
        iVar1 = 0;
        break;
      }
    }
  }
  else {
    iVar1 = toStandardState(param_1);
    uVar4 = 0;
    if (iVar1 != 0) {
      uVar4 = *(undefined4 *)(iVar1 + 4);
    }
    FUN_415c90a6(&pQStack_20,uVar4);
    for (iVar6 = 0; iVar1 = FUN_415c5f82(&pQStack_20), iVar6 < iVar1; iVar6 = iVar6 + 1) {
      puVar2 = (undefined4 *)FUN_415c5f8c(&pQStack_20,iVar6);
      local_1c = (QAbstractState *)*puVar2;
      iVar1 = isFinal(local_1c);
      if ((iVar1 != 0) &&
         (iVar1 = FUN_415c80b0(this + 0x78,&local_1c), ppQVar5 = (QAbstractState **)&pQStack_20,
         iVar1 != 0)) goto LAB_415c31d0;
    }
    iVar1 = 0;
    ppQVar5 = (QAbstractState **)&pQStack_20;
  }
LAB_415c31d0:
  FUN_415c64fa(ppQVar5);
  return iVar1;
}
