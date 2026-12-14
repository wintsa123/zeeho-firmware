// 功能：实现 sqlite3_column_bytes16：处理相关业务逻辑；调用 FUN_000278a8、sqlite3_value_bytes16、FUN_00027860，返回处理结果。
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
