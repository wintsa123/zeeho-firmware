// 功能：功能未能确认；可见对 sqlite3_context_db_handle、sqlite3_total_changes 的调用。
// 名称：FUN_00027a28
// 地址：0x27a28
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00027a28(undefined4 param_1)

{
  undefined4 uVar1;

  sqlite3_context_db_handle();
  uVar1 = sqlite3_total_changes();
  sqlite3_result_int(param_1,uVar1);
  return;
}
