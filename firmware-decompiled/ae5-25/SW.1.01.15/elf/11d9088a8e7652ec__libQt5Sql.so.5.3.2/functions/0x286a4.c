// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QSqlRecord::count、QSqlRecord::setGenerated，包含循环遍历。
// 名称：FUN_000286a4
// 地址：0x286a4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000286a4(QSqlRecord *param_1,bool param_2)

{
  int iVar1;

  iVar1 = QSqlRecord::count(param_1);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    QSqlRecord::setGenerated(param_1,iVar1,param_2);
  }
  return;
}
