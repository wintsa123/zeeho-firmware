// 功能：构造 UsbConfig 对象。
// 名称：UsbConfig
// 地址：0x2cb68
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbConfig::UsbConfig(unsigned int) */

UsbConfig * __thiscall usb::UsbConfig::UsbConfig(UsbConfig *this,uint param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 8));
  *(undefined4 *)this = 0x45868;
  *(uint *)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = 0x45890;
  return this;
}
