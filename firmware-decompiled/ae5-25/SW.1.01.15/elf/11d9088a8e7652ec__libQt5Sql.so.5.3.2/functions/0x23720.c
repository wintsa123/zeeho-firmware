// 功能：将调用转交给 FUN_000248f0。
// 名称：driver
// 地址：0x23720
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::driver() const */

void __thiscall QSqlResult::driver(QSqlResult *this)

{
  FUN_000248f0(*(int *)(this + 4) + 8);
  return;
}
