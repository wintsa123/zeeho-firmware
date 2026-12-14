// 功能：实现 disconnectToServcie：清理、释放相关资源或注销对象；调用 accessory::ServiceClientUtilBinder::disconnectToServcie、AutoTrace::AutoTrace、android::defaultServiceManager、__android_log_print、android::String16::String16，使用字符串 "ServiceNotifyListenerUtilBinder"，并访问全局量 LAB_00024fee，…
// 名称：disconnectToServcie
// 地址：0x24fbc
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceClientUtilBinder::disconnectToServcie() */

undefined4 __thiscall
accessory::ServiceClientUtilBinder::disconnectToServcie(ServiceClientUtilBinder *this)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  code *pcVar5;
  int *local_48;
  int *local_44;
  AutoTrace aAStack_40 [12];
  int *local_34;
  void *local_30;
  undefined4 uStack_2c;

  AutoTrace::AutoTrace(aAStack_40,"ServiceNotifyListenerUtilBinder","disconnectToServcie",true);
  piVar2 = *(int **)(this + 4);
  if (piVar2 == (int *)0x0) {
    pcVar3 = "sevice info has not be set";
  }
  else {
    pcVar3 = (char *)(**(code **)(*piVar2 + 8))(piVar2);
    if (pcVar3 != (char *)0x0) {
      if (*(int *)(this + 0x54) != 0) {
        android::defaultServiceManager();
        if (local_48 == (int *)0x0) {
          __android_log_print(5,0,"service manager is NULL,maybe crash?");
        }
        else {
          pcVar5 = *(code **)(*local_48 + 0x10);
          android::String16::String16((String16 *)&local_34,pcVar3);
          (*pcVar5)((sp<android::IBinder> *)&local_44,local_48,(String16 *)&local_34);
          android::String16::~String16((String16 *)&local_34);
          if (local_44 == (int *)0x0) {
            __android_log_print(3,0,"service:%s already not exist",pcVar3);
          }
          else {
            pcVar5 = *(code **)(*local_44 + 0x1c);
            local_34 = *(int **)(this + 0x54);
            local_30 = (void *)0x0;
            if (local_34 != (int *)0x0) {
              local_30 = (void *)android::RefBase::createWeak
                                           ((void *)(*(int *)(*local_34 + -0xc) + (int)local_34));
            }
            (*pcVar5)(local_44,(String16 *)&local_34,0,0,0);
            if (local_34 != (int *)0x0) {
              android::RefBase::weakref_type::decWeak(local_30);
            }
          }
          android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_44);
        }
        piVar2 = *(int **)(this + 0x54);
        if (piVar2 != (int *)0x0) {
          android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
        }
        *(undefined4 *)(this + 0x54) = 0;
        android::sp<android::IServiceManager>::~sp((sp<android::IServiceManager> *)&local_48);
      }
      android::String8::String8((String8 *)&local_44,pcVar3);
      iVar1 = android::KeyedVector<android::String8,android::wp<accessory::ServiceClient>>::
              indexOfKey((KeyedVector<android::String8,android::wp<accessory::ServiceClient>> *)
                         mServiceClientMap,(String8 *)&local_44);
      if (-1 < iVar1) {
        android::String8::String8((String8 *)&local_34,(String8 *)&local_44);
        local_30 = (void *)0x0;
        uStack_2c = 0;
        android::SortedVectorImpl::remove(mServiceClientMap);
        android::key_value_pair_t<android::String8,android::wp<accessory::ServiceClient>>::
        ~key_value_pair_t((key_value_pair_t<android::String8,android::wp<accessory::ServiceClient>>
                           *)&local_34);
      }
      if (*(BpServiceShell **)(this + 0x50) != (BpServiceShell *)0x0) {
        BpServiceShell::destroyNotifier(*(BpServiceShell **)(this + 0x50));
        android::sp<accessory::BpServiceShell>::operator=
                  ((sp<accessory::BpServiceShell> *)(this + 0x50),(BpServiceShell *)0x0);
      }
      android::VectorImpl::clear();
      uVar4 = 1;
      android::String8::~String8((String8 *)&local_44);
      goto LAB_00024fee;
    }
    pcVar3 = "service name not be set in service info";
  }
  __android_log_print(6,0,pcVar3);
  uVar4 = 0;
LAB_00024fee:
  AutoTrace::~AutoTrace(aAStack_40);
  return uVar4;
}
