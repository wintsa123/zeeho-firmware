// 功能：功能未能确认；可见对 lockdownd_get_value、plist_get_string_val 的调用。
// 名称：lockdownd_get_device_udid
// 地址：0x1f2e0
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int lockdownd_get_device_udid(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = 0;
  uStack_10 = param_3;
  iVar1 = lockdownd_get_value(param_1,0,"UniqueDeviceID",&local_14,param_1);
  if (iVar1 == 0) {
    plist_get_string_val(local_14,param_2);
    plist_free(local_14);
  }
  return iVar1;
}
