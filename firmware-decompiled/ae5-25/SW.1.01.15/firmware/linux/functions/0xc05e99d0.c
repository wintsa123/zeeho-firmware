// 功能：将调用转交给 rtc_device_unregister。
// 名称：devm_rtc_device_release
// 地址：0xc05e99d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_rtc_device_release(undefined4 param_1,undefined4 *param_2)

{
  rtc_device_unregister(*param_2);
  return;
}
