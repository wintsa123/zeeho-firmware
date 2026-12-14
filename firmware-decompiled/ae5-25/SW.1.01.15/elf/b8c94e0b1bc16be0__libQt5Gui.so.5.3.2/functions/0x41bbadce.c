// 功能：实现 rowCount：检查条件或比较数据并返回判断结果；调用 QStandardItemModel::rowCount、FUN_41bbda48、QStandardItem::rowCount，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rowCount
// 地址：0x41bbadce
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::rowCount(QModelIndex const&) const */

void QStandardItemModel::rowCount(QModelIndex *param_1)

{
  QStandardItem *this;

  this = (QStandardItem *)FUN_41bbda48(*(undefined4 *)(param_1 + 4));
  if (this == (QStandardItem *)0x0) {
    return;
  }
  QStandardItem::rowCount(this);
  return;
}
