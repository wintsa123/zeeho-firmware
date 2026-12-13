// 功能：BnNotifierShell：处理 Transact 事件。
// 名称：onTransact
// 地址：0x22580
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::BnNotifierShell::onTransact(unsigned int, android::Parcel const&, android::Parcel*,
   unsigned int) */

undefined4
accessory::BnNotifierShell::onTransact(uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  DeserializationContentUtilBinder *this;
  uint uVar3;
  Parcel *pPVar4;
  Parcel *local_20;
  DeserializationContentUtilBinder *local_1c;

  uVar3 = param_1;
  pPVar4 = param_2;
  local_20 = param_3;
  local_1c = (DeserializationContentUtilBinder *)param_4;
  android::Parcel::writeInt32(param_4);
  if (param_2 == (Parcel *)0x1) {
    if (*(int *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("(mProtocol!=NULL)","impls/binder/src/INotifierShell.cpp",0x39,
                    "virtual status_t accessory::BnNotifierShell::onTransact(uint32_t, const android::Parcel&, android::Parcel*, uint32_t)"
                   );
    }
    iVar1 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      iVar1 = android::Parcel::readInt32();
      if (0 < iVar1) {
        (**(code **)(**(int **)(param_1 + 0x18) + 8))
                  ((sp<accessory::ServiceNotifyFactory> *)&local_1c);
        (**(code **)(*(int *)local_1c + 8))
                  ((sp<accessory::ServiceNotify> *)&local_20,local_1c,iVar1,
                   *(code **)(*(int *)local_1c + 8),uVar3,pPVar4);
        android::sp<accessory::ServiceNotifyFactory>::~sp
                  ((sp<accessory::ServiceNotifyFactory> *)&local_1c);
        if (local_20 != (Parcel *)0x0) {
          this = operator_new(0x10);
          DeserializationContentUtilBinder::DeserializationContentUtilBinder(this,param_3);
          local_1c = this;
          android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
          (**(code **)(*(int *)local_20 + 0xc))
                    (local_20,(sp<accessory::ServiceNotifyFactory> *)&local_1c);
          (**(code **)(*(int *)param_1 + 0x10))(param_1,(sp<accessory::ServiceNotify> *)&local_20);
          android::sp<accessory::DeserializationContent>::~sp
                    ((sp<accessory::DeserializationContent> *)&local_1c);
        }
        android::sp<accessory::ServiceNotify>::~sp((sp<accessory::ServiceNotify> *)&local_20);
      }
      uVar2 = 0;
    }
  }
  else {
    uVar2 = android::BBinder::onTransact(param_1 + 8,param_2,param_3,param_4);
  }
  return uVar2;
}
