// 功能：功能未能确认；可见对 sqlite3_status64 的调用。
// 名称：sqlite3_status
// 地址：0x3204c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_status(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined8 local_20;
  undefined8 local_18;

  local_20 = 0;
  local_18 = 0;
  iVar1 = sqlite3_status64(param_1,&local_20,&local_18);
  if (iVar1 == 0) {
    *param_2 = (undefined4)local_20;
    *param_3 = (undefined4)local_18;
  }
  return;
}
