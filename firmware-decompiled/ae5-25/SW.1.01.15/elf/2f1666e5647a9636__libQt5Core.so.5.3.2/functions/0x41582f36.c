// 功能：QItemSelectionModel：判断是否为 RowSelected。
// 名称：isRowSelected
// 地址：0x41582f36
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelectionModel::isRowSelected(int, QModelIndex const&) const */

undefined4 __thiscall
QItemSelectionModel::isRowSelected(QItemSelectionModel *this,int param_1,QModelIndex *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QPersistentModelIndex *pQVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  int local_48;
  int local_3c;
  QItemSelectionRange aQStack_38 [20];

  iVar10 = *(int *)(this + 4);
  iVar1 = FUN_4157fc0e(param_2);
  if ((iVar1 == 0) || (iVar1 = FUN_414d7c6a(iVar10 + 0x40), *(int *)(param_2 + 0xc) == iVar1)) {
    iVar1 = iVar10 + 0x4c;
    if ((*(int *)(iVar10 + 0x54) << 0x1d < 0) && (iVar2 = FUN_4158570e(iVar1), iVar2 != 0)) {
      for (iVar2 = 0; iVar3 = FUN_4158570e(iVar1), iVar2 < iVar3; iVar2 = iVar2 + 1) {
        FUN_41585718(iVar1,iVar2);
        QPersistentModelIndex::parent();
        iVar3 = FUN_4157fc28(aQStack_38,param_2);
        if (iVar3 != 0) {
          pQVar4 = (QPersistentModelIndex *)FUN_41585718(iVar1,iVar2);
          iVar3 = QPersistentModelIndex::row(pQVar4);
          if (iVar3 <= param_1) {
            iVar3 = FUN_41585718(iVar1,iVar2);
            iVar3 = QPersistentModelIndex::row((QPersistentModelIndex *)(iVar3 + 4));
            if (param_1 <= iVar3) goto LAB_41582f58;
          }
        }
      }
    }
    if ((*(int *)(iVar10 + 0x54) << 0x1c < 0) && (iVar2 = FUN_4158570e(iVar1), iVar2 != 0)) {
      iVar3 = iVar10 + 0x48;
      for (iVar2 = 0; iVar5 = FUN_4158570e(iVar1), iVar2 < iVar5; iVar2 = iVar2 + 1) {
        pQVar4 = (QPersistentModelIndex *)FUN_41585718(iVar1,iVar2);
        iVar5 = QPersistentModelIndex::row(pQVar4);
        if (iVar5 <= param_1) {
          iVar5 = FUN_41585718(iVar1,iVar2);
          iVar5 = QPersistentModelIndex::row((QPersistentModelIndex *)(iVar5 + 4));
          if (param_1 <= iVar5) {
            for (iVar5 = 0; iVar6 = FUN_4158570e(iVar3), iVar5 < iVar6; iVar5 = iVar5 + 1) {
              pQVar4 = (QPersistentModelIndex *)FUN_41585718(iVar3,iVar5);
              iVar6 = QPersistentModelIndex::row(pQVar4);
              if (iVar6 <= param_1) {
                iVar6 = FUN_41585718(iVar3,iVar5);
                iVar6 = QPersistentModelIndex::row((QPersistentModelIndex *)(iVar6 + 4));
                if (param_1 <= iVar6) {
                  FUN_41585718(iVar1,iVar2);
                  FUN_41585718(iVar3,iVar5);
                  QItemSelectionRange::intersected(aQStack_38);
                  iVar6 = FUN_4158565c(aQStack_38);
                  FUN_41581a32(aQStack_38);
                  if (iVar6 != 0) goto LAB_41582f58;
                }
              }
            }
          }
        }
      }
    }
    FUN_415858fa(&local_3c,iVar10 + 0x48);
    iVar2 = FUN_4158570e(iVar1);
    if (iVar2 != 0) {
      FUN_4158597c(&local_3c,iVar1);
    }
    piVar7 = (int *)FUN_414d7c6a(iVar10 + 0x40);
    iVar1 = (**(code **)(*piVar7 + 0x40))(piVar7,param_2);
    for (local_48 = 0; local_48 < iVar1; local_48 = local_48 + 1) {
      for (piVar7 = (int *)(local_3c + 0x10 + *(int *)(local_3c + 8) * 4);
          piVar8 = (int *)(local_3c + 0x10 + *(int *)(local_3c + 0xc) * 4), piVar7 != piVar8;
          piVar7 = piVar7 + 1) {
        iVar2 = FUN_415855ea(*piVar7,param_1,local_48,param_2);
        if (iVar2 != 0) {
          iVar2 = local_48;
          while (iVar3 = QPersistentModelIndex::column((QPersistentModelIndex *)(*piVar7 + 4)),
                iVar2 <= iVar3) {
            piVar8 = (int *)FUN_414d7c6a(iVar10 + 0x40);
            (**(code **)(*piVar8 + 0x30))(aQStack_38,piVar8,param_1,iVar2,param_2);
            iVar3 = FUN_41585576(aQStack_38);
            iVar2 = iVar2 + 1;
            if (iVar3 << 0x1f < 0) {
              iVar2 = QPersistentModelIndex::column((QPersistentModelIndex *)(*piVar7 + 4));
              if (local_48 < iVar2) {
                local_48 = iVar2;
              }
              piVar8 = piVar7;
              goto LAB_4158316a;
            }
          }
        }
      }
LAB_4158316a:
      if (piVar8 == (int *)(local_3c + 0x10 + *(int *)(local_3c + 0xc) * 4)) {
        uVar9 = 0;
        goto LAB_4158314a;
      }
    }
    if (iVar1 < 1) {
      uVar9 = 0;
    }
    else {
      uVar9 = 1;
    }
LAB_4158314a:
    FUN_41581a46(&local_3c);
  }
  else {
LAB_41582f58:
    uVar9 = 0;
  }
  return uVar9;
}
