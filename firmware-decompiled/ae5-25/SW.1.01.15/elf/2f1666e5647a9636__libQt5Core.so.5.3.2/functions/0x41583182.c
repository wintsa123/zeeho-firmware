// 功能：QItemSelectionModel：判断是否为 ColumnSelected。
// 名称：isColumnSelected
// 地址：0x41583182
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelectionModel::isColumnSelected(int, QModelIndex const&) const */

undefined4 __thiscall
QItemSelectionModel::isColumnSelected(QItemSelectionModel *this,int param_1,QModelIndex *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QPersistentModelIndex *pQVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int *local_48;
  int local_3c;
  QItemSelectionRange aQStack_38 [20];

  iVar11 = *(int *)(this + 4);
  iVar1 = FUN_4157fc0e(param_2);
  if ((iVar1 == 0) || (iVar1 = FUN_414d7c6a(iVar11 + 0x40), *(int *)(param_2 + 0xc) == iVar1)) {
    iVar1 = iVar11 + 0x4c;
    if ((*(int *)(iVar11 + 0x54) << 0x1d < 0) && (iVar2 = FUN_4158570e(iVar1), iVar2 != 0)) {
      for (iVar2 = 0; iVar3 = FUN_4158570e(iVar1), iVar2 < iVar3; iVar2 = iVar2 + 1) {
        FUN_41585718(iVar1,iVar2);
        QPersistentModelIndex::parent();
        iVar3 = FUN_4157fc28(aQStack_38,param_2);
        if (iVar3 != 0) {
          pQVar4 = (QPersistentModelIndex *)FUN_41585718(iVar1,iVar2);
          iVar3 = QPersistentModelIndex::column(pQVar4);
          if (iVar3 <= param_1) {
            iVar3 = FUN_41585718(iVar1,iVar2);
            iVar3 = QPersistentModelIndex::column((QPersistentModelIndex *)(iVar3 + 4));
            if (param_1 <= iVar3) goto LAB_415831a4;
          }
        }
      }
    }
    if ((*(int *)(iVar11 + 0x54) << 0x1c < 0) && (iVar2 = FUN_4158570e(iVar1), iVar2 != 0)) {
      iVar3 = iVar11 + 0x48;
      for (iVar2 = 0; iVar5 = FUN_4158570e(iVar1), iVar2 < iVar5; iVar2 = iVar2 + 1) {
        pQVar4 = (QPersistentModelIndex *)FUN_41585718(iVar1,iVar2);
        iVar5 = QPersistentModelIndex::column(pQVar4);
        if (iVar5 <= param_1) {
          iVar5 = FUN_41585718(iVar1,iVar2);
          iVar5 = QPersistentModelIndex::column((QPersistentModelIndex *)(iVar5 + 4));
          if (param_1 <= iVar5) {
            for (iVar5 = 0; iVar6 = FUN_4158570e(iVar3), iVar5 < iVar6; iVar5 = iVar5 + 1) {
              pQVar4 = (QPersistentModelIndex *)FUN_41585718(iVar3,iVar5);
              iVar6 = QPersistentModelIndex::column(pQVar4);
              if (iVar6 <= param_1) {
                iVar6 = FUN_41585718(iVar3,iVar5);
                iVar6 = QPersistentModelIndex::column((QPersistentModelIndex *)(iVar6 + 4));
                if (param_1 <= iVar6) {
                  FUN_41585718(iVar1,iVar2);
                  FUN_41585718(iVar3,iVar5);
                  QItemSelectionRange::intersected(aQStack_38);
                  iVar6 = FUN_4158565c(aQStack_38);
                  FUN_41581a32(aQStack_38);
                  if (iVar6 != 0) goto LAB_415831a4;
                }
              }
            }
          }
        }
      }
    }
    FUN_415858fa(&local_3c,iVar11 + 0x48);
    iVar2 = FUN_4158570e(iVar1);
    if (iVar2 != 0) {
      FUN_4158597c(&local_3c,iVar1);
    }
    piVar7 = (int *)FUN_414d7c6a(iVar11 + 0x40);
    iVar2 = (**(code **)(*piVar7 + 0x3c))(piVar7,param_2);
    for (iVar1 = 0; iVar1 < iVar2; iVar1 = iVar1 + 1) {
      piVar7 = (int *)(local_3c + 0x10 + *(int *)(local_3c + 8) * 4);
      do {
        do {
          local_48 = piVar7;
          piVar7 = (int *)(local_3c + 0x10 + *(int *)(local_3c + 0xc) * 4);
          if (local_48 == piVar7) goto LAB_4158338c;
          iVar3 = FUN_415855ea(*local_48,iVar1,param_1,param_2);
          piVar7 = local_48 + 1;
        } while (iVar3 == 0);
        piVar8 = (int *)FUN_414d7c6a(iVar11 + 0x40);
        (**(code **)(*piVar8 + 0x30))(aQStack_38,piVar8,iVar1,param_1,param_2);
        uVar9 = FUN_41585576(aQStack_38);
      } while ((uVar9 & 0x21) != 0x21);
      iVar3 = QPersistentModelIndex::row((QPersistentModelIndex *)(*local_48 + 4));
      piVar7 = local_48;
      if (iVar1 < iVar3) {
        iVar1 = iVar3;
      }
LAB_4158338c:
      if (piVar7 == (int *)(local_3c + 0x10 + *(int *)(local_3c + 0xc) * 4)) {
        uVar10 = 0;
        goto LAB_415833aa;
      }
    }
    if (iVar2 < 1) {
      uVar10 = 0;
    }
    else {
      uVar10 = 1;
    }
LAB_415833aa:
    FUN_41581a46(&local_3c);
  }
  else {
LAB_415831a4:
    uVar10 = 0;
  }
  return uVar10;
}
