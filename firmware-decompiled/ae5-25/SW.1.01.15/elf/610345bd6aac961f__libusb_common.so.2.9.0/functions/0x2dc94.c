// 功能：UsbManagerNotifierProxy：添加 Notifier。
// 名称：addNotifier
// 地址：0x2dc94
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManagerNotifierProxy::addNotifier(android::wp<usb::UsbManagerNotifierItf> const&) */

void usb::UsbManagerNotifierProxy::addNotifier(wp *param_1)

{
  pthread_mutex_t *local_14;

  local_14 = (pthread_mutex_t *)(param_1 + 4);
  pthread_mutex_lock(local_14);
  android::SortedVectorImpl::add(param_1 + 0x1c);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_14);
  return;
}
