// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 8) + 8) 的值。
// 名称：type
// 地址：0x22fdc
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlError::type() const */

undefined4 __thiscall QSqlError::type(QSqlError *this)

{
  return *(undefined4 *)(*(int *)(this + 8) + 8);
}
