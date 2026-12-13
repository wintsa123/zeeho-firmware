// 功能：功能未能确认；可见对 sp 的调用。
// 名称：do_splat
// 地址：0x23f66
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<int,
   android::sp<accessory::MultiProcessNotifierDeathRecipient> > >::do_splat(void*, void const*,
   unsigned int) const */

void __thiscall
android::
SortedVector<android::key_value_pair_t<int,android::sp<accessory::MultiProcessNotifierDeathRecipient>>>
::do_splat(SortedVector<android::key_value_pair_t<int,android::sp<accessory::MultiProcessNotifierDeathRecipient>>>
           *this,void *param_1,void *param_2,uint param_3)

{
  while( true ) {
    if (param_3 == 0) break;
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    sp<accessory::MultiProcessNotifierDeathRecipient>::sp
              ((sp<accessory::MultiProcessNotifierDeathRecipient> *)((int)param_1 + 4),
               (sp *)((int)param_2 + 4));
    param_1 = (undefined4 *)((int)param_1 + 8);
    param_3 = param_3 - 1;
  }
  return;
}
