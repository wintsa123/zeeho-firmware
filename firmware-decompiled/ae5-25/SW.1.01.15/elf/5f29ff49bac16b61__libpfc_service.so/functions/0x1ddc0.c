// 功能：功能未能确认；可见对 android::Parcel::Parcel、spplfctrl::IPlatformControl::getInterfaceDescriptor 的调用。
// 名称：pfc_get_gpio_level
// 地址：0x1ddc0
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* BpPlatformControl::pfc_get_gpio_level(int, int*) */

int __thiscall
BpPlatformControl::pfc_get_gpio_level(BpPlatformControl *this,int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  spplfctrl::IPlatformControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x18,aPStack_78,aPStack_48,0);
  iVar1 = android::Parcel::readInt32();
  if (iVar1 == 0) {
    iVar2 = android::Parcel::readInt32();
    *param_2 = iVar2;
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return iVar1;
}
