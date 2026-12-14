// 功能：实现 span：处理相关业务逻辑；调用 QAbstractItemModel::span，读写参数对象字段，返回处理结果。
// 名称：span
// 地址：0x4157c9fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::span(QModelIndex const&) const */

void QAbstractItemModel::span(QModelIndex *param_1)

{
  *(undefined4 *)param_1 = 1;
  *(undefined4 *)(param_1 + 4) = 1;
  return;
}
