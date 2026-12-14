// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QSqlRecord::count、QSqlRecord::isGenerated，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000251c0
// 地址：0x251c0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_000251c0(int param_1,int param_2)

{
  int iVar1;

  if (-1 < param_2) {
    iVar1 = QSqlRecord::count((QSqlRecord *)(param_1 + 0x7c));
    if (((param_2 < iVar1) &&
        (iVar1 = QSqlRecord::isGenerated((QSqlRecord *)(param_1 + 0x7c),param_2), iVar1 != 0)) &&
       (param_2 < *(int *)(param_1 + 0x8c))) {
      return param_2 - *(int *)(*(int *)(param_1 + 0x90) + param_2 * 4);
    }
  }
  return -1;
}
