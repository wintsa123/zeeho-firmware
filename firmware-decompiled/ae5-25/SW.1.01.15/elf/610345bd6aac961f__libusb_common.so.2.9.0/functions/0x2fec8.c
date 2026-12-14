// 功能：实现 do_splat：处理相关业务逻辑；调用 android::RefBase::weakref_type::incWeak，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：do_splat
// 地址：0x2fec8
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::wp<usb::UsbDeviceNotifierItf> >::do_splat(void*, void const*,
   unsigned int) const */

SortedVector<android::wp<usb::UsbDeviceNotifierItf>> * __thiscall
android::SortedVector<android::wp<usb::UsbDeviceNotifierItf>>::do_splat
          (SortedVector<android::wp<usb::UsbDeviceNotifierItf>> *this,void *param_1,void *param_2,
          uint param_3)

{
  int iVar1;
  bool bVar2;

  while (bVar2 = param_3 != 0, param_3 = param_3 - 1, bVar2) {
    iVar1 = *(int *)param_2;
    this = *(SortedVector<android::wp<usb::UsbDeviceNotifierItf>> **)((int)param_2 + 4);
    *(int *)param_1 = iVar1;
    *(SortedVector<android::wp<usb::UsbDeviceNotifierItf>> **)((int)param_1 + 4) = this;
    if (iVar1 != 0) {
      this = (SortedVector<android::wp<usb::UsbDeviceNotifierItf>> *)
             android::RefBase::weakref_type::incWeak(this);
    }
    param_1 = (void *)((int)param_1 + 8);
  }
  return this;
}
