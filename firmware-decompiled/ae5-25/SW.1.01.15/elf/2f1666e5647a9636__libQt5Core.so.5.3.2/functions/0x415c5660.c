// 功能：QStateMachinePrivate：添加 StatesToEnter。
// 名称：addStatesToEnter
// 地址：0x415c5660
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::addStatesToEnter(QAbstractState*, QState*, QSet<QAbstractState*>&,
   QSet<QAbstractState*>&) */

void __thiscall
QStateMachinePrivate::addStatesToEnter
          (QStateMachinePrivate *this,QAbstractState *param_1,QState *param_2,QSet *param_3,
          QSet *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  QAbstractState *pQVar5;
  QState *pQVar6;
  undefined4 uVar7;
  QAbstractState *local_34;
  undefined1 auStack_30 [4];
  undefined1 *local_2c [2];

  local_34 = param_1;
  iVar1 = toHistoryState(param_1);
  if (iVar1 == 0) {
    pQVar5 = (QAbstractState *)rootState(this);
    if (local_34 != pQVar5) {
      FUN_415c80c6(local_2c,param_3,&local_34);
      iVar1 = isParallel(local_34);
      if (iVar1 == 0) {
        iVar1 = isCompound((QAbstractState *)this);
        if (iVar1 != 0) {
          FUN_415c80c6(local_2c,param_4,&local_34);
          pQVar6 = (QState *)toStandardState(local_34);
          pQVar5 = (QAbstractState *)QState::initialState(pQVar6);
          if (pQVar5 == (QAbstractState *)0x0) {
            setError(this,1,pQVar6);
            return;
          }
          addStatesToEnter(this,pQVar5,pQVar6,param_3,param_4);
        }
      }
      else {
        pQVar6 = (QState *)toStandardState(local_34);
        if (pQVar6 == (QState *)0x0) {
          uVar7 = 0;
        }
        else {
          uVar7 = *(undefined4 *)(pQVar6 + 4);
        }
        FUN_415c90a6(local_2c,uVar7);
        for (iVar1 = 0; iVar2 = FUN_415c5f82(local_2c), iVar1 < iVar2; iVar1 = iVar1 + 1) {
          puVar4 = (undefined4 *)FUN_415c5f8c(local_2c,iVar1);
          addStatesToEnter(this,(QAbstractState *)*puVar4,pQVar6,param_3,param_4);
        }
        FUN_415c64fa(local_2c);
      }
      addAncestorStatesToEnter((QAbstractState *)this,(QState *)local_34,(QSet *)param_2,param_3);
    }
  }
  else {
    iVar2 = FUN_415c962c();
    FUN_415c6190(auStack_30,iVar2 + 0x50);
    iVar3 = FUN_415c5fe2(auStack_30);
    iVar2 = 0;
    if (iVar3 == 0) {
      for (; iVar1 = FUN_415c5f82(auStack_30), iVar2 < iVar1; iVar2 = iVar2 + 1) {
        puVar4 = (undefined4 *)FUN_415c5f8c(auStack_30,iVar2);
        addStatesToEnter(this,(QAbstractState *)*puVar4,param_2,param_3,param_4);
      }
    }
    else {
      local_2c[0] = QListData::shared_null;
      iVar2 = FUN_415c962c(iVar1);
      if (*(int *)(iVar2 + 0x48) != 0) {
        iVar2 = FUN_415c962c(iVar1);
        FUN_415c6730(local_2c,iVar2 + 0x48);
      }
      iVar3 = FUN_415c5fe2(local_2c);
      iVar2 = 0;
      if (iVar3 == 0) {
        for (; iVar1 = FUN_415c5f82(local_2c), iVar2 < iVar1; iVar2 = iVar2 + 1) {
          puVar4 = (undefined4 *)FUN_415c5f8c(local_2c,iVar2);
          addStatesToEnter(this,(QAbstractState *)*puVar4,param_2,param_3,param_4);
        }
      }
      else {
        setError(this,2,iVar1);
      }
      FUN_415c64fa(local_2c);
    }
    FUN_415c64fa(auStack_30);
  }
  return;
}
