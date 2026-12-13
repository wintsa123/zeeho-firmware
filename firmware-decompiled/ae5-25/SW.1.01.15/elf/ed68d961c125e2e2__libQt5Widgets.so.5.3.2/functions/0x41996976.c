// 功能：功能未能确认；可见对 QAbstractTableModel::index 的调用。
// 名称：FUN_41996976
// 地址：0x41996976
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41996976(int param_1,int param_2,QModelIndex *param_3)

{
  QAbstractTableModel::index(param_1,param_2,param_3);
  return param_1;
}
