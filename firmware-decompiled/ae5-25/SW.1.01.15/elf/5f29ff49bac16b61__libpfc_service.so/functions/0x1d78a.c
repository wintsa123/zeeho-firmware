// 功能：实现 NET_UDP_50M：处理相关业务逻辑；调用 BpPlatformControl::NET_UDP_50M、android::Parcel::Parcel、spplfctrl::IPlatformControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::readInt32，返回处理结果。
// 名称：NET_UDP_50M
// 地址：0x1d78a
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* BpPlatformControl::NET_UDP_50M() */

undefined4 __thiscall BpPlatformControl::NET_UDP_50M(BpPlatformControl *this)

{
  undefined4 uVar1;
  Parcel aPStack_70 [48];
  Parcel aPStack_40 [48];

  android::Parcel::Parcel(aPStack_70);
  android::Parcel::Parcel(aPStack_40);
  spplfctrl::IPlatformControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_70);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x2d,aPStack_70,aPStack_40,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_40);
  android::Parcel::~Parcel(aPStack_70);
  return uVar1;
}
