// 功能：实现 do_destroy：清理、释放相关资源或注销对象；调用 sp，包含循环遍历，读写参数对象字段。
// 名称：do_destroy
// 地址：0x2bd20
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<unsigned int,
   android::sp<usb::UsbHostNotifierDeathRecipient> > >::do_destroy(void*, unsigned int) const */

SortedVector<android::key_value_pair_t<unsigned_int,android::sp<usb::UsbHostNotifierDeathRecipient>>>
* __thiscall
android::
SortedVector<android::key_value_pair_t<unsigned_int,android::sp<usb::UsbHostNotifierDeathRecipient>>>
::do_destroy(SortedVector<android::key_value_pair_t<unsigned_int,android::sp<usb::UsbHostNotifierDeathRecipient>>>
             *this,void *param_1,uint param_2)

{
  sp<usb::UsbHostNotifierDeathRecipient> *this_00;
  bool bVar1;

  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    this_00 = (sp<usb::UsbHostNotifierDeathRecipient> *)((int)param_1 + 4);
    param_1 = (void *)((int)param_1 + 8);
    this = (SortedVector<android::key_value_pair_t<unsigned_int,android::sp<usb::UsbHostNotifierDeathRecipient>>>
            *)sp<usb::UsbHostNotifierDeathRecipient>::~sp(this_00);
  }
  return this;
}
