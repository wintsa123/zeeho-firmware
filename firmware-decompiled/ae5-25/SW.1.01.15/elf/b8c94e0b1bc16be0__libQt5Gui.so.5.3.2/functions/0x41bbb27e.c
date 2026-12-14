// 功能：实现 parent：处理相关业务逻辑；调用 QStandardItemModel::parent、indexFromItem，根据条件分支处理，读写参数对象字段，返回处理结果。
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
