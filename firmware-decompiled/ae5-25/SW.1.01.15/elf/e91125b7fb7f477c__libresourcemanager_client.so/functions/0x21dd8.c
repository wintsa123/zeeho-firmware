// 功能：实现 indexOfKey：处理相关业务逻辑；调用 android::SortedVectorImpl::indexOf、__shared_count。
// 名称：indexOfKey
// 地址：0x21dd8
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* android::KeyedVector<resourcemanager::MetaData, std::shared_ptr<resourcemanager::ResourceArbiter>
   >::indexOfKey(resourcemanager::MetaData const&) const */

undefined4
android::KeyedVector<resourcemanager::MetaData,std::shared_ptr<resourcemanager::ResourceArbiter>>::
indexOfKey(MetaData *param_1)

{
  undefined4 uVar1;
  undefined4 auStack_14 [2];

  auStack_14[0] = 0;
  uVar1 = android::SortedVectorImpl::indexOf(param_1);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)auStack_14);
  return uVar1;
}
