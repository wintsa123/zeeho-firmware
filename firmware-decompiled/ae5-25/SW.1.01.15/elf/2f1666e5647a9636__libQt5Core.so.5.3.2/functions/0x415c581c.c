// 功能：QStateMachinePrivate：添加 AncestorStatesToEnter。
// 名称：addAncestorStatesToEnter
// 地址：0x415c581c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::addAncestorStatesToEnter(QAbstractState*, QState*, QSet<QAbstractState*>&,
   QSet<QAbstractState*>&) */

void QStateMachinePrivate::addAncestorStatesToEnter
               (QAbstractState *param_1,QState *param_2,QSet *param_3,QSet *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  QAbstractState *pQVar5;
  QAbstractState *this;
  int iVar6;
  QSet *in_stack_00000000;
  int local_38;
  undefined1 auStack_34 [4];
  QAbstractState *local_30;
  QAbstractState *local_2c [2];

  properAncestors((QStateMachinePrivate *)&local_38,(QAbstractState *)param_2,(QState *)param_3);
  iVar6 = 0;
  do {
    if (*(int *)(local_38 + 0xc) - *(int *)(local_38 + 8) <= iVar6) {
      FUN_415c6510((QStateMachinePrivate *)&local_38);
      return;
    }
    this = *(QAbstractState **)(local_38 + (*(int *)(local_38 + 8) + iVar6) * 4 + 0x10);
    iVar1 = QAbstractState::parentState(this);
    if (iVar1 != 0) {
      local_30 = this;
      FUN_415c80c6(local_2c,param_4,&local_30);
      iVar1 = isParallel(this);
      if (iVar1 != 0) {
        if (this == (QAbstractState *)0x0) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(undefined4 *)(this + 4);
        }
        FUN_415c90a6(auStack_34,uVar4);
        for (iVar1 = 0; iVar2 = FUN_415c5f82(auStack_34), iVar1 < iVar2; iVar1 = iVar1 + 1) {
          puVar3 = (undefined4 *)FUN_415c5f8c(auStack_34,iVar1);
          pQVar5 = (QAbstractState *)*puVar3;
          local_30 = (QAbstractState *)0x0;
          FUN_415c5ff0(local_2c,param_4);
          local_30 = local_2c[0];
          while (*(QAbstractState **)param_4 != local_30) {
            iVar2 = isDescendantOf(*(QAbstractState **)(local_30 + 8),pQVar5);
            if (iVar2 != 0) goto LAB_415c58c2;
            FUN_415c679a(&local_30);
          }
          addStatesToEnter((QStateMachinePrivate *)param_1,pQVar5,(QState *)this,param_4,
                           in_stack_00000000);
LAB_415c58c2:
        }
        FUN_415c64fa(auStack_34);
      }
    }
    iVar6 = iVar6 + 1;
  } while( true );
}
