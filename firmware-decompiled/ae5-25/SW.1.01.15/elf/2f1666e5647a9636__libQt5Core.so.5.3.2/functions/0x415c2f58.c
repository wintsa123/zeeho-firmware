// 功能：实现 selectTransitions：查询、读取或获取所需数据；调用 QStateMachinePrivate::selectTransitions、FUN_415c5ff0、isAtomic、isPreempted、rootState，操作全局量 LAB_415c5eae_1、DAT_415c5e4d，根据条件分支处理，包含循环遍历。
// 名称：selectTransitions
// 地址：0x415c2f58
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::selectTransitions(QEvent*) const */

QEvent * QStateMachinePrivate::selectTransitions(QEvent *param_1)

{
  int iVar1;
  QAbstractState *this;
  QState *pQVar2;
  int *piVar3;
  QEvent *pQVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  QStateMachinePrivate *in_r1;
  undefined4 in_r2;
  int *piVar8;
  QAbstractState *pQVar9;
  int iVar10;
  int local_58;
  int local_3c;
  uint *local_38;
  int local_34;
  QAbstractTransition *local_30;
  int local_2c [2];

  piVar8 = *(int **)(in_r1 + 4);
  *(undefined1 **)param_1 = QHashData::shared_null;
  local_3c = 0;
  (**(code **)(*piVar8 + 0x38))(piVar8);
  FUN_415c5ff0(local_2c,in_r1 + 0x78);
  local_3c = local_2c[0];
  do {
    if (*(int *)(in_r1 + 0x78) == local_3c) {
      (**(code **)(*piVar8 + 0x3c))(piVar8,in_r2);
      return param_1;
    }
    pQVar9 = *(QAbstractState **)(local_3c + 8);
    iVar1 = isAtomic(in_r1,pQVar9);
    if ((iVar1 != 0) && (iVar1 = isPreempted(in_r1,pQVar9,(QSet *)param_1), iVar1 == 0)) {
      this = (QAbstractState *)rootState(in_r1);
      pQVar2 = (QState *)QAbstractState::parentState(this);
      properAncestors((QStateMachinePrivate *)&local_38,pQVar9,pQVar2);
      iVar1 = toStandardState(pQVar9);
      if (iVar1 != 0) {
        if (*local_38 < 2) {
          piVar3 = (int *)QListData::prepend((QListData *)&local_38);
          *piVar3 = iVar1;
        }
        else {
          piVar3 = (int *)FUN_415c67aa((QStateMachinePrivate *)&local_38,0,1);
          *piVar3 = iVar1;
        }
      }
      local_58 = 0;
      iVar1 = 0;
      while ((local_58 < (int)(local_38[3] - local_38[2]) && (iVar1 == 0))) {
        uVar6 = 0;
        if (local_38[local_38[2] + local_58 + 4] != 0) {
          uVar6 = *(undefined4 *)(local_38[local_38[2] + local_58 + 4] + 4);
        }
        FUN_415c921c(&local_34,uVar6);
        iVar10 = 0;
        while( true ) {
          iVar5 = iVar1;
          if (*(int *)(local_34 + 0xc) - *(int *)(local_34 + 8) <= iVar10) break;
          local_30 = *(QAbstractTransition **)
                      (local_34 + (*(int *)(local_34 + 8) + iVar10) * 4 + 0x10);
          pQVar4 = (QEvent *)QAbstractTransitionPrivate::get(local_30);
          iVar5 = QAbstractTransitionPrivate::callEventTest(pQVar4);
          if (iVar5 != 0) {
            if (1 < *(uint *)(*(QHashData **)param_1 + 8)) {
              uVar6 = QHashData::detach_helper
                                (*(QHashData **)param_1,
                                 (_func_void_Node_ptr_void_ptr *)&LAB_415c5eae_1,
                                 (_func_void_Node_ptr *)&DAT_415c5e4d,0xc,4);
              iVar1 = FUN_414d5546(*(int *)param_1 + 8);
              if (iVar1 == 0) {
                QHashData::free_helper(*(QHashData **)param_1,(_func_void_Node_ptr *)&DAT_415c5e4d);
              }
              *(undefined4 *)param_1 = uVar6;
            }
            piVar3 = (int *)FUN_415c7f42(param_1,&local_30,local_2c);
            if ((QHashData *)*piVar3 == *(QHashData **)param_1) {
              iVar1 = QHashData::willGrow((QHashData *)*piVar3);
              if (iVar1 != 0) {
                piVar3 = (int *)FUN_415c7f42(param_1,&local_30,local_2c);
              }
              iVar1 = local_2c[0];
              piVar7 = (int *)QHashData::allocateNode(*(QHashData **)param_1,4);
              iVar10 = *(int *)param_1;
              *piVar7 = *piVar3;
              piVar7[1] = iVar1;
              piVar7[2] = (int)local_30;
              iVar1 = *(int *)(iVar10 + 0xc);
              *piVar3 = (int)piVar7;
              *(int *)(iVar10 + 0xc) = iVar1 + 1;
            }
            break;
          }
          iVar10 = iVar10 + 1;
        }
        FUN_415c6526(&local_34);
        local_58 = local_58 + 1;
        iVar1 = iVar5;
      }
      FUN_415c6510((QStateMachinePrivate *)&local_38);
    }
    FUN_415c679a(&local_3c);
  } while( true );
}
