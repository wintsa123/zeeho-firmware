// 功能：QSqlError：设置 Number。
// 名称：setNumber
// 地址：0x23000
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlError::setNumber(int) */

void QSqlError::setNumber(int param_1)

{
  int in_r1;
  int iVar1;
  int iVar2;
  int local_14 [2];

  iVar2 = *(int *)(param_1 + 8);
  local_14[0] = in_r1;
  QString::number((int)local_14,in_r1);
  iVar1 = *(int *)(iVar2 + 0xc);
  *(int *)(iVar2 + 0xc) = local_14[0];
  local_14[0] = iVar1;
  FUN_0001f4a6(local_14);
  return;
}
