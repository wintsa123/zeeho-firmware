// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x10) 的值。
// 名称：at
// 地址：0x23302
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::at() const */

undefined4 __thiscall QSqlResult::at(QSqlResult *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x10);
}
