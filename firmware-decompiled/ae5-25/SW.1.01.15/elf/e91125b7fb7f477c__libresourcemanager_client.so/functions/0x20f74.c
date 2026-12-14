// 功能：实现 untake：处理相关业务逻辑；调用 resourcemanager::CResourceHolder::untake、AutoTrace::AutoTrace、android::Mutex::lock、RMTLogError、android::Parcel::Parcel，使用字符串 "untake"，根据条件分支处理，返回处理结果。
// 名称：untake
// 地址：0x20f74
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::CResourceHolder::untake() */

CResourceHolder __thiscall resourcemanager::CResourceHolder::untake(CResourceHolder *this)

{
  int iVar1;
  CResourceHolder CVar2;
  Mutex *local_90;
  AutoTrace aAStack_8c [12];
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  AutoTrace::AutoTrace(aAStack_8c,*(char **)(this + 0x24),"untake",true);
  local_90 = (Mutex *)(this + 0x3c);
  android::Mutex::lock(local_90);
  CVar2 = this[0xc];
  if (CVar2 == (CResourceHolder)0x0) {
    RMTLogError(*(char **)(this + 0x24),"resource holder invaild");
  }
  else {
    android::Parcel::Parcel(aPStack_80);
    android::Parcel::Parcel(aPStack_50);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    (**(code **)(**(int **)(this + 0x20) + 8))(*(int **)(this + 0x20),aPStack_80,aPStack_50);
    iVar1 = android::Parcel::readInt32();
    if (iVar1 == 0) {
      RMTLogInfo("CResourceHolder","untake success");
    }
    else {
      RMTLogInfo("CResourceHolder","untake fail");
      CVar2 = (CResourceHolder)0x0;
    }
    android::Parcel::~Parcel(aPStack_50);
    android::Parcel::~Parcel(aPStack_80);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_90);
  AutoTrace::~AutoTrace(aAStack_8c);
  return CVar2;
}
