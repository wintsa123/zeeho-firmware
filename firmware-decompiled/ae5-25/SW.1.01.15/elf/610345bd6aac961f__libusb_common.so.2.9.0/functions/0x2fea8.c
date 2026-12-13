// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：size
// 地址：0x2fea8
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbDeviceNotifierProxy::size() */

undefined4 __thiscall usb::UsbDeviceNotifierProxy::size(UsbDeviceNotifierProxy *this)

{
  __android_log_print(4,&DAT_000317ec,"notifier size[%zd]",*(undefined4 *)(this + 0x24));
  return *(undefined4 *)(this + 0x24);
}
