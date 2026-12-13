// 功能：CResourceManager：移除 ResourceArbiter。
// 名称：removeResourceArbiter
// 地址：0x22704
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::CResourceManager::removeResourceArbiter(resourcemanager::MetaData&) */

void __thiscall
resourcemanager::CResourceManager::removeResourceArbiter(CResourceManager *this,MetaData *param_1)

{
  int iVar1;
  int *piVar2;
  MetaData *pMVar3;
  Mutex *local_34;
  int local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c [2];

  pMVar3 = (MetaData *)(this + 0x54);
  local_34 = (Mutex *)(this + 0x28);
  android::Mutex::lock(local_34);
  local_30 = 0;
  uStack_2c = 0;
  iVar1 = android::
          KeyedVector<resourcemanager::MetaData,std::shared_ptr<resourcemanager::ResourceArbiter>>::
          indexOfKey(pMVar3);
  if (-1 < iVar1) {
    piVar2 = (int *)android::
                    KeyedVector<resourcemanager::MetaData,std::shared_ptr<resourcemanager::ResourceArbiter>>
                    ::valueFor(pMVar3);
    local_30 = *piVar2;
    FUN_00022570((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&uStack_2c,piVar2[1]);
  }
  if (local_30 != 0) {
    *(undefined1 *)(local_30 + -4) = 0;
    local_28 = *(undefined4 *)param_1;
    local_1c[0] = 0;
    local_24 = *(undefined4 *)(param_1 + 4);
    uStack_20 = 0;
    android::SortedVectorImpl::remove(pMVar3);
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
              ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)local_1c);
  }
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&uStack_2c);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_34);
  return;
}
