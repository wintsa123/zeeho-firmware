// 功能：功能未能确认；可见对 revertAll 的调用。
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
