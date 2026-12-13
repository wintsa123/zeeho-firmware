// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 0x10) + 0x10) 的值。
// 名称：requiredStatus
// 地址：0x20f74
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlField::requiredStatus() const */

undefined4 __thiscall QSqlField::requiredStatus(QSqlField *this)

{
  return *(undefined4 *)(*(int *)(this + 0x10) + 0x10);
}
