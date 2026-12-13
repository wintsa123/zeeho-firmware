// 功能：功能未能确认；可见循环处理逻辑。
// 名称：do_construct
// 地址：0x2db8c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::wp<usb::UsbManagerNotifierItf> >::do_construct(void*, unsigned
   int) const */

SortedVector<android::wp<usb::UsbManagerNotifierItf>> * __thiscall
android::SortedVector<android::wp<usb::UsbManagerNotifierItf>>::do_construct
          (SortedVector<android::wp<usb::UsbManagerNotifierItf>> *this,void *param_1,uint param_2)

{
  bool bVar1;

  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)((int)param_1 + 4) = 0;
    param_1 = (undefined4 *)((int)param_1 + 8);
  }
  return this;
}
