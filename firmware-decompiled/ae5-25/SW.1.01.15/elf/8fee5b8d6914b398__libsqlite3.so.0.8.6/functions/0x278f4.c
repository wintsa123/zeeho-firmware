// 功能：实现 sqlite3_column_double：处理相关业务逻辑；调用 FUN_000278a8、sqlite3_value_double、FUN_00027860，返回处理结果。
// 名称：sqlite3_column_double
// 地址：0x278f4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_column_double(undefined4 param_1)

{
  undefined4 uVar1;

  FUN_000278a8();
  uVar1 = sqlite3_value_double();
  FUN_00027860(param_1);
  return uVar1;
}
