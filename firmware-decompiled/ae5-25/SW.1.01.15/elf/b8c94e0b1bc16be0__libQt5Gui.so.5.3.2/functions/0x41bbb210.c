// 功能：功能未能确认；可见对 QStandardItemModel::indexFromItem、QAbstractItemModel::beginRemoveRows 的调用。
// 名称：FUN_41bbb210
// 地址：0x41bbb210
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bbb210(int param_1,undefined4 param_2,int param_3)

{
  QModelIndex *pQVar1;
  QStandardItem aQStack_28 [20];

  pQVar1 = *(QModelIndex **)(param_1 + 4);
  QStandardItemModel::indexFromItem(aQStack_28);
  QAbstractItemModel::beginRemoveRows(pQVar1,(int)aQStack_28,param_3);
  return;
}
