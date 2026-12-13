// 功能：通过过程链接表转发对 QSqlTableModel::setData 的调用。
// 名称：setData
// 地址：0x1d930
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QSqlTableModel::setData(QSqlTableModel *this,QModelIndex *param_1,QVariant *param_2,int param_3)

{
  setData(this,param_1,param_2,param_3);
  return;
}
