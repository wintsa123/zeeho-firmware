// 功能：QSqlError：比较两个值是否不同。
// 名称：operator!=
// 地址：0x22f68
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlError::TEMPNAMEPLACEHOLDERVALUE(QSqlError const&) const */

bool __thiscall QSqlError::operator!=(QSqlError *this,QSqlError *param_1)

{
  return *(int *)(*(int *)(this + 8) + 8) != *(int *)(*(int *)(param_1 + 8) + 8);
}
