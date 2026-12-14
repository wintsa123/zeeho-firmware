// 功能：实现 sqlite3_uri_boolean：处理相关业务逻辑；调用 sqlite3_uri_parameter、FUN_000227f8，根据条件分支处理，返回处理结果。
// 名称：sqlite3_uri_boolean
// 地址：0x2289c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

bool sqlite3_uri_boolean(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = sqlite3_uri_parameter();
  if (iVar1 == 0) {
    return param_3 != 0;
  }
  iVar1 = FUN_000227f8(iVar1,1);
  return iVar1 != 0;
}
