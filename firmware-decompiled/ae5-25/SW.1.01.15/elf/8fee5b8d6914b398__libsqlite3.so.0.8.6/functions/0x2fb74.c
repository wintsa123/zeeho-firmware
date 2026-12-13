// 功能：功能未能确认；可见对 sqlite3_value_bytes16 的调用。
// 名称：sqlite3_column_bytes16
// 地址：0x2fb74
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_column_bytes16(undefined4 param_1)

{
  undefined4 uVar1;

  FUN_000278a8();
  uVar1 = sqlite3_value_bytes16();
  FUN_00027860(param_1);
  return uVar1;
}
