// 功能：通过过程链接表转发对 QAbstractItemModel::dataChanged 的调用。
// 名称：dataChanged
// 地址：0x41866e50
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QAbstractItemModel::dataChanged(QModelIndex *param_1,QModelIndex *param_2,QVector *param_3)

{
  dataChanged(param_1,param_2,param_3);
  return;
}
