// 功能：实现 do_destroy：清理、释放相关资源或注销对象；调用 __shared_count，包含循环遍历，读写参数对象字段。
// 名称：do_destroy
// 地址：0x21e40
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<resourcemanager::MetaData,
   std::shared_ptr<resourcemanager::ResourceArbiter> > >::do_destroy(void*, unsigned int) const */

SortedVector<android::key_value_pair_t<resourcemanager::MetaData,std::shared_ptr<resourcemanager::ResourceArbiter>>>
* __thiscall
android::
SortedVector<android::key_value_pair_t<resourcemanager::MetaData,std::shared_ptr<resourcemanager::ResourceArbiter>>>
::do_destroy(SortedVector<android::key_value_pair_t<resourcemanager::MetaData,std::shared_ptr<resourcemanager::ResourceArbiter>>>
             *this,void *param_1,uint param_2)

{
  __shared_count<(__gnu_cxx::_Lock_policy)2> *this_00;
  bool bVar1;

  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    this_00 = (__shared_count<(__gnu_cxx::_Lock_policy)2> *)((int)param_1 + 0xc);
    param_1 = (void *)((int)param_1 + 0x10);
    this = (SortedVector<android::key_value_pair_t<resourcemanager::MetaData,std::shared_ptr<resourcemanager::ResourceArbiter>>>
            *)std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(this_00);
  }
  return this;
}
