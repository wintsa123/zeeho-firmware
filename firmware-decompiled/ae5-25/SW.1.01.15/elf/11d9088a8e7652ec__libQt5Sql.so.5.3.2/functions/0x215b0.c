// 功能：返回表达式 *(undefined4 *)(**(int **)this + 4) 的值。
// 名称：count
// 地址：0x215b0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRecord::count() const */

undefined4 __thiscall QSqlRecord::count(QSqlRecord *this)

{
  return *(undefined4 *)(**(int **)this + 4);
}
