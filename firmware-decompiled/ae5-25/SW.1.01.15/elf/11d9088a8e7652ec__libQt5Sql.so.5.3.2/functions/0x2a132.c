// 功能：功能未能确认；可见对 QSqlTableModel::select 的调用。
// 名称：select
// 地址：0x2a132
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRelationalTableModel::select() */

void QSqlRelationalTableModel::select(void)

{
  QSqlTableModel *in_r0;

  QSqlTableModel::select(in_r0);
  return;
}
