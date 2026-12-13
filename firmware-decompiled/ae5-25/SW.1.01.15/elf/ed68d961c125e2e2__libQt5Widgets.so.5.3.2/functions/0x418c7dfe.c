// 功能：功能未能确认；可见对 QAbstractItemModel::beginInsertRows、QAbstractItemModel::endInsertRows 的调用。
// 名称：FUN_418c7dfe
// 地址：0x418c7dfe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418c7dfe(QModelIndex *param_1,int param_2,undefined4 param_3,int param_4)

{
  QAbstractItemModel::beginInsertRows(param_1,param_4,param_2);
  QAbstractItemModel::endInsertRows();
  return 1;
}
