// 功能：实现 enterStates：处理相关业务逻辑；调用 QStateMachinePrivate::enterStates、FUN_415c5f82、FUN_415c5f8c、FUN_415c80c6、registerTransitions，操作全局量 LAB_415c4442、LAB_415c4678，根据条件分支处理，包含循环遍历。
// 名称：enterStates
// 地址：0x415c43da
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::enterStates(QEvent*, QList<QAbstractState*> const&, QList<QAbstractState*>
   const&, QSet<QAbstractState*> const&, QHash<QAbstractState*, QList<QPropertyAssignment> >&,
   QList<QAbstractAnimation*> const&) */

void __thiscall
QStateMachinePrivate::enterStates
          (QStateMachinePrivate *this,QEvent *param_1,QList *param_2,QList *param_3,QSet *param_4,
          QHash *param_5,QList *param_6)

{
  int iVar1;
  undefined4 *puVar2;
  QObject *pQVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  QAbstractState *pQVar7;
  QAbstractState *pQVar8;
  QState *pQVar9;
  int iVar10;
  QByteArray *pQVar11;
  int iVar12;
  QAbstractState *local_40;
  undefined *local_3c;
  undefined *local_38 [5];

  for (iVar12 = 0; iVar1 = FUN_415c5f82(param_3), iVar12 < iVar1; iVar12 = iVar12 + 1) {
    puVar2 = (undefined4 *)FUN_415c5f8c(param_3,iVar12);
    local_40 = (QAbstractState *)*puVar2;
    FUN_415c80c6((QList *)local_38,this + 0x78,&local_40);
    registerTransitions(this,local_40);
    initializeAnimations(this,local_40,param_6,param_2,param_5);
    if (*(int *)(*(int *)param_5 + 0xc) == 0) {
LAB_415c4442:
      local_3c = QListData::shared_null;
    }
    else {
      piVar6 = (int *)FUN_415c688c(param_5,&local_40,0);
      if (*piVar6 == *(int *)param_5) goto LAB_415c4442;
      FUN_415c69d0(&local_3c,*piVar6 + 0xc);
    }
    for (iVar1 = 0; iVar1 < *(int *)(local_3c + 0xc) - *(int *)(local_3c + 8); iVar1 = iVar1 + 1) {
      iVar10 = *(int *)(local_3c + (*(int *)(local_3c + 8) + iVar1) * 4 + 0x10);
      if (*(int *)(this + 0x90) == 1) {
        pQVar11 = (QByteArray *)(iVar10 + 8);
        pQVar3 = (QObject *)FUN_414d7c6a(iVar10);
        if (*(char *)(iVar10 + 0x20) == '\0') {
          unregisterRestorables(this,param_2,pQVar3,pQVar11);
        }
        else {
          iVar4 = hasRestorable(this,local_40,pQVar3,pQVar11);
          if (iVar4 == 0) {
            FUN_414d7c6a(iVar10);
            savedValueForRestorable((QList *)local_38,(QObject *)this,(QByteArray *)param_2);
            pQVar3 = (QObject *)FUN_414d7c6a(iVar10);
            unregisterRestorables(this,param_2,pQVar3,pQVar11);
            pQVar3 = (QObject *)FUN_414d7c6a(iVar10);
            registerRestorable(this,local_40,pQVar3,pQVar11,(QVariant *)local_38);
            ::QVariant::~QVariant((QVariant *)local_38);
          }
        }
      }
      FUN_415c7e7e(iVar10);
    }
    FUN_415c65f2(&local_3c);
    uVar5 = FUN_415c87c4(local_40);
    FUN_415c87fc(uVar5,param_1);
    FUN_415c87c4(local_40);
    FUN_415c880c();
    FUN_415c80b0(param_4,&local_40);
    iVar1 = toStandardState(local_40);
    if ((iVar1 != 0) &&
       (piVar6 = (int *)FUN_415c6adc(this + 0xa4,&local_40,0), *piVar6 == *(int *)(this + 0xa4))) {
      FUN_415c89da(*(undefined4 *)(iVar1 + 4));
    }
    iVar1 = isFinal(local_40);
    if ((iVar1 != 0) &&
       (pQVar7 = (QAbstractState *)QAbstractState::parentState(local_40),
       pQVar7 != (QAbstractState *)0x0)) {
      pQVar8 = (QAbstractState *)rootState(this);
      if (pQVar7 != pQVar8) {
        FUN_415c89d0(*(undefined4 *)(pQVar7 + 4));
      }
      pQVar7 = (QAbstractState *)QAbstractState::parentState(pQVar7);
      if ((pQVar7 != (QAbstractState *)0x0) && (iVar1 = isParallel(pQVar7), iVar1 != 0)) {
        FUN_415c90a6((QList *)local_38,*(undefined4 *)(pQVar7 + 4));
        for (iVar1 = 0; iVar10 = FUN_415c5f82((QList *)local_38), iVar1 < iVar10; iVar1 = iVar1 + 1)
        {
          puVar2 = (undefined4 *)FUN_415c5f8c((QList *)local_38,iVar1);
          iVar10 = isInFinalState(this,(QAbstractState *)*puVar2);
          if (iVar10 == 0) goto LAB_415c4678;
        }
        pQVar8 = (QAbstractState *)rootState(this);
        if (pQVar7 != pQVar8) {
          FUN_415c89d0(*(undefined4 *)(pQVar7 + 4));
        }
LAB_415c4678:
        FUN_415c64fa((QList *)local_38);
      }
    }
  }
  local_3c = (undefined *)0x0;
  FUN_415c5ff0((QList *)local_38,this + 0x78);
  local_3c = local_38[0];
  do {
    if (local_3c == *(undefined **)(this + 0x78)) {
      return;
    }
    iVar12 = isFinal(*(QAbstractState **)(local_3c + 8));
    if (iVar12 != 0) {
      pQVar7 = (QAbstractState *)QAbstractState::parentState(*(QAbstractState **)(local_3c + 8));
      pQVar8 = (QAbstractState *)rootState(this);
      if (pQVar7 == pQVar8) {
        pQVar9 = (QState *)rootState(this);
        iVar12 = QState::childMode(pQVar9);
        if (iVar12 == 0) goto LAB_415c4644;
      }
      iVar12 = QAbstractState::parentState(pQVar7);
      iVar1 = rootState(this);
      if (iVar12 == iVar1) {
        pQVar9 = (QState *)rootState(this);
        iVar12 = QState::childMode(pQVar9);
        if (iVar12 == 1) {
          pQVar7 = (QAbstractState *)rootState(this);
          iVar12 = isInFinalState(this,pQVar7);
          if (iVar12 != 0) {
LAB_415c4644:
            this[0x70] = (QStateMachinePrivate)0x0;
            *(undefined4 *)(this + 0x74) = 1;
            return;
          }
        }
      }
    }
    FUN_415c679a(&local_3c);
  } while( true );
}
