// 功能：QSqlResult：设置 LastError。
// 名称：setLastError
// 地址：0x23260
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::setLastError(QSqlError const&) */

void __thiscall QSqlResult::setLastError(QSqlResult *this,QSqlError *param_1)

{
  QSqlError::operator=((QSqlError *)(*(int *)(this + 4) + 0x1c),param_1);
  return;
}
