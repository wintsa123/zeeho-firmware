// 功能：功能未能确认；可见对 sqlite3_value_int、sqlite3_compileoption_get 的调用。
// 名称：FUN_0002c454
// 地址：0x2c454
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002c454(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  sqlite3_value_int(*param_3);
  uVar1 = sqlite3_compileoption_get();
  sqlite3_result_text(param_1,uVar1,0xffffffff,0);
  return;
}
