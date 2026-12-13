// 功能：BpServiceShell：销毁 Notifier。
// 名称：destroyNotifier
// 地址：0x228d0
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::BpServiceShell::destroyNotifier() */

undefined4 __thiscall accessory::BpServiceShell::destroyNotifier(BpServiceShell *this)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  uVar1 = 0;
  if (*(int *)(this + 0x1c) != 0) {
    IServiceShell::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),3,aPStack_78,aPStack_48,0);
    android::Parcel::readExceptionCode();
    uVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
