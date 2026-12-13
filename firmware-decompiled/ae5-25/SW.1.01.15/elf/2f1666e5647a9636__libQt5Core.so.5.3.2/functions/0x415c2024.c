// 功能：QStateMachinePrivate：查找 LCA。
// 名称：findLCA
// 地址：0x415c2024
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::findLCA(QList<QAbstractState*> const&) const */

QAbstractState * __thiscall QStateMachinePrivate::findLCA(QStateMachinePrivate *this,QList *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  QAbstractState *pQVar3;
  QState *pQVar4;
  int iVar5;
  int iVar6;
  QAbstractState *pQVar7;
  QList *local_1c;

  local_1c = param_1;
  iVar1 = FUN_415c5fe2(param_1);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_415c5f8c(param_1,0);
    pQVar7 = (QAbstractState *)*puVar2;
    pQVar3 = (QAbstractState *)rootState(this);
    pQVar4 = (QState *)QAbstractState::parentState(pQVar3);
    properAncestors((QStateMachinePrivate *)&local_1c,pQVar7,pQVar4);
    iVar1 = 0;
    while( true ) {
      if (*(int *)(local_1c + 0xc) - *(int *)(local_1c + 8) <= iVar1) break;
      pQVar3 = *(QAbstractState **)(local_1c + (*(int *)(local_1c + 8) + iVar1) * 4 + 0x10);
      iVar5 = FUN_415c5f82(param_1);
      iVar6 = 1;
      while (iVar5 = iVar5 + -1, 0 < iVar5) {
        if (iVar6 == 0) goto LAB_415c2094;
        puVar2 = (undefined4 *)FUN_415c5f8c(param_1,iVar5);
        iVar6 = isDescendantOf((QAbstractState *)*puVar2,pQVar3);
      }
      if (iVar6 != 0) goto LAB_415c209c;
LAB_415c2094:
      iVar1 = iVar1 + 1;
    }
    pQVar3 = (QAbstractState *)0x0;
LAB_415c209c:
    FUN_415c6510((QStateMachinePrivate *)&local_1c);
  }
  else {
    pQVar3 = (QAbstractState *)0x0;
  }
  return pQVar3;
}
