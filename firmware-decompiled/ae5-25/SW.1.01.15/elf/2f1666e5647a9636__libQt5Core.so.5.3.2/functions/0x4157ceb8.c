// 功能：实现 parent：处理相关业务逻辑；调用 QAbstractListModel::parent，读写参数对象字段，返回处理结果。
// 名称：parent
// 地址：0x4157ceb8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractListModel::parent(QModelIndex const&) const */

void QAbstractListModel::parent(QModelIndex *param_1)

{
  *(undefined4 *)param_1 = 0xffffffff;
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}
