// 功能：IUsbManager：读取 InterfaceDescriptor。
// 名称：getInterfaceDescriptor
// 地址：0x28920
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::IUsbManager::getInterfaceDescriptor() const */

undefined4 * usb::IUsbManager::getInterfaceDescriptor(void)

{
  return &descriptor;
}
