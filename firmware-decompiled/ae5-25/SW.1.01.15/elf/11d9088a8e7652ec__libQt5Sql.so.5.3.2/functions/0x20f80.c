// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 0x10) + 0x18) 的值。
// 名称：precision
// 地址：0x20f80
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlField::precision() const */

undefined4 __thiscall QSqlField::precision(QSqlField *this)

{
  return *(undefined4 *)(*(int *)(this + 0x10) + 0x18);
}
