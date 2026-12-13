// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x188) 的值。
// 名称：editStrategy
// 地址：0x269d4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::editStrategy() const */

undefined4 __thiscall QSqlTableModel::editStrategy(QSqlTableModel *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x188);
}
