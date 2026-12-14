// 功能：实现 rowCount：检查条件或比较数据并返回判断结果；调用 QSqlQueryModel::rowCount、FUN_00025d70，根据条件分支处理，返回处理结果。
// 名称：rowCount
// 地址：0x25434
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::rowCount(QModelIndex const&) const */

int __thiscall QSqlQueryModel::rowCount(QSqlQueryModel *this,QModelIndex *param_1)

{
  int iVar1;

  iVar1 = FUN_00025d70(param_1);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(this + 4) + 0x6c) + 1;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
