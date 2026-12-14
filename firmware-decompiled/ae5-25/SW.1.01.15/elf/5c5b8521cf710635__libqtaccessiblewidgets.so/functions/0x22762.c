// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e79c、FUN_000240e8、FUN_00024108、QTreeView::header、QTableView::horizontalHeader，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00022762
// 地址：0x22762
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_00022762(int param_1)

{
  int iVar1;

  FUN_0001e79c(param_1 + 4);
  iVar1 = FUN_000240e8();
  if (iVar1 == 0) {
    FUN_0001e79c(param_1 + 4);
    iVar1 = FUN_00024108();
    if (iVar1 == 0) {
      return;
    }
    QTreeView::header();
    return;
  }
  if (*(int *)(param_1 + 0x10) == 1) {
    QTableView::horizontalHeader();
    return;
  }
  QTableView::verticalHeader();
  return;
}
