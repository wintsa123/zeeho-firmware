// 功能：功能未能确认；可见对 sqlite3_value_int64 的调用。
// 名称：sqlite3_column_int64
// 地址：0x2792c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined8 sqlite3_column_int64(undefined4 param_1)

{
  undefined8 uVar1;

  FUN_000278a8();
  uVar1 = sqlite3_value_int64();
  FUN_00027860(param_1);
  return uVar1;
}
