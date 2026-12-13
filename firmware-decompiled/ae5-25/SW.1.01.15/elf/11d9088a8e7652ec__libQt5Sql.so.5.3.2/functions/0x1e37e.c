// 功能：返回表达式 *(undefined4 *)(*(int *)this + 4) 的值。
// 名称：result
// 地址：0x1e37e
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::result() const */

undefined4 __thiscall QSqlQuery::result(QSqlQuery *this)

{
  return *(undefined4 *)(*(int *)this + 4);
}
