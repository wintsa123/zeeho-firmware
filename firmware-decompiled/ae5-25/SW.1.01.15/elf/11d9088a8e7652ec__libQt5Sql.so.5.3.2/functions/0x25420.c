// 功能：功能未能确认；可见对 QAbstractItemModel::endResetModel 的调用。
// 名称：endResetModel
// 地址：0x25420
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::endResetModel() */

void __thiscall QSqlQueryModel::endResetModel(QSqlQueryModel *this)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(this + 4) + 0x178) + -1;
  *(int *)(*(int *)(this + 4) + 0x178) = iVar1;
  if (iVar1 == 0) {
    QAbstractItemModel::endResetModel();
    return;
  }
  return;
}
