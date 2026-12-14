// 功能：实现 releaseArbitrationRight：清理、释放相关资源或注销对象；调用 resourcemanager::CResourceManager::releaseArbitrationRight、AutoTrace::AutoTrace、android::Mutex::lock、android::Parcel::Parcel、android::Parcel::writeInt32，使用字符串 "CResourceManager"，根据条件分支处理，返回处理结果。
// 名称：releaseArbitrationRight
// 地址：0x22790
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::CResourceManager::releaseArbitrationRight(std::shared_ptr<resourcemanager::ResourceArbiter>&)
    */

bool __thiscall
resourcemanager::CResourceManager::releaseArbitrationRight
          (CResourceManager *this,shared_ptr *param_1)

{
  int iVar1;
  Mutex *local_98;
  undefined4 local_94;
  undefined4 local_90;
  AutoTrace aAStack_8c [12];
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  AutoTrace::AutoTrace(aAStack_8c,"CResourceManager","releaseArbitrationRight",true);
  local_98 = (Mutex *)(this + 0x10);
  android::Mutex::lock(local_98);
  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  iVar1 = *(int *)param_1;
  if (iVar1 != 0) {
    iVar1 = iVar1 + -0x10;
  }
  local_94 = *(undefined4 *)(iVar1 + 4);
  local_90 = *(undefined4 *)(iVar1 + 8);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  (**(code **)(**(int **)(this + 0xc) + 8))(*(int **)(this + 0xc),aPStack_80,aPStack_50);
  iVar1 = android::Parcel::readInt32();
  if (iVar1 != 0) {
    RMTLogInfo("CResourceManager","release arbitration right fail");
  }
  else {
    RMTLogInfo("CResourceManager","release arbitration right success");
    removeResourceArbiter(this,(MetaData *)&local_94);
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_98);
  AutoTrace::~AutoTrace(aAStack_8c);
  return iVar1 == 0;
}
