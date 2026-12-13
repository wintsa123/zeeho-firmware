// 功能：UsbConfig：读取 MaxPower。
// 名称：getMaxPower
// 地址：0x2c934
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbConfig::getMaxPower() */

undefined4 __thiscall usb::UsbConfig::getMaxPower(UsbConfig *this)

{
  return *(undefined4 *)(this + 4);
}
