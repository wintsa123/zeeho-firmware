// 功能：实现 columnCount：检查条件或比较数据并返回判断结果；调用 QSqlQueryModel::columnCount、FUN_00025d70、QSqlRecord::count，根据条件分支处理，返回处理结果。
// 名称：columnCount
// 地址：0x2544c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::columnCount(QModelIndex const&) const */

undefined4 __thiscall QSqlQueryModel::columnCount(QSqlQueryModel *this,QModelIndex *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = FUN_00025d70(param_1);
  if (iVar2 == 0) {
    uVar1 = QSqlRecord::count((QSqlRecord *)(*(int *)(this + 4) + 0x7c));
    return uVar1;
  }
  return 0;
}
