// 功能：实现 exitStates：处理相关业务逻辑；调用 QStateMachinePrivate::exitStates、FUN_415c5f82、FUN_415c5f8c、FUN_415c87c4、FUN_415c8804，操作全局量 LAB_415c3710，根据条件分支处理，包含循环遍历。
// 名称：exitStates
// 地址：0x415c3658
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::exitStates(QEvent*, QList<QAbstractState*> const&, QHash<QAbstractState*,
   QList<QPropertyAssignment> > const&) */

void __thiscall
QStateMachinePrivate::exitStates
          (QStateMachinePrivate *this,QEvent *param_1,QList *param_2,QHash *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  QAbstractState *pQVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  QHashData *pQVar8;
  QAbstractState *pQVar9;
  bool bVar10;
  int local_34;
  QAbstractState *local_30;
  QAbstractState *local_2c [2];

  iVar5 = 0;
  do {
    iVar1 = FUN_415c5f82(param_2);
    if (iVar1 <= iVar5) {
      for (iVar5 = 0; iVar1 = FUN_415c5f82(param_2), iVar5 < iVar1; iVar5 = iVar5 + 1) {
        puVar2 = (undefined4 *)FUN_415c5f8c(param_2,iVar5);
        local_2c[0] = (QAbstractState *)*puVar2;
        uVar7 = FUN_415c87c4();
        FUN_415c8804(uVar7,param_1);
        terminateActiveAnimations(this,local_2c[0],param_3);
        if (*(int *)(*(int *)(this + 0x78) + 0xc) != 0) {
          FUN_415c805e(this + 0x78);
          piVar4 = (int *)FUN_415c806c(this + 0x78,local_2c,0);
          if (*piVar4 != *(int *)(this + 0x78)) {
            do {
              puVar2 = (undefined4 *)*piVar4;
              pQVar8 = (QHashData *)*puVar2;
              if (pQVar8 == *(QHashData **)(this + 0x78)) {
                bVar10 = false;
              }
              else {
                bVar10 = *(int *)(pQVar8 + 8) == puVar2[2];
              }
              QHashData::freeNode(*(QHashData **)(this + 0x78),puVar2);
              *piVar4 = (int)pQVar8;
              pQVar8 = *(QHashData **)(this + 0x78);
              *(int *)(pQVar8 + 0xc) = *(int *)(pQVar8 + 0xc) + -1;
            } while (bVar10);
            QHashData::hasShrunk(pQVar8);
          }
        }
        FUN_415c87c4(local_2c[0]);
        FUN_415c8816();
      }
      return;
    }
    puVar2 = (undefined4 *)FUN_415c5f8c(param_2,iVar5);
    pQVar9 = (QAbstractState *)*puVar2;
    iVar1 = toStandardState(pQVar9);
    if (iVar1 != 0) {
      iVar6 = 0;
      FUN_415c9178(&local_34,*(undefined4 *)(iVar1 + 4));
      while( true ) {
        if (*(int *)(local_34 + 0xc) - *(int *)(local_34 + 8) <= iVar6) break;
        uVar7 = *(undefined4 *)(local_34 + (*(int *)(local_34 + 8) + iVar6) * 4 + 0x10);
        iVar1 = FUN_415c962c(uVar7);
        local_2c[0] = *(QAbstractState **)(iVar1 + 0x50);
        *(undefined1 **)(iVar1 + 0x50) = QListData::shared_null;
        FUN_415c64fa(local_2c);
        local_30 = (QAbstractState *)0x0;
        FUN_415c5ff0(local_2c,this + 0x78);
        local_30 = local_2c[0];
        while( true ) {
          if (*(QAbstractState **)(this + 0x78) == local_30) break;
          local_2c[0] = *(QAbstractState **)(local_30 + 8);
          iVar1 = FUN_415c962c(uVar7);
          if (*(int *)(iVar1 + 0x4c) == 1) {
            iVar1 = isAtomic(this,local_2c[0]);
            if ((iVar1 != 0) && (iVar1 = isDescendantOf(local_2c[0],pQVar9), iVar1 != 0)) {
LAB_415c3710:
              iVar1 = FUN_415c962c(uVar7);
              FUN_415c6730(iVar1 + 0x50,local_2c);
            }
          }
          else {
            pQVar3 = (QAbstractState *)QAbstractState::parentState(local_2c[0]);
            if (pQVar9 == pQVar3) goto LAB_415c3710;
          }
          FUN_415c679a(&local_30);
        }
        iVar6 = iVar6 + 1;
      }
      FUN_415c653c(&local_34);
    }
    iVar5 = iVar5 + 1;
  } while( true );
}
