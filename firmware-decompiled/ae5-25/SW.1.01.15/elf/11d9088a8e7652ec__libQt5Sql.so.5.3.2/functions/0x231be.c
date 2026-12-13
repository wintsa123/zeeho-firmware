// 功能：QSqlResult：设置 ForwardOnly。
// 名称：setForwardOnly
// 地址：0x231be
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::setForwardOnly(bool) */

void __thiscall QSqlResult::setForwardOnly(QSqlResult *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x2c) = param_1;
  return;
}
