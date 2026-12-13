// 功能：IDeviceManager：读取 InterfaceDescriptor。
// 名称：getInterfaceDescriptor
// 地址：0x1d420
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::IDeviceManager::getInterfaceDescriptor() const */

undefined4 * device::IDeviceManager::getInterfaceDescriptor(void)

{
  return &descriptor;
}
