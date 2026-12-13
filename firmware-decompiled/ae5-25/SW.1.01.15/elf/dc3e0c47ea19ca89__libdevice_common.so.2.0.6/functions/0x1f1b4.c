// 功能：功能未能确认；可见函数指针操作。
// 名称：attach
// 地址：0x1f1b4
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::BnDeviceManagerNotifier::attach(android::sp<device::DeviceItf> const&) */

void device::BnDeviceManagerNotifier::attach(sp *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001f1ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)**(undefined4 **)(param_1 + 0x10))();
  return;
}
