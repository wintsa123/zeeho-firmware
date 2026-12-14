// 功能：实现 unborrow：处理相关业务逻辑；调用 resourcemanager::CResourceHolder::unborrow、AutoTrace::AutoTrace、android::Mutex::lock、RMTLogError、android::Parcel::Parcel，使用字符串 "unborrow"，根据条件分支处理，返回处理结果。
// 名称：unborrow
// 地址：0x2112c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::CResourceHolder::unborrow() */

bool __thiscall resourcemanager::CResourceHolder::unborrow(CResourceHolder *this)

{
  int iVar1;
  bool bVar2;
  Mutex *local_90;
  AutoTrace aAStack_8c [12];
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  AutoTrace::AutoTrace(aAStack_8c,*(char **)(this + 0x24),"unborrow",true);
  local_90 = (Mutex *)(this + 0x3c);
  android::Mutex::lock(local_90);
  if (this[0xc] == (CResourceHolder)0x0) {
    RMTLogError(*(char **)(this + 0x24),"resource holder invaild");
    bVar2 = false;
  }
  else {
    android::Parcel::Parcel(aPStack_80);
    android::Parcel::Parcel(aPStack_50);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    (**(code **)(**(int **)(this + 0x20) + 8))(*(int **)(this + 0x20),aPStack_80,aPStack_50);
    iVar1 = android::Parcel::readInt32();
    android::Parcel::~Parcel(aPStack_50);
    bVar2 = iVar1 == 0;
    android::Parcel::~Parcel(aPStack_80);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_90);
  AutoTrace::~AutoTrace(aAStack_8c);
  return bVar2;
}
