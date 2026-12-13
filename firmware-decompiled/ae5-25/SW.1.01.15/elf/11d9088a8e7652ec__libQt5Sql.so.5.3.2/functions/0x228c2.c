// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x58) 的值。
// 名称：numericalPrecisionPolicy
// 地址：0x228c2
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDriver::numericalPrecisionPolicy() const */

undefined4 __thiscall QSqlDriver::numericalPrecisionPolicy(QSqlDriver *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x58);
}
