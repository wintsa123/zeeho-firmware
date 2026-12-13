// 功能：功能未能确认；可见对 QStandardItem::takeColumn 的调用。
// 名称：takeColumn
// 地址：0x41bbc86c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::takeColumn(int) */

int QStandardItemModel::takeColumn(int param_1)

{
  QStandardItem::takeColumn(param_1);
  return param_1;
}
