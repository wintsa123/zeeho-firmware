// 功能：实现 rowIntersectsSelection：处理相关业务逻辑；调用 QItemSelectionModel::rowIntersectsSelection、FUN_4157fc0e、FUN_414d7c6a、FUN_415858fa、QItemSelection::merge，操作全局量 LAB_415846ec、LAB_415846f2，根据条件分支处理，包含循环遍历。
// 名称：rowIntersectsSelection
// 地址：0x41584604
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelectionModel::rowIntersectsSelection(int, QModelIndex const&) const */

undefined4 __thiscall
QItemSelectionModel::rowIntersectsSelection
          (QItemSelectionModel *this,int param_1,QModelIndex *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int local_54;
  QItemSelection aQStack_44 [4];
  QPersistentModelIndex aQStack_40 [4];
  QPersistentModelIndex aQStack_3c [4];
  undefined1 auStack_38 [20];

  iVar8 = *(int *)(this + 4);
  iVar1 = FUN_4157fc0e(param_2);
  if ((iVar1 == 0) || (iVar1 = FUN_414d7c6a(iVar8 + 0x40), *(int *)(param_2 + 0xc) == iVar1)) {
    FUN_415858fa(aQStack_44,iVar8 + 0x48);
    QItemSelection::merge(aQStack_44,iVar8 + 0x4c,*(undefined4 *)(iVar8 + 0x54));
    for (iVar1 = 0; iVar2 = FUN_4158570e(aQStack_44), iVar1 < iVar2; iVar1 = iVar1 + 1) {
      uVar3 = FUN_41585718(aQStack_44,iVar1);
      FUN_415819b4(aQStack_40,uVar3);
      QPersistentModelIndex::parent();
      iVar2 = FUN_4158552c(auStack_38,param_2);
      if (iVar2 != 0) {
        uVar3 = 0;
LAB_415846ec:
        FUN_41581a32(aQStack_40);
        goto LAB_415846f2;
      }
      iVar2 = QPersistentModelIndex::row(aQStack_40);
      iVar4 = QPersistentModelIndex::row(aQStack_3c);
      local_54 = QPersistentModelIndex::column(aQStack_40);
      iVar5 = QPersistentModelIndex::column(aQStack_3c);
      if ((iVar2 <= param_1) && (param_1 <= iVar4)) {
        for (; local_54 <= iVar5; local_54 = local_54 + 1) {
          piVar6 = (int *)FUN_414d7c6a(iVar8 + 0x40);
          (**(code **)(*piVar6 + 0x30))(auStack_38,piVar6,param_1,local_54,param_2);
          uVar7 = FUN_41585576(auStack_38);
          if ((uVar7 & 0x21) == 0x21) {
            uVar3 = 1;
            goto LAB_415846ec;
          }
        }
      }
      FUN_41581a32(aQStack_40);
    }
    uVar3 = 0;
LAB_415846f2:
    FUN_41581a46(aQStack_44);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
