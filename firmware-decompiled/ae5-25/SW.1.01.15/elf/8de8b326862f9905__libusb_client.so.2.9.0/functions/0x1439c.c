// 功能：UsbManager：读取 UsbDevice。
// 名称：getUsbDevice
// 地址：0x1439c
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManager::getUsbDevice(unsigned int) */

uint usb::UsbManager::getUsbDevice(uint param_1)

{
  (**(code **)(*DAT_00026140 + 0x78))();
  return param_1;
}
