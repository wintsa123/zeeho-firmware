// 功能：功能未能确认；可见对 sp 的调用。
// 名称：do_copy
// 地址：0x2b82e
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<unsigned int,
   android::sp<usb::UsbManagerNotifierDeathRecipient> > >::do_copy(void*, void const*, unsigned int)
   const */

void __thiscall
android::
SortedVector<android::key_value_pair_t<unsigned_int,android::sp<usb::UsbManagerNotifierDeathRecipient>>>
::do_copy(SortedVector<android::key_value_pair_t<unsigned_int,android::sp<usb::UsbManagerNotifierDeathRecipient>>>
          *this,void *param_1,void *param_2,uint param_3)

{
  sp *psVar1;

  psVar1 = (sp *)((int)param_2 + 4);
  while( true ) {
    if (param_3 == 0) break;
    *(undefined4 *)param_1 = *(undefined4 *)(psVar1 + -4);
    sp<usb::UsbManagerNotifierDeathRecipient>::sp
              ((sp<usb::UsbManagerNotifierDeathRecipient> *)((int)param_1 + 4),psVar1);
    param_1 = (undefined4 *)((int)param_1 + 8);
    psVar1 = psVar1 + 8;
    param_3 = param_3 - 1;
  }
  return;
}
