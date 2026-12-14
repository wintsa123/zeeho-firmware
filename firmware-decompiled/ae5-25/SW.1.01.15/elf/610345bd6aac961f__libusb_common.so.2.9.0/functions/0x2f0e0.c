// 功能：实现 do_move_backward：复制、移动或整理数据；操作全局量 LAB_000280cc，返回处理结果。
// 名称：do_move_backward
// 地址：0x2f0e0
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::wp<usb::UsbHostNotifierItf> >::do_move_backward(void*, void
   const*, unsigned int) const */

void __thiscall
android::SortedVector<android::wp<usb::UsbHostNotifierItf>>::do_move_backward
          (SortedVector<android::wp<usb::UsbHostNotifierItf>> *this,void *param_1,void *param_2,
          uint param_3)

{
  (*(code *)&LAB_000280cc)(param_1,param_2,param_3);
  return;
}
