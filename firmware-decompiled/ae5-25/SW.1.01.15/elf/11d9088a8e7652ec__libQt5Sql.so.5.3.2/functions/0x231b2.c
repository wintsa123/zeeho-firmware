// 功能：QSqlResult：设置 At。
// 名称：setAt
// 地址：0x231b2
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::setAt(int) */

void __thiscall QSqlResult::setAt(QSqlResult *this,int param_1)

{
  *(int *)(*(int *)(this + 4) + 0x10) = param_1;
  return;
}
