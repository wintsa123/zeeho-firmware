// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 0x10) + 0x14) 的值。
// 名称：length
// 地址：0x20f7a
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlField::length() const */

undefined4 __thiscall QSqlField::length(QSqlField *this)

{
  return *(undefined4 *)(*(int *)(this + 0x10) + 0x14);
}
