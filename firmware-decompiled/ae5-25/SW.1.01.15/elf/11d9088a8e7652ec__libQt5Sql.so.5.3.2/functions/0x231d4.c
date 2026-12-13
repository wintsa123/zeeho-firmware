// 功能：功能未能确认；可见将 0x80000000 写入 this 偏移 8 处的操作。
// 名称：lastInsertId
// 地址：0x231d4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::lastInsertId() const */

void __thiscall QSqlResult::lastInsertId(QSqlResult *this)

{
  *(undefined4 *)(this + 8) = 0x80000000;
  *(undefined4 *)this = 0;
  return;
}
