// 功能：功能未能确认；可见对 lockdownd_get_value、plist_get_string_val 的调用。
// 名称：lockdownd_get_device_udid
// 地址：0x199bc
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int lockdownd_get_device_udid(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_14;

  local_14 = 0;
  iVar1 = lockdownd_get_value(param_1,0,"UniqueDeviceID",&local_14);
  if (iVar1 == 0) {
    plist_get_string_val(local_14,param_2);
    plist_free(local_14);
  }
  return iVar1;
}
