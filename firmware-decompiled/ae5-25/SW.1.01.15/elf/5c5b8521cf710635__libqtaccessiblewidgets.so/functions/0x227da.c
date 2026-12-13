// 功能：功能未能确认；可见对 QAbstractItemView::selectionModel、QItemSelectionModel::isSelected 的调用。
// 名称：FUN_000227da
// 地址：0x227da
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_000227da(int param_1)

{
  QModelIndex *pQVar1;

  FUN_0001e79c(param_1 + 0xc);
  pQVar1 = (QModelIndex *)QAbstractItemView::selectionModel();
  QItemSelectionModel::isSelected(pQVar1);
  return;
}
