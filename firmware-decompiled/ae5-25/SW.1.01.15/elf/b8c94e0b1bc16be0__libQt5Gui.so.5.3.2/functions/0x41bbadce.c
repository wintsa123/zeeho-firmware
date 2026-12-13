// 功能：功能未能确认；可见对 QStandardItem::rowCount 的调用。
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
