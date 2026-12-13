// 功能：析构 UsbConfig 对象。
// 名称：~UsbConfig
// 地址：0x2cbf0
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002cb9e) */
/* WARNING: Removing unreachable block (ram,0x0002cba4) */
/* usb::UsbConfig::~UsbConfig() */

UsbConfig * __thiscall usb::UsbConfig::~UsbConfig(UsbConfig *this)

{
  *(undefined4 *)this = 0x45868;
  *(undefined4 *)(this + 8) = 0x45890;
  *(undefined **)this = &DAT_00045730;
  *(undefined **)(this + 8) = &DAT_00045758;
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return this;
}
