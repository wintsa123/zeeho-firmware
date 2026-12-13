// 功能：功能未能确认；可见函数指针操作。
// 名称：do_move_forward
// 地址：0x2cf46
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::sp<usb::UsbInterface> >::do_move_forward(void*, void const*,
   unsigned int) const */

void __thiscall
android::SortedVector<android::sp<usb::UsbInterface>>::do_move_forward
          (SortedVector<android::sp<usb::UsbInterface>> *this,void *param_1,void *param_2,
          uint param_3)

{
  (*(code *)&LAB_00028034)(param_1,param_2,param_3);
  return;
}
