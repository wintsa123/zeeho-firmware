// 功能：CResourceManager：读取 ResourceArbiter。
// 名称：getResourceArbiter
// 地址：0x22a88
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::CResourceManager::getResourceArbiter(resourcemanager::MetaData&) */

MetaData * resourcemanager::CResourceManager::getResourceArbiter(MetaData *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_r1;
  undefined4 uVar3;
  undefined4 uVar4;
  MetaData *pMVar5;
  Mutex *local_1c [2];

  local_1c[0] = (Mutex *)(in_r1 + 0x28);
  pMVar5 = param_1;
  android::Mutex::lock(local_1c[0]);
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  iVar1 = android::
          KeyedVector<resourcemanager::MetaData,std::shared_ptr<resourcemanager::ResourceArbiter>>::
          indexOfKey((MetaData *)(in_r1 + 0x54));
  if (-1 < iVar1) {
    puVar2 = (undefined4 *)
             android::
             KeyedVector<resourcemanager::MetaData,std::shared_ptr<resourcemanager::ResourceArbiter>>
             ::valueFor((MetaData *)(in_r1 + 0x54));
    uVar4 = *puVar2;
    uVar3 = puVar2[1];
    *(undefined4 *)param_1 = uVar4;
    FUN_00022570(param_1 + 4,uVar3,uVar4,puVar2,pMVar5);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)local_1c);
  return param_1;
}
