// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：size
// 地址：0x2dc34
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManagerNotifierProxy::size() */

undefined4 __thiscall usb::UsbManagerNotifierProxy::size(UsbManagerNotifierProxy *this)

{
  __android_log_print(4,"UsbManagerNotifierProxy","notifier size[%zd]",*(undefined4 *)(this + 0x24))
  ;
  return *(undefined4 *)(this + 0x24);
}
