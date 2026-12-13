// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x2fe94
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::wp<usb::UsbDeviceNotifierItf> >::~SortedVector() */

SortedVector<android::wp<usb::UsbDeviceNotifierItf>> * __thiscall
android::SortedVector<android::wp<usb::UsbDeviceNotifierItf>>::~SortedVector
          (SortedVector<android::wp<usb::UsbDeviceNotifierItf>> *this)

{
  ~SortedVector(this);
  operator_delete(this,0x14);
  return this;
}
