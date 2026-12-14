// 功能：实现 revertAll：处理相关业务逻辑；调用 QSqlTableModel::revertAll、FUN_000288f0、FUN_000240c4，包含循环遍历，返回处理结果，反编译提示：通过 *in_r0 + 0xd4 处的函数指针间接调用。
// 名称：revertAll
// 地址：0x2741c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::revertAll() */

void QSqlTableModel::revertAll(void)

{
  int *in_r0;
  int in_r1;
  int iVar1;
  int local_1c [2];

  local_1c[0] = in_r1;
  FUN_000288f0(local_1c,in_r0[1] + 0x1b0);
  iVar1 = *(int *)(local_1c[0] + 0xc) - *(int *)(local_1c[0] + 8);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    (**(code **)(*in_r0 + 0xd4))();
  }
  FUN_000240c4(local_1c);
  return;
}
