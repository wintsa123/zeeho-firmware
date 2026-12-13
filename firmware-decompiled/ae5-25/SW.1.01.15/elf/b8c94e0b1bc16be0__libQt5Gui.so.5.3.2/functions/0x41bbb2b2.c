// 功能：调用 QAbstractItemModel::headerDataChanged 处理状态变化。
// 名称：FUN_41bbb2b2
// 地址：0x41bbb2b2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bbb2b2(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  QModelIndex *pQVar3;
  int local_34 [2];
  undefined4 *local_2c;
  QStandardItem aQStack_28 [20];

  pQVar3 = *(QModelIndex **)(param_1 + 4);
  local_34[0] = param_2;
  if (*(int *)(*(int *)(param_2 + 4) + 8) == 0) {
    iVar1 = FUN_41bbdad4(param_1 + 0x58,local_34,0);
    if (iVar1 == -1) {
      iVar1 = FUN_41bbdad4(param_1 + 0x5c,local_34,0,0xffffffff);
      if (iVar1 == -1) {
        return;
      }
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
    QAbstractItemModel::headerDataChanged(pQVar3,uVar2,iVar1,iVar1);
  }
  else {
    QStandardItemModel::indexFromItem(aQStack_28);
    local_2c = &QArrayData::shared_null;
    QAbstractItemModel::dataChanged(pQVar3,(QModelIndex *)aQStack_28,(QVector *)aQStack_28);
    FUN_41b1da5a(&local_2c);
  }
  return;
}
