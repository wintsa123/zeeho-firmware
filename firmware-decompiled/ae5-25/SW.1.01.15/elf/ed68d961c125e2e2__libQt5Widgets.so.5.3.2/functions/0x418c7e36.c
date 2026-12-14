// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractItemModel::beginInsertColumns、QAbstractItemModel::endInsertColumns，返回处理结果。
// 名称：FUN_418c7e36
// 地址：0x418c7e36
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418c7e36(QModelIndex *param_1,int param_2,undefined4 param_3,int param_4)

{
  QAbstractItemModel::beginInsertColumns(param_1,param_4,param_2);
  QAbstractItemModel::endInsertColumns();
  return 1;
}
