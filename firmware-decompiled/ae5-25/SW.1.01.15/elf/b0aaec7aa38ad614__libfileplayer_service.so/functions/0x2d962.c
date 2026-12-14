// 功能：实现 do_destroy：清理、释放相关资源或注销对象；调用 sp，包含循环遍历，读写参数对象字段。
// 名称：do_destroy
// 地址：0x2d962
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<unsigned int,
   android::sp<spfileplayer::FileplayerNotifierDeathRecipient> > >::do_destroy(void*, unsigned int)
   const */

SortedVector<android::key_value_pair_t<unsigned_int,android::sp<spfileplayer::FileplayerNotifierDeathRecipient>>>
* __thiscall
android::
SortedVector<android::key_value_pair_t<unsigned_int,android::sp<spfileplayer::FileplayerNotifierDeathRecipient>>>
::do_destroy(SortedVector<android::key_value_pair_t<unsigned_int,android::sp<spfileplayer::FileplayerNotifierDeathRecipient>>>
             *this,void *param_1,uint param_2)

{
  sp<spfileplayer::FileplayerNotifierDeathRecipient> *this_00;
  bool bVar1;

  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    this_00 = (sp<spfileplayer::FileplayerNotifierDeathRecipient> *)((int)param_1 + 4);
    param_1 = (void *)((int)param_1 + 8);
    this = (SortedVector<android::key_value_pair_t<unsigned_int,android::sp<spfileplayer::FileplayerNotifierDeathRecipient>>>
            *)sp<spfileplayer::FileplayerNotifierDeathRecipient>::~sp(this_00);
  }
  return this;
}
