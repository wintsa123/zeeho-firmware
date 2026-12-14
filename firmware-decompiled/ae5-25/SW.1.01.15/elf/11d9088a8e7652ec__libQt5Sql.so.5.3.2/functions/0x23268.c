// 功能：实现 record：处理相关业务逻辑；调用 QSqlResult::record、QSqlRecord::QSqlRecord，返回处理结果。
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
