// 功能：QSqlQueryModel：移除 Columns。
// 名称：removeColumns
// 地址：0x255c8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::removeColumns(int, int, QModelIndex const&) */

undefined4 __thiscall
QSqlQueryModel::removeColumns(QSqlQueryModel *this,int param_1,int param_2,QModelIndex *param_3)

{
  int iVar1;
  int iVar2;

  if (((0 < param_2) && (iVar1 = FUN_00025d70(param_3), iVar1 == 0)) && (-1 < param_1)) {
    iVar2 = *(int *)(this + 4);
    iVar1 = QSqlRecord::count((QSqlRecord *)(iVar2 + 0x7c));
    if (param_1 < iVar1) {
      beginRemoveColumns((QModelIndex *)this,(int)param_3,param_1);
      iVar1 = 0;
      do {
        iVar1 = iVar1 + 1;
        QSqlRecord::remove((QSqlRecord *)(iVar2 + 0x7c),param_1);
      } while (param_2 != iVar1);
      for (; param_1 < *(int *)(iVar2 + 0x8c); param_1 = param_1 + 1) {
        *(int *)(*(int *)(iVar2 + 0x90) + param_1 * 4) =
             *(int *)(*(int *)(iVar2 + 0x90) + param_1 * 4) - iVar1;
      }
      endRemoveColumns(this);
      return 1;
    }
  }
  return 0;
}
