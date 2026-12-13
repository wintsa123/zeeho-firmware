// 功能：功能未能确认；可见对 android::Parcel::Parcel、spplfctrl::IPlatformControl::getInterfaceDescriptor 的调用。
// 名称：pfc_check_ecos_timeout
// 地址：0x1df26
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* BpPlatformControl::pfc_check_ecos_timeout() */

undefined4 __thiscall BpPlatformControl::pfc_check_ecos_timeout(BpPlatformControl *this)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_70 [48];
  Parcel aPStack_40 [48];

  android::Parcel::Parcel(aPStack_70);
  android::Parcel::Parcel(aPStack_40);
  spplfctrl::IPlatformControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_70);
  iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                    (*(int **)(this + 8),0xc,aPStack_70,aPStack_40,0);
  if (iVar1 == 0) {
    uVar2 = android::Parcel::readInt32();
  }
  else {
    uVar2 = 0xffffffff;
  }
  android::Parcel::~Parcel(aPStack_40);
  android::Parcel::~Parcel(aPStack_70);
  return uVar2;
}
