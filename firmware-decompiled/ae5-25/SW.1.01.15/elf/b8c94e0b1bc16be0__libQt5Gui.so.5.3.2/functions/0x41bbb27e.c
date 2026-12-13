// 功能：功能未能确认；可见对 indexFromItem 的调用。
// 名称：parent
// 地址：0x41bbb27e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::parent(QModelIndex const&) const */

QModelIndex * QStandardItemModel::parent(QModelIndex *param_1)

{
  int in_r1;
  int *in_r2;

  if (((*in_r2 < 0) || (in_r2[1] < 0)) || (in_r2[3] != *(int *)(*(int *)(in_r1 + 4) + 4))) {
    *(undefined4 *)param_1 = 0xffffffff;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else {
    indexFromItem((QStandardItem *)param_1);
  }
  return param_1;
}
