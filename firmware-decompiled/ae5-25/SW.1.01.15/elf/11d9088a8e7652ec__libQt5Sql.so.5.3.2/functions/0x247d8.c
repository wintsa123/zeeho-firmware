// 功能：功能未能确认；可见调用方 QSqlResult::clear。
// 名称：FUN_000247d8
// 地址：0x247d8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000247d8(undefined4 *param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = *param_1;
  *param_1 = &QArrayData::shared_null;
  uStack_c = param_2;
  FUN_0001f3f2(&uStack_c);
  FUN_000240f0(&uStack_c);
  FUN_000240f0(&local_10);
  return;
}
