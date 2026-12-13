// 功能：QSqlResult：设置 Select。
// 名称：setSelect
// 地址：0x231b8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::setSelect(bool) */

void __thiscall QSqlResult::setSelect(QSqlResult *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x19) = param_1;
  return;
}
