// 功能：ServiceClientUtilBinder：移除 NotifyListener。
// 名称：removeNotifyListener
// 地址：0x249b8
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceClientUtilBinder::removeNotifyListener(android::sp<accessory::ServiceNotifyListener>&)
    */

undefined4 __thiscall
accessory::ServiceClientUtilBinder::removeNotifyListener(ServiceClientUtilBinder *this,sp *param_1)

{
  Mutex *local_28;
  undefined4 local_24;
  undefined4 local_20;
  AutoTrace aAStack_1c [12];

  AutoTrace::AutoTrace(aAStack_1c,"ServiceNotifyListenerUtilBinder","removeNotifyListener",true);
  local_28 = (Mutex *)(this + 0x38);
  android::Mutex::lock(local_28);
  local_24 = *(undefined4 *)param_1;
  local_20 = 1;
  android::SortedVectorImpl::add(this + 0x6c);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_28);
  AutoTrace::~AutoTrace(aAStack_1c);
  return 0;
}
