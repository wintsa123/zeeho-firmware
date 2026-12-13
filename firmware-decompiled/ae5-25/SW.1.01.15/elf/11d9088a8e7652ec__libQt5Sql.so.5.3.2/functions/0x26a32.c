// 功能：QSqlTableModel：设置 Sort。
// 名称：setSort
// 地址：0x26a32
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::setSort(int, Qt::SortOrder) */

void __thiscall QSqlTableModel::setSort(QSqlTableModel *this,undefined4 param_1,undefined4 param_3)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(undefined4 *)(iVar1 + 0x180) = param_1;
  *(undefined4 *)(iVar1 + 0x184) = param_3;
  return;
}
