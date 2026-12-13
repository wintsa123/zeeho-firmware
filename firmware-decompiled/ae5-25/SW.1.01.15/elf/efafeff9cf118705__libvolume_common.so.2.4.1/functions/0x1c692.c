// 功能：功能未能确认；可见循环处理逻辑。
// 名称：do_construct
// 地址：0x1c692
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<unsigned int,
   android::sp<volume::VolumeManagerNotifierDeathRecipient> > >::do_construct(void*, unsigned int)
   const */

SortedVector<android::key_value_pair_t<unsigned_int,android::sp<volume::VolumeManagerNotifierDeathRecipient>>>
* __thiscall
android::
SortedVector<android::key_value_pair_t<unsigned_int,android::sp<volume::VolumeManagerNotifierDeathRecipient>>>
::do_construct(SortedVector<android::key_value_pair_t<unsigned_int,android::sp<volume::VolumeManagerNotifierDeathRecipient>>>
               *this,void *param_1,uint param_2)

{
  bool bVar1;

  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    *(undefined4 *)((int)param_1 + 4) = 0;
    param_1 = (void *)((int)param_1 + 8);
  }
  return this;
}
