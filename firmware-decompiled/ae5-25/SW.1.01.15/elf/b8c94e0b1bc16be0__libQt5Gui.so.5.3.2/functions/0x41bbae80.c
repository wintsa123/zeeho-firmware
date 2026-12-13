// 功能：将调用转交给 QStandardItem::child。
// 名称：item
// 地址：0x41bbae80
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::item(int, int) const */

void QStandardItemModel::item(int param_1,int param_2)

{
  QStandardItem::child(*(int *)(*(int *)(param_1 + 4) + 0x60),param_2);
  return;
}
