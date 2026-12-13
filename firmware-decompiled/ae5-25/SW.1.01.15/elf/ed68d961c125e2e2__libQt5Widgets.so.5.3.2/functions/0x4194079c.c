// 功能：QTreeView：设置 Selection。
// 名称：setSelection
// 地址：0x4194079c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::setSelection(QRect const&, QFlags<QItemSelectionModel::SelectionFlag>) */

void __thiscall QTreeView::setSelection(QTreeView *this,int *param_1,uint param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  QTreeViewPrivate *pQVar6;
  QHeaderView *this_00;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  pQVar6 = *(QTreeViewPrivate **)(this + 4);
  iVar1 = QAbstractItemView::selectionModel((QAbstractItemView *)this);
  if (iVar1 == 0) {
    return;
  }
  if ((param_1[2] == *param_1 + -1) && (param_1[3] == param_1[1] + -1)) {
    return;
  }
  FUN_419296cc(pQVar6);
  iVar1 = FUN_41934f44(this);
  local_60 = *param_1;
  iVar4 = param_1[2];
  if (iVar1 == 0) {
    if (iVar4 <= local_60) {
      local_60 = iVar4;
    }
  }
  else if (local_60 < iVar4) {
    local_60 = iVar4;
  }
  local_5c = param_1[3];
  if (param_1[1] <= local_5c) {
    local_5c = param_1[1];
  }
  iVar1 = FUN_41934f44(this);
  local_58 = *param_1;
  iVar4 = param_1[2];
  if (iVar1 == 0) {
    if (local_58 < iVar4) {
      local_58 = iVar4;
    }
  }
  else if (iVar4 <= local_58) {
    local_58 = iVar4;
  }
  local_54 = param_1[3];
  if (local_54 <= param_1[1]) {
    local_54 = param_1[1];
  }
  (**(code **)(*(int *)this + 0xec))(&local_50,this,&local_60);
  (**(code **)(*(int *)this + 0xec))(&local_40,this,&local_58);
  iVar1 = FUN_418cd85a(&local_50);
  if (iVar1 == 0) {
    iVar1 = FUN_418cd85a(&local_40);
    if (iVar1 == 0) {
      if ((param_3 & 1) == 0) {
        return;
      }
      piVar2 = (int *)QAbstractItemView::selectionModel((QAbstractItemView *)this);
      (**(code **)(*piVar2 + 0x3c))();
      return;
    }
    if (*(int *)(*(int *)(pQVar6 + 0x2e4) + 4) == 0) goto LAB_419408d0;
    FUN_41943000(pQVar6 + 0x2e4);
    puVar5 = (undefined4 *)(*(int *)(pQVar6 + 0x2e4) + *(int *)(*(int *)(pQVar6 + 0x2e4) + 0xc));
    local_50 = *puVar5;
    uStack_4c = puVar5[1];
    uStack_48 = puVar5[2];
    uStack_44 = puVar5[3];
  }
  iVar1 = FUN_418cd85a(&local_40);
  if ((iVar1 == 0) && (*(int *)(*(int *)(pQVar6 + 0x2e4) + 4) != 0)) {
    this_00 = *(QHeaderView **)(pQVar6 + 0x2dc);
    iVar1 = QHeaderView::count(this_00);
    uVar3 = QHeaderView::logicalIndex(this_00,iVar1 + -1);
    puVar5 = (undefined4 *)FUN_41943030(pQVar6 + 0x2e4);
    local_30 = *puVar5;
    uStack_2c = puVar5[1];
    uStack_28 = puVar5[2];
    uStack_24 = puVar5[3];
    FUN_4191fb78(&local_70,&local_30,local_30,uVar3);
    local_40 = local_70;
    uStack_3c = uStack_6c;
    uStack_38 = uStack_68;
    uStack_34 = uStack_64;
  }
LAB_419408d0:
  iVar1 = FUN_4193c738(*(undefined4 *)(pQVar6 + 0x18c),&local_50);
  if ((iVar1 != 0) && (iVar1 = FUN_4193c738(*(undefined4 *)(pQVar6 + 0x18c),&local_40), iVar1 != 0))
  {
    QTreeViewPrivate::select(pQVar6,&local_50,&local_40,param_3);
  }
  return;
}
