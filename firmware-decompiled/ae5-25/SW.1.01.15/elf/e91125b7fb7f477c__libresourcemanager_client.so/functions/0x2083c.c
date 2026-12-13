// 功能：通过过程链接表转发对 android::KeyedVector::indexOfKey 的调用。
// 名称：indexOfKey
// 地址：0x2083c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

void android::
     KeyedVector<resourcemanager::MetaData,std::shared_ptr<resourcemanager::ResourceArbiter>>::
     indexOfKey(MetaData *param_1)

{
  indexOfKey(param_1);
  return;
}
