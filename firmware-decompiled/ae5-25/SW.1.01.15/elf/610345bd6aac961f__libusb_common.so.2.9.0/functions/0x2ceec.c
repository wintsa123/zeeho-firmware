// 功能：实现 do_copy：复制、移动或整理数据；调用 sp，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：do_copy
// 地址：0x2ceec
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::sp<usb::UsbInterface> >::do_copy(void*, void const*, unsigned int)
   const */

SortedVector<android::sp<usb::UsbInterface>> * __thiscall
android::SortedVector<android::sp<usb::UsbInterface>>::do_copy
          (SortedVector<android::sp<usb::UsbInterface>> *this,void *param_1,void *param_2,
          uint param_3)

{
  bool bVar1;

  while (bVar1 = param_3 != 0, param_3 = param_3 - 1, bVar1) {
    this = (SortedVector<android::sp<usb::UsbInterface>> *)
           sp<usb::UsbInterface>::sp(param_1,param_2);
    param_1 = (void *)((int)param_1 + 4);
    param_2 = (void *)((int)param_2 + 4);
  }
  return this;
}
