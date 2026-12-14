// 功能：实现 entry：初始化全局对象并登记析构回调；调用 android::String16::String16、__aeabi_atexit，使用字符串 "device.DeviceManager"，并访问全局量 DAT_000342c4。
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
