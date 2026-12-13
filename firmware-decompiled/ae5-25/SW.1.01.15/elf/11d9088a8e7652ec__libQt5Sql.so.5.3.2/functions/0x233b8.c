// 功能：返回表达式 *(int *)(this + 4) + 0x44 的值。
// 名称：boundValues
// 地址：0x233b8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::boundValues() const */

int __thiscall QSqlResult::boundValues(QSqlResult *this)

{
  return *(int *)(this + 4) + 0x44;
}
