// 功能：BnServiceShell：处理 Transact 事件。
// 名称：onTransact
// 地址：0x234f4
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::BnServiceShell::onTransact(unsigned int, android::Parcel const&, android::Parcel*,
   unsigned int) */

undefined4
accessory::BnServiceShell::onTransact(uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  int iVar1;
  DeserializationContentUtilBinder *this;
  SerializationContentUtilBinder *this_00;
  undefined4 uVar2;
  MultiProcessNotifyDistributionManager *this_01;
  int *local_30;
  DeserializationContentUtilBinder *local_2c;
  int *local_28;
  SerializationContentUtilBinder *local_24;

  android::IPCThreadState::self();
  android::Parcel::writeInt32(param_4);
  if (param_2 == (Parcel *)0x2) {
    iVar1 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    android::Parcel::readStrongBinder();
    INotifierShell::asInterface((INotifierShell *)&local_28,(sp *)&local_24);
    android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_24);
    this_01 = *(MultiProcessNotifyDistributionManager **)(param_1 + 0x18);
    iVar1 = android::IPCThreadState::getCallingPid();
    MultiProcessNotifyDistributionManager::addNotifier(this_01,iVar1,(sp *)&local_28);
    android::Parcel::writeInt32(param_4);
    android::sp<accessory::INotifierShell>::~sp((sp<accessory::INotifierShell> *)&local_28);
  }
  else {
    if (param_2 == (Parcel *)0x3) {
      iVar1 = android::Parcel::checkInterface((IBinder *)param_3);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      iVar1 = *(int *)(param_1 + 0x18);
      android::IPCThreadState::getCallingPid();
      MultiProcessNotifyDistributionManager::removeNotifier(iVar1);
    }
    else {
      if (param_2 != (Parcel *)0x1) {
        uVar2 = android::BBinder::onTransact(param_1 + 4,param_2,param_3,param_4);
        return uVar2;
      }
      if (*(int *)(param_1 + 0x14) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("(mProtocol!=NULL)","impls/binder/src/IServiceShell.cpp",0x6c,
                      "virtual status_t accessory::BnServiceShell::onTransact(uint32_t, const android::Parcel&, android::Parcel*, uint32_t)"
                     );
      }
      iVar1 = android::Parcel::checkInterface((IBinder *)param_3);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      iVar1 = android::Parcel::readInt32();
      if (0 < iVar1) {
        (**(code **)(**(int **)(param_1 + 0x14) + 0xc))
                  ((sp<accessory::ServiceItemFactory> *)&local_24);
        (**(code **)(*(int *)local_24 + 8))((sp<accessory::ServiceItem> *)&local_30,local_24,iVar1);
        android::sp<accessory::ServiceItemFactory>::~sp
                  ((sp<accessory::ServiceItemFactory> *)&local_24);
        this = operator_new(0x10);
        DeserializationContentUtilBinder::DeserializationContentUtilBinder(this,param_3);
        local_2c = this;
        android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
        (**(code **)(*local_30 + 0xc))(local_30,(sp<accessory::DeserializationContent> *)&local_2c);
        (**(code **)(**(int **)(param_1 + 0x10) + 8))
                  ((sp<accessory::ServiceReply> *)&local_28,*(int **)(param_1 + 0x10),
                   (sp<accessory::ServiceItem> *)&local_30);
        if ((local_28 == (int *)0x0) || (iVar1 = (**(code **)(*local_28 + 0x10))(), iVar1 < 0)) {
          android::Parcel::writeInt32(param_4);
        }
        else {
          (**(code **)(*local_28 + 0x10))();
          android::Parcel::writeInt32(param_4);
          this_00 = operator_new(0x10);
          SerializationContentUtilBinder::SerializationContentUtilBinder(this_00,(Parcel *)param_4);
          local_24 = this_00;
          android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
          (**(code **)(*local_28 + 8))(local_28,(sp<accessory::ServiceItemFactory> *)&local_24);
          android::sp<accessory::SerializationContent>::~sp
                    ((sp<accessory::SerializationContent> *)&local_24);
        }
        android::sp<accessory::ServiceReply>::~sp((sp<accessory::ServiceReply> *)&local_28);
        android::sp<accessory::DeserializationContent>::~sp
                  ((sp<accessory::DeserializationContent> *)&local_2c);
        android::sp<accessory::ServiceItem>::~sp((sp<accessory::ServiceItem> *)&local_30);
        return 0;
      }
    }
    android::Parcel::writeInt32(param_4);
  }
  return 0;
}
