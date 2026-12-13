// 功能：将调用转交给 device::IDeviceManagerNotifier::getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x1f1c8
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::BnInterface<device::IDeviceManagerNotifier>::getInterfaceDescriptor() const */

void android::BnInterface<device::IDeviceManagerNotifier>::getInterfaceDescriptor(void)

{
  device::IDeviceManagerNotifier::getInterfaceDescriptor();
  return;
}
