// 功能：QTreeView：设置 RootIndex。
// 名称：setRootIndex
// 地址：0x41941c9c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::setRootIndex(QModelIndex const&) */

void QTreeView::setRootIndex(QModelIndex *param_1)

{
  QModelIndex *in_r1;

  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x2dc) + 0xfc))();
  QAbstractItemView::setRootIndex((QAbstractItemView *)param_1,in_r1);
  return;
}
