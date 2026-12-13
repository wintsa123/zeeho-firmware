// 功能：析构 QSqlDriverPlugin 对象。
// 名称：~QSqlDriverPlugin
// 地址：0x22e3c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDriverPlugin::~QSqlDriverPlugin() */

QSqlDriverPlugin * __thiscall QSqlDriverPlugin::~QSqlDriverPlugin(QSqlDriverPlugin *this)

{
  ~QSqlDriverPlugin(this);
  operator_delete(this);
  return this;
}
