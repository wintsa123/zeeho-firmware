// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractTableModel::index，返回处理结果。
// 名称：FUN_41996976
// 地址：0x41996976
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41996976(int param_1,int param_2,QModelIndex *param_3)

{
  QAbstractTableModel::index(param_1,param_2,param_3);
  return param_1;
}
