// 功能：功能未能确认；可见对 QTableView::horizontalHeader、QTreeView::header 的调用。
// 名称：FUN_0002260e
// 地址：0x2260e
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_0002260e(int param_1)

{
  int iVar1;

  FUN_0001e79c(param_1 + 0xc);
  iVar1 = FUN_000240e8();
  if (iVar1 != 0) {
    QTableView::horizontalHeader();
    return;
  }
  FUN_0001e79c(param_1 + 0xc);
  iVar1 = FUN_00024108();
  if (iVar1 == 0) {
    return;
  }
  QTreeView::header();
  return;
}
