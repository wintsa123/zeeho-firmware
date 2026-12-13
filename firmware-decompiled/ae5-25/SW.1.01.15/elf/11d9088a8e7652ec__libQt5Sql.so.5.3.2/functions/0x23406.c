// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x30) 的值。
// 名称：numericalPrecisionPolicy
// 地址：0x23406
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::numericalPrecisionPolicy() const */

undefined4 __thiscall QSqlResult::numericalPrecisionPolicy(QSqlResult *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x30);
}
