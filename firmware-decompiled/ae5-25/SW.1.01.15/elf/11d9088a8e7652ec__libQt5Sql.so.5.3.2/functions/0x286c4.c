// 功能：功能未能确认；可见将 1 写入 param_1 偏移 3 处的操作。
// 名称：FUN_000286c4
// 地址：0x286c4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000286c4(uint *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 3) = 1;
  }
  if (*param_1 == param_2) {
    return;
  }
  *(bool *)(param_1 + 3) = (param_2 & 0xfffffffd) != 1;
  *param_1 = param_2;
  QSqlRecord::operator=((QSqlRecord *)(param_1 + 1),(QSqlRecord *)(param_1 + 2));
  FUN_000286a4((QSqlRecord *)(param_1 + 1),*param_1 == 3,extraout_r2,param_4);
  return;
}
