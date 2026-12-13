// 功能：QItemSelectionModel：判断是否为 Selected。
// 名称：isSelected
// 地址：0x41582e60
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelectionModel::isSelected(QModelIndex const&) const */

uint __thiscall QItemSelectionModel::isSelected(QItemSelectionModel *this,QModelIndex *param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  QItemSelection *this_00;
  int iVar7;

  iVar7 = *(int *)(this + 4);
  iVar3 = FUN_414d7c6a(iVar7 + 0x40);
  if ((*(int *)(param_1 + 0xc) == iVar3) && (iVar3 = FUN_4157fc0e(param_1), iVar3 != 0)) {
    puVar1 = (undefined4 *)
             (*(int *)(iVar7 + 0x48) + 0x10 + *(int *)(*(int *)(iVar7 + 0x48) + 8) * 4);
    do {
      puVar6 = puVar1;
      if (puVar6 == (undefined4 *)
                    (*(int *)(iVar7 + 0x48) + 0x10 + *(int *)(*(int *)(iVar7 + 0x48) + 0xc) * 4)) {
        uVar4 = 0;
        break;
      }
      iVar3 = FUN_4158565c(*puVar6);
      puVar1 = puVar6 + 1;
    } while ((iVar3 == 0) || (uVar4 = FUN_41585586(*puVar6,param_1), uVar4 == 0));
    this_00 = (QItemSelection *)(iVar7 + 0x4c);
    iVar3 = FUN_4158570e(this_00);
    if (iVar3 == 0) goto LAB_41582f00;
    iVar3 = *(int *)(iVar7 + 0x54);
    if ((iVar3 << 0x1d < 0) && (uVar4 != 0)) {
      bVar2 = QItemSelection::contains(this_00,param_1);
      bVar2 = bVar2 ^ 1;
LAB_41582efe:
      uVar4 = (uint)bVar2;
LAB_41582f00:
      if (uVar4 == 0) goto LAB_41582e7a;
    }
    else {
      if (iVar3 << 0x1c < 0) {
        bVar2 = QItemSelection::contains(this_00,param_1);
        bVar2 = bVar2 ^ (byte)uVar4;
        goto LAB_41582efe;
      }
      if (-1 < iVar3 << 0x1e) goto LAB_41582f00;
      if (uVar4 == 0) {
        uVar4 = QItemSelection::contains(this_00,param_1);
        goto LAB_41582f00;
      }
    }
    piVar5 = (int *)FUN_414d7c6a(iVar7 + 0x40);
    uVar4 = (**(code **)(*piVar5 + 0x98))(piVar5,param_1);
    uVar4 = uVar4 & 1;
  }
  else {
LAB_41582e7a:
    uVar4 = 0;
  }
  return uVar4;
}
