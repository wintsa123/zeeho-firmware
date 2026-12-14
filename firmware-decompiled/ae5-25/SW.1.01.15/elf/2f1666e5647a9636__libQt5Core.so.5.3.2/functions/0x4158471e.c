// 功能：实现 columnIntersectsSelection：处理相关业务逻辑；调用 QItemSelectionModel::columnIntersectsSelection、FUN_4157fc0e、FUN_414d7c6a、FUN_415858fa、QItemSelection::merge，操作全局量 LAB_415847f0，根据条件分支处理，包含循环遍历。
// 名称：columnIntersectsSelection
// 地址：0x4158471e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelectionModel::columnIntersectsSelection(int, QModelIndex const&) const */

undefined4 __thiscall
QItemSelectionModel::columnIntersectsSelection
          (QItemSelectionModel *this,int param_1,QModelIndex *param_2)

{
  int iVar1;
  int iVar2;
  QPersistentModelIndex *pQVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int local_48;
  QItemSelection aQStack_3c [4];
  undefined1 auStack_38 [20];

  iVar9 = *(int *)(this + 4);
  iVar1 = FUN_4157fc0e(param_2);
  if ((iVar1 == 0) || (iVar1 = FUN_414d7c6a(iVar9 + 0x40), *(int *)(param_2 + 0xc) == iVar1)) {
    FUN_415858fa(aQStack_3c,iVar9 + 0x48);
    QItemSelection::merge(aQStack_3c,iVar9 + 0x4c,*(undefined4 *)(iVar9 + 0x54));
    for (iVar1 = 0; iVar2 = FUN_4158570e(aQStack_3c), iVar1 < iVar2; iVar1 = iVar1 + 1) {
      pQVar3 = (QPersistentModelIndex *)FUN_41585718(aQStack_3c,iVar1);
      iVar2 = QPersistentModelIndex::column(pQVar3);
      iVar4 = FUN_41585718(aQStack_3c,iVar1);
      iVar4 = QPersistentModelIndex::column((QPersistentModelIndex *)(iVar4 + 4));
      pQVar3 = (QPersistentModelIndex *)FUN_41585718(aQStack_3c,iVar1);
      local_48 = QPersistentModelIndex::row(pQVar3);
      iVar5 = FUN_41585718(aQStack_3c,iVar1);
      iVar5 = QPersistentModelIndex::row((QPersistentModelIndex *)(iVar5 + 4));
      if ((iVar2 <= param_1) && (param_1 <= iVar4)) {
        while( true ) {
          if (iVar5 < local_48) break;
          piVar6 = (int *)FUN_414d7c6a(iVar9 + 0x40);
          (**(code **)(*piVar6 + 0x30))(auStack_38,piVar6,local_48,param_1,param_2);
          uVar7 = FUN_41585576(auStack_38);
          if ((uVar7 & 0x21) == 0x21) {
            uVar8 = 1;
            goto LAB_415847f0;
          }
          local_48 = local_48 + 1;
        }
      }
    }
    uVar8 = 0;
LAB_415847f0:
    FUN_41581a46(aQStack_3c);
  }
  else {
    uVar8 = 0;
  }
  return uVar8;
}
