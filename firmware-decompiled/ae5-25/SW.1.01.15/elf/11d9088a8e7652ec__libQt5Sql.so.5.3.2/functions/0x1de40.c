// 功能：通过过程链接表转发对 QSqlTableModel::primeInsert 的调用。
// 名称：primeInsert
// 地址：0x1de40
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QSqlTableModel::primeInsert(QSqlTableModel *this,int param_1,QSqlRecord *param_2)

{
  primeInsert(this,param_1,param_2);
  return;
}
