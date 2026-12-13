// 功能：功能未能确认；设备资源管理的注销路径（devm_rtc_device_unregister），调用 devres_release、warn_slowpath_null。
// 名称：devm_rtc_device_unregister
// 地址：0xc05e9a34
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_rtc_device_unregister(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = devres_release(param_1,0xc05e99d1,0xc05e97b9,param_2);
  if (iVar1 == 0) {
    return;
  }
  warn_slowpath_null("drivers/rtc/class.c",0x15d);
  return;
}
