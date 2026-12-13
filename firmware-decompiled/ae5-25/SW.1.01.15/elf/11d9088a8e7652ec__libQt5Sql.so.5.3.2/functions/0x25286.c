// 功能：功能未能确认；函数体调用了 FUN_00025d70。
// 名称：canFetchMore
// 地址：0x25286
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::canFetchMore(QModelIndex const&) const */

byte __thiscall QSqlQueryModel::canFetchMore(QSqlQueryModel *this,QModelIndex *param_1)

{
  byte bVar1;
  int iVar2;

  iVar2 = FUN_00025d70(param_1);
  if (iVar2 == 0) {
    bVar1 = *(byte *)(*(int *)(this + 4) + 0x80) & 1 ^ 1;
  }
  else {
    bVar1 = 0;
  }
  return bVar1;
}
