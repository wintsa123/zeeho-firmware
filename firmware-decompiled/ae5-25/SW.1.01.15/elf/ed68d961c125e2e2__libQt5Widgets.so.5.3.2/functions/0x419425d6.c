// 功能：实现 rowsAboutToBeRemoved：处理相关业务逻辑；调用 QTreeView::rowsAboutToBeRemoved、QAbstractItemView::rowsAboutToBeRemoved、FUN_41942d68，返回处理结果。
// 名称：rowsAboutToBeRemoved
// 地址：0x419425d6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::rowsAboutToBeRemoved(QModelIndex const&, int, int) */

void __thiscall
QTreeView::rowsAboutToBeRemoved(QTreeView *this,QModelIndex *param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  QAbstractItemView::rowsAboutToBeRemoved((QAbstractItemView *)this,param_1,param_2,param_3);
  FUN_41942d68(iVar1 + 0x2e4);
  return;
}
