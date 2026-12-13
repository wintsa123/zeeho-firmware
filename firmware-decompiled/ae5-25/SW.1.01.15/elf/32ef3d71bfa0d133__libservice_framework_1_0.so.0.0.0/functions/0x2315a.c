// 功能：BpServiceShell：创建 Notifier。
// 名称：createNotifier
// 地址：0x2315a
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::BpServiceShell::createNotifier(android::sp<accessory::ServiceNotifyListener>&) */

undefined4 __thiscall accessory::BpServiceShell::createNotifier(BpServiceShell *this,sp *param_1)

{
  BnNotifierShell *this_00;
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  sp<android::IBinder> asStack_7c [4];
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  piVar3 = *(int **)param_1;
  uVar1 = 0;
  if (piVar3 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
    piVar2 = *(int **)(this + 0x18);
    if (piVar2 != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
    }
    *(int **)(this + 0x18) = piVar3;
    this_00 = operator_new(0x24);
    BnNotifierShell::BnNotifierShell(this_00,(sp *)(this + 0x18),(sp *)(this + 0x14));
    android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
    piVar3 = *(int **)(this + 0x1c);
    if (piVar3 != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
    }
    *(BnNotifierShell **)(this + 0x1c) = this_00;
    IServiceShell::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    android::IInterface::asBinder();
    android::Parcel::writeStrongBinder((sp *)aPStack_78);
    android::sp<android::IBinder>::~sp(asStack_7c);
    (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),2,aPStack_78,aPStack_48,0);
    android::Parcel::readExceptionCode();
    uVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
