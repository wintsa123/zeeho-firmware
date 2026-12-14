// 功能：实现 isIndexHidden：检查条件或比较数据并返回判断结果；调用 QTreeView::isIndexHidden、isColumnHidden、FUN_418cd89c、isRowHidden，根据条件分支处理，返回处理结果。
// 名称：isIndexHidden
// 地址：0x4193e982
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::isIndexHidden(QModelIndex const&) const */

void QTreeView::isIndexHidden(QModelIndex *param_1)

{
  int iVar1;
  int *in_r1;
  QModelIndex *apQStack_20 [4];

  apQStack_20[0] = param_1;
  iVar1 = isColumnHidden((int)param_1);
  if (iVar1 == 0) {
    iVar1 = *in_r1;
    FUN_418cd89c((QModelIndex *)apQStack_20);
    isRowHidden((QTreeView *)param_1,iVar1,(QModelIndex *)apQStack_20);
  }
  return;
}
