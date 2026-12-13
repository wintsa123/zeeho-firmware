// 功能：QSqlTableModel：判断是否为 Dirty。
// 名称：isDirty
// 地址：0x2680a
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::isDirty() const */

undefined4 __thiscall QSqlTableModel::isDirty(QSqlTableModel *this)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(this + 4) + 0x1b0);
  if (*(int *)(iVar2 + 0xc) != 0) {
    iVar1 = *(int *)(iVar2 + 0x14);
    while (iVar1 != iVar2 + 8) {
      if (*(char *)(iVar1 + 0x1c) == '\0') {
        return 1;
      }
      iVar1 = QMapNodeBase::nextNode();
    }
  }
  return 0;
}
