// 功能：实现 primaryKey：处理相关业务逻辑；调用 QSqlTableModel::primaryKey、QSqlIndex::QSqlIndex，返回处理结果。
// 名称：primaryKey
// 地址：0x269ea
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::primaryKey() const */

void QSqlTableModel::primaryKey(void)

{
  QSqlIndex *in_r0;
  int in_r1;

  QSqlIndex::QSqlIndex(in_r0,(QSqlIndex *)(*(int *)(in_r1 + 4) + 0x194));
  return;
}
