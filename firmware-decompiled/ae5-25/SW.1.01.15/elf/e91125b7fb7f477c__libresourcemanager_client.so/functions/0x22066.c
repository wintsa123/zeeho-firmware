// 功能：CResourceManager：添加 ResourceHolder。
// 名称：addResourceHolder
// 地址：0x22066
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::CResourceManager::addResourceHolder(resourcemanager::MetaData&,
   std::shared_ptr<resourcemanager::ResourceHolder>&) */

void __thiscall
resourcemanager::CResourceManager::addResourceHolder
          (CResourceManager *this,MetaData *param_1,shared_ptr *param_2)

{
  int iVar1;
  Mutex *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int iStack_18;
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_14 [4];

  local_24 = (Mutex *)(this + 0x28);
  android::Mutex::lock(local_24);
  iStack_18 = *(int *)param_2;
  if (iStack_18 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = iStack_18 + -0x10;
  }
  *(undefined1 *)(iVar1 + 0xc) = 1;
  local_20 = *(undefined4 *)param_1;
  local_1c = *(undefined4 *)(param_1 + 4);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
            (a_Stack_14,(__shared_count *)(param_2 + 4));
  android::SortedVectorImpl::add(this + 0x40);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_14);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_24);
  return;
}
