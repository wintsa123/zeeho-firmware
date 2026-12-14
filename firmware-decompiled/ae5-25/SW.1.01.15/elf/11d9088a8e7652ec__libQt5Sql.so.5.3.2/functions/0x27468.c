// 功能：实现 revert：处理相关业务逻辑；调用 QSqlTableModel::revert、revertAll，根据条件分支处理，返回处理结果。
// 名称：revert
// 地址：0x27468
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::revert() */

void __thiscall QSqlTableModel::revert(QSqlTableModel *this)

{
  if (*(uint *)(*(int *)(this + 4) + 0x188) < 2) {
    revertAll();
    return;
  }
  return;
}
