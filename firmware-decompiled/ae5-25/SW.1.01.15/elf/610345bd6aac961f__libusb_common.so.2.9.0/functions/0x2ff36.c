// 功能：UsbDeviceNotifierProxy：移除 Notifier。
// 名称：removeNotifier
// 地址：0x2ff36
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbDeviceNotifierProxy::removeNotifier(android::wp<usb::UsbDeviceNotifierItf> const&) */

void usb::UsbDeviceNotifierProxy::removeNotifier(wp *param_1)

{
  Mutex *local_14;

  local_14 = (Mutex *)(param_1 + 4);
  android::Mutex::lock(local_14);
  android::SortedVectorImpl::remove(param_1 + 0x1c);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_14);
  return;
}
