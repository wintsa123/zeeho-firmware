// 功能：QTableView：判断是否为 IndexHidden。
// 名称：isIndexHidden
// 地址：0x41937cb4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::isIndexHidden(QModelIndex const&) const */

undefined4 __thiscall QTableView::isIndexHidden(QTableView *this,QModelIndex *param_1)

{
  int iVar1;
  int iVar2;
  int local_24;
  int local_20;

  iVar2 = *(int *)(this + 4);
  iVar1 = isRowHidden((int)this);
  if ((iVar1 == 0) && (iVar1 = isColumnHidden((int)this), iVar1 == 0)) {
    if (*(int *)(*(int *)(iVar2 + 0x2d4) + 0xc) == 0) {
      return 0;
    }
    FUN_4193704e(&local_24,iVar2,*(undefined4 *)param_1,*(undefined4 *)(param_1 + 4));
    if (*(int *)param_1 == local_24) {
      if (*(int *)(param_1 + 4) == local_20) {
        return 0;
      }
      return 1;
    }
  }
  return 1;
}
