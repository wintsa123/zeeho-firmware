// 功能：功能未能确认；可见对 android::String16::String16、__aeabi_atexit 的调用。
// 名称：entry
// 地址：0x1d2d8
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  android::String16::String16
            ((String16 *)&device::IDeviceManager::descriptor,"device.DeviceManager");
  __aeabi_atexit(&device::IDeviceManager::descriptor,android::String16::~String16,&DAT_000342c4);
  return;
}
