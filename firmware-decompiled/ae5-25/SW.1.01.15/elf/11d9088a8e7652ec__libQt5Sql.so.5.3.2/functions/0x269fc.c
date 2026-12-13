// 功能：QSqlTableModel：设置 PrimaryKey。
// 名称：setPrimaryKey
// 地址：0x269fc
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::setPrimaryKey(QSqlIndex const&) */

void __thiscall QSqlTableModel::setPrimaryKey(QSqlTableModel *this,QSqlIndex *param_1)

{
  QSqlIndex::operator=((QSqlIndex *)(*(int *)(this + 4) + 0x194),param_1);
  return;
}
