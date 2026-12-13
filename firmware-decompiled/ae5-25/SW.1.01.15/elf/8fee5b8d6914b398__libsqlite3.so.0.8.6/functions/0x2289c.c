// 功能：功能未能确认；可见对 sqlite3_uri_parameter 的调用。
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
