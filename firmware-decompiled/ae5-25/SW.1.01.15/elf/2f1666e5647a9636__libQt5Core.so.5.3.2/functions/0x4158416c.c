// 功能：调用 QItemSelectionModel::currentChanged 处理状态变化。
// 名称：FUN_4158416c
// 地址：0x4158416c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158416c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  QModelIndex *pQVar2;
  int *piVar3;
  QPersistentModelIndex *this;
  QItemSelectionModel *this_00;
  int iVar4;
  code *pcVar5;
  QItemSelection aQStack_4c [4];
  int local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  this = (QPersistentModelIndex *)(param_1 + 0x50);
  this_00 = *(QItemSelectionModel **)(param_1 + 4);
  iVar1 = QPersistentModelIndex::isValid(this);
  iVar4 = param_1 + 0x40;
  if (iVar1 == 0) goto LAB_41584250;
  QPersistentModelIndex::parent();
  iVar1 = FUN_4157fc28(param_2,(QModelIndex *)&local_38);
  if (((iVar1 == 0) || (iVar1 = QPersistentModelIndex::column(this), iVar1 < param_3)) ||
     (iVar1 = QPersistentModelIndex::column(this), param_4 < iVar1)) goto LAB_41584250;
  pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
  local_48 = *(int *)pQVar2;
  uStack_44 = *(undefined4 *)(pQVar2 + 4);
  uStack_40 = *(undefined4 *)(pQVar2 + 8);
  uStack_3c = *(undefined4 *)(pQVar2 + 0xc);
  if (param_3 < 1) {
    piVar3 = (int *)FUN_414d7c6a(iVar4);
    if (piVar3 != (int *)0x0) {
      local_38 = 0xffffffff;
      uStack_34 = 0xffffffff;
      local_30 = 0;
      uStack_2c = 0;
      iVar1 = (**(code **)(*piVar3 + 0x40))(piVar3,(QModelIndex *)&local_38);
      if (param_4 < iVar1 + -1) {
        piVar3 = (int *)FUN_414d7c6a(iVar4);
        pcVar5 = *(code **)(*piVar3 + 0x30);
        iVar1 = param_4 + 1;
        goto LAB_415841ea;
      }
    }
    local_38 = 0xffffffff;
    uStack_34 = 0xffffffff;
    local_30 = 0;
    uStack_2c = 0;
  }
  else {
    piVar3 = (int *)FUN_414d7c6a(iVar4);
    pcVar5 = *(code **)(*piVar3 + 0x30);
    iVar1 = param_3 + -1;
LAB_415841ea:
    (*pcVar5)((QModelIndex *)&local_38,piVar3,local_48,iVar1,param_2);
  }
  QPersistentModelIndex::operator=(this,(QModelIndex *)&local_38);
  pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
  QItemSelectionModel::currentChanged(this_00,pQVar2,(QModelIndex *)&local_48);
  iVar1 = QPersistentModelIndex::row(this);
  if (iVar1 != local_48) {
    pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
    QItemSelectionModel::currentRowChanged(this_00,pQVar2,(QModelIndex *)&local_48);
  }
  pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
  QItemSelectionModel::currentColumnChanged(this_00,pQVar2,(QModelIndex *)&local_48);
LAB_41584250:
  piVar3 = (int *)FUN_414d7c6a(iVar4);
  (**(code **)(*piVar3 + 0x30))((QModelIndex *)&local_48,piVar3,0,param_3,param_2);
  piVar3 = (int *)FUN_414d7c6a(iVar4);
  pcVar5 = *(code **)(*piVar3 + 0x30);
  iVar1 = (**(code **)(*piVar3 + 0x3c))(piVar3,param_2);
  (*pcVar5)((QModelIndex *)&local_38,piVar3,iVar1 + -1,param_4,param_2);
  pcVar5 = *(code **)(*(int *)this_00 + 0x38);
  QItemSelection::QItemSelection(aQStack_4c,(QModelIndex *)&local_48,(QModelIndex *)&local_38);
  (*pcVar5)(this_00,aQStack_4c,4);
  FUN_41581a46(aQStack_4c);
  FUN_41586130(param_1);
  return;
}
