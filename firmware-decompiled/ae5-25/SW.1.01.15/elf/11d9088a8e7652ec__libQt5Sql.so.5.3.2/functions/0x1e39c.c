// 功能：将调用转交给 QSqlResult::isActive。
// 名称：isActive
// 地址：0x1e39c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::isActive() const */

void __thiscall QSqlQuery::isActive(QSqlQuery *this)

{
  QSqlResult::isActive(*(QSqlResult **)(*(int *)this + 4));
  return;
}
