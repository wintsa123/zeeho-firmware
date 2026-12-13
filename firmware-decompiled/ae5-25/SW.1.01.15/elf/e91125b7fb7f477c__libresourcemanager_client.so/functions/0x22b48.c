// 功能：将调用转交给 getResourceHolder。
// 名称：getResourceHolder
// 地址：0x22b48
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   resourcemanager::CResourceManager::getResourceHolder(resourcemanager::MetaData&) */

void __thiscall
resourcemanager::CResourceManager::getResourceHolder(CResourceManager *this,MetaData *param_1)

{
  getResourceHolder((MetaData *)this);
  return;
}
