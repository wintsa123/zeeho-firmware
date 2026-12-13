// 功能：QSqlTableModel：设置 Query。
// 名称：setQuery
// 地址：0x26832
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::setQuery(QSqlQuery const&) */

void QSqlTableModel::setQuery(QSqlQuery *param_1)

{
  QSqlQuery *in_r1;

  QSqlQueryModel::setQuery((QSqlQueryModel *)param_1,in_r1);
  return;
}
