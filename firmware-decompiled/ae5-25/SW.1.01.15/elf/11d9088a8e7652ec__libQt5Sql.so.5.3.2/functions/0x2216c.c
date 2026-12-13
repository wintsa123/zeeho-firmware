// 功能：析构 QSqlDriver 对象。
// 名称：~QSqlDriver
// 地址：0x2216c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDriver::~QSqlDriver() */

QSqlDriver * __thiscall QSqlDriver::~QSqlDriver(QSqlDriver *this)

{
  *(undefined ***)this = &PTR_metaObject_0003caa0;
  QObject::~QObject((QObject *)this);
  return this;
}
