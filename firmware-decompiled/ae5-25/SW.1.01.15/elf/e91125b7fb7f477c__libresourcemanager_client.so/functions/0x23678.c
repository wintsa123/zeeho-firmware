// 功能：CResourceArbiter：发送 Action。
// 名称：sendAction
// 地址：0x23678
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::CResourceArbiter::sendAction(resourcemanager::ResourceAction&) */

void __thiscall
resourcemanager::CResourceArbiter::sendAction(CResourceArbiter *this,ResourceAction *param_1)

{
  int iVar1;
  Mutex *local_a8;
  AutoTrace aAStack_a4 [12];
  string local_98 [24];
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [48];

  AutoTrace::AutoTrace(aAStack_a4,*(char **)(this + 0x24),"sendAction",true);
  local_a8 = (Mutex *)(this + 0x3c);
  android::Mutex::lock(local_a8);
  if (this[0xc] == (CResourceArbiter)0x0) {
    RMTLogError(*(char **)(this + 0x24),"resource arbiter invaild");
  }
  else {
    android::Parcel::Parcel(aPStack_80);
    android::Parcel::Parcel(aPStack_50);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    std::__cxx11::string::string(local_98,(string *)(param_1 + 4));
    android::Parcel::writeCString((char *)aPStack_80);
    std::__cxx11::string::_M_dispose();
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    if (*(int *)(param_1 + 0x1c) != 0) {
      android::Parcel::write(aPStack_80,*(uint *)(param_1 + 0x20));
    }
    (**(code **)(**(int **)(this + 0x20) + 8))(*(int **)(this + 0x20),aPStack_80,aPStack_50);
    iVar1 = android::Parcel::readInt32();
    if (iVar1 != 0) {
      RMTLogError(*(char **)(this + 0x24),"CArbiterTransmitter,endUse fail,fatal error");
    }
    android::Parcel::~Parcel(aPStack_50);
    android::Parcel::~Parcel(aPStack_80);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_a8);
  AutoTrace::~AutoTrace(aAStack_a4);
  return;
}
