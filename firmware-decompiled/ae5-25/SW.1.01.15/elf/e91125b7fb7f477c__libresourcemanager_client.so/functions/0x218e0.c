// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x218e0
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<resourcemanager::MetaData,
   std::shared_ptr<resourcemanager::ResourceHolder> > >::~SortedVector() */

SortedVector<android::key_value_pair_t<resourcemanager::MetaData,std::shared_ptr<resourcemanager::ResourceHolder>>>
* __thiscall
android::
SortedVector<android::key_value_pair_t<resourcemanager::MetaData,std::shared_ptr<resourcemanager::ResourceHolder>>>
::~SortedVector(SortedVector<android::key_value_pair_t<resourcemanager::MetaData,std::shared_ptr<resourcemanager::ResourceHolder>>>
                *this)

{
  ~SortedVector(this);
  operator_delete(this);
  return this;
}
