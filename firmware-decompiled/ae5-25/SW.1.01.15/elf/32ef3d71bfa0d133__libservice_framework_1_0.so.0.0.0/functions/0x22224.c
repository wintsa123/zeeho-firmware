// 功能：BpNotifierShell：发送 Notify。
// 名称：sendNotify
// 地址：0x22224
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::BpNotifierShell::sendNotify(android::sp<accessory::ServiceNotify>&) */

void __thiscall accessory::BpNotifierShell::sendNotify(BpNotifierShell *this,sp *param_1)

{
  SerializationContentUtilBinder *this_00;
  int iVar1;
  SerializationContentUtilBinder *local_84;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  if (*(int *)param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(notify!=NULL)","impls/binder/src/INotifierShell.cpp",0xe,
                  "virtual void accessory::BpNotifierShell::sendNotify(android::sp<accessory::ServiceNotify>&)"
                 );
  }
  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  this_00 = operator_new(0x10);
  SerializationContentUtilBinder::SerializationContentUtilBinder(this_00,aPStack_80);
  local_84 = this_00;
  android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
  iVar1 = (**(code **)(**(int **)param_1 + 0x10))();
  if (0 < iVar1) {
    INotifierShell::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    (**(code **)(**(int **)param_1 + 8))
              (*(int **)param_1,(sp<accessory::SerializationContent> *)&local_84);
    (**(code **)(**(int **)(this + 0xc) + 0x14))(*(int **)(this + 0xc),1,aPStack_80,aPStack_50,0);
    android::Parcel::readExceptionCode();
  }
  android::sp<accessory::SerializationContent>::~sp
            ((sp<accessory::SerializationContent> *)&local_84);
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return;
}
