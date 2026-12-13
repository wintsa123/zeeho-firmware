// 功能：通过过程链接表转发对 QSqlDriver::setLastError 的调用。
// 名称：setLastError
// 地址：0x1e028
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QSqlDriver::setLastError(QSqlDriver *this,QSqlError *param_1)

{
  setLastError(this,param_1);
  return;
}
