// 功能：UsbManager：读取 ServerVersion。
// 名称：getServerVersion
// 地址：0x143ec
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManager::getServerVersion() */

UsbManager * __thiscall usb::UsbManager::getServerVersion(UsbManager *this)

{
  (**(code **)(*DAT_00026140 + 0x80))();
  return this;
}
