// 功能：QSqlResult：判断是否为 Valid。
// 名称：isValid
// 地址：0x23338
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::isValid() const */

bool __thiscall QSqlResult::isValid(QSqlResult *this)

{
  return *(uint *)(*(int *)(this + 4) + 0x10) < 0xfffffffe;
}
