// 功能：功能未能确认；可见对 QSqlRecord::QSqlRecord 的调用。
// 名称：record
// 地址：0x23268
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::record() const */

QSqlResult * __thiscall QSqlResult::record(QSqlResult *this)

{
  QSqlRecord::QSqlRecord((QSqlRecord *)this);
  return this;
}
