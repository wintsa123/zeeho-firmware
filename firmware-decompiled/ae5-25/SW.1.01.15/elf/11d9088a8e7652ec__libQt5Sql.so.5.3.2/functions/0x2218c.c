// 功能：析构 QSqlDriver 对象。
// 名称：~QSqlDriver
// 地址：0x2218c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDriver::~QSqlDriver() */

QSqlDriver * __thiscall QSqlDriver::~QSqlDriver(QSqlDriver *this)

{
  ~QSqlDriver(this);
  operator_delete(this);
  return this;
}
