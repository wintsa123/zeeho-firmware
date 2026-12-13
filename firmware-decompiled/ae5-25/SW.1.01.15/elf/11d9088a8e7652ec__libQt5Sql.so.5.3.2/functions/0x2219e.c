// 功能：QSqlDriver：判断是否为 Open。
// 名称：isOpen
// 地址：0x2219e
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDriver::isOpen() const */

bool __thiscall QSqlDriver::isOpen(QSqlDriver *this)

{
  return *(int *)(*(int *)(this + 4) + 0x40) != 0;
}
