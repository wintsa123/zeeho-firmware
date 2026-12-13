// 功能：功能未能确认；可见对 sqlite3_uri_parameter 的调用。
// 名称：sqlite3_uri_int64
// 地址：0x2403c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined8
sqlite3_uri_int64(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 local_18;

  iVar1 = sqlite3_uri_parameter();
  if ((iVar1 == 0) || (iVar1 = FUN_00023f70(iVar1,&local_18), iVar1 != 0)) {
    return CONCAT44(param_4,param_3);
  }
  return local_18;
}
