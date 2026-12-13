// 功能：BpLogService：读取 LogFd。
// 名称：getLogFd
// 地址：0x16d6e
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* BpLogService::getLogFd() */

undefined4 __thiscall BpLogService::getLogFd(BpLogService *this)

{
  undefined4 uVar1;
  Parcel aPStack_70 [48];
  Parcel aPStack_40 [48];

  android::Parcel::Parcel(aPStack_70);
  android::Parcel::Parcel(aPStack_40);
  splog::ILogService::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_70);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),2,aPStack_70,aPStack_40,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_40);
  android::Parcel::~Parcel(aPStack_70);
  return uVar1;
}
