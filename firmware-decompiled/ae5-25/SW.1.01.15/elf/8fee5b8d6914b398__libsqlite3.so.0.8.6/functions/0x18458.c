// 功能：功能未能确认。
// 名称：sqlite3_db_handle
// 地址：0x18458
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_db_handle(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *param_1;
  }
  return uVar1;
}
