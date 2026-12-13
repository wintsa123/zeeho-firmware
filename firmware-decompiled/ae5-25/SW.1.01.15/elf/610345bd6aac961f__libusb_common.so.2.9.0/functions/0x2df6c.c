// 功能：功能未能确认；可见函数指针操作。
// 名称：do_move_backward
// 地址：0x2df6c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::wp<usb::UsbManagerNotifierItf> >::do_move_backward(void*, void
   const*, unsigned int) const */

void __thiscall
android::SortedVector<android::wp<usb::UsbManagerNotifierItf>>::do_move_backward
          (SortedVector<android::wp<usb::UsbManagerNotifierItf>> *this,void *param_1,void *param_2,
          uint param_3)

{
  (*(code *)&LAB_00027f34)(param_1,param_2,param_3);
  return;
}
