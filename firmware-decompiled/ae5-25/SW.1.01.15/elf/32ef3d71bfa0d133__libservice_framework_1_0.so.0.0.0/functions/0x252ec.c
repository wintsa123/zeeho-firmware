// 功能：实现 connectToServcie：初始化、分配或创建对象并建立所需关联；调用 accessory::ServiceClientUtilBinder::connectToServcie、AutoTrace::AutoTrace、android::defaultServiceManager、android::String16::String16、android::String16::~String16，使用字符串 "ServiceNotifyListenerUtilBinder"，根据条件分支处理，包含循环遍历。
// 名称：connectToServcie
// 地址：0x252ec
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceClientUtilBinder::connectToServcie() */

undefined4 __thiscall
accessory::ServiceClientUtilBinder::connectToServcie(ServiceClientUtilBinder *this)

{
  char *pcVar1;
  undefined4 uVar2;
  BpServiceShell *this_00;
  ServiceNotifyListenerUtilBinder *this_01;
  ServcieFrameWorkNotify *this_02;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int *local_50;
  sp asStack_4c [4];
  int *local_48;
  ServiceNotifyListenerUtilBinder *local_44;
  ServcieFrameWorkNotify *local_40;
  Mutex *local_3c;
  int *local_38;
  AutoTrace aAStack_34 [16];

  AutoTrace::AutoTrace(aAStack_34,"ServiceNotifyListenerUtilBinder","connectToServcie",true);
  android::defaultServiceManager();
  (**(code **)(**(int **)(this + 4) + 0xc))(asStack_4c);
  pcVar5 = *(code **)(*local_50 + 0x10);
  pcVar1 = (char *)(**(code **)(**(int **)(this + 4) + 8))();
  android::String16::String16((String16 *)&local_38,pcVar1);
  (*pcVar5)((sp *)&local_48,local_50,(String16 *)&local_38);
  android::String16::~String16((String16 *)&local_38);
  if (local_48 == (int *)0x0) {
    uVar2 = (**(code **)(**(int **)(this + 4) + 8))();
    __android_log_print(4,0,"%s bind to %s fail","connectToServcie",uVar2);
    uVar2 = 0;
  }
  else {
    (**(code **)(*local_48 + 0x18))(local_48,this + 0x54,0);
    this_00 = operator_new(0x28);
    BpServiceShell::BpServiceShell(this_00,(sp *)&local_48,asStack_4c);
    android::sp<accessory::BpServiceShell>::operator=
              ((sp<accessory::BpServiceShell> *)(this + 0x50),this_00);
    this_01 = operator_new(0x10);
    ServiceNotifyListenerUtilBinder::ServiceNotifyListenerUtilBinder(this_01,this);
    local_44 = this_01;
    android::RefBase::incStrong(this_01 + *(int *)(*(int *)this_01 + -0xc));
    BpServiceShell::createNotifier(*(BpServiceShell **)(this + 0x50),(sp *)&local_44);
    this_02 = operator_new(0x10);
    ServcieFrameWorkNotify::ServcieFrameWorkNotify(this_02,1);
    local_40 = this_02;
    android::RefBase::incStrong(this_02 + *(int *)(*(int *)this_02 + -0xc));
    iVar3 = *(int *)(this + 0x60);
    for (iVar4 = 0; iVar4 != iVar3; iVar4 = iVar4 + 1) {
      local_3c = (Mutex *)(this + 0x38);
      android::Mutex::lock((Mutex *)(this + 0x38));
      android::sp<accessory::ServiceNotifyListener>::sp
                ((sp<accessory::ServiceNotifyListener> *)&local_38,
                 (sp *)(*(int *)(this + 0x5c) + iVar4 * 8 + 4));
      (**(code **)(*local_38 + 8))(local_38,(sp<accessory::ServiceNotify> *)&local_40);
      android::sp<accessory::ServiceNotifyListener>::~sp
                ((sp<accessory::ServiceNotifyListener> *)&local_38);
      android::Mutex::Autolock::~Autolock((Autolock *)&local_3c);
    }
    uVar2 = 1;
    android::sp<accessory::ServiceNotify>::~sp((sp<accessory::ServiceNotify> *)&local_40);
    android::sp<accessory::ServiceNotifyListener>::~sp
              ((sp<accessory::ServiceNotifyListener> *)&local_44);
  }
  android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_48);
  android::sp<accessory::ServiceProtocol>::~sp((sp<accessory::ServiceProtocol> *)asStack_4c);
  android::sp<android::IServiceManager>::~sp((sp<android::IServiceManager> *)&local_50);
  AutoTrace::~AutoTrace(aAStack_34);
  return uVar2;
}
