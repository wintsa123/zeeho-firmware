// 功能：QSqlRelationalTableModel：设置 JoinMode。
// 名称：setJoinMode
// 地址：0x28f4c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRelationalTableModel::setJoinMode(QSqlRelationalTableModel::JoinMode) */

void __thiscall
QSqlRelationalTableModel::setJoinMode(QSqlRelationalTableModel *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x1bc) = param_2;
  return;
}
