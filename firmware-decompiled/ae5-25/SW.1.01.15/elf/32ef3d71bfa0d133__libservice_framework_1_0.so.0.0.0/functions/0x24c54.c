// 功能：ServiceClientUtilBinder：添加 NotifyListener。
// 名称：addNotifyListener
// 地址：0x24c54
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceClientUtilBinder::addNotifyListener(android::sp<accessory::ServiceNotifyListener>&)
    */

undefined4 __thiscall
accessory::ServiceClientUtilBinder::addNotifyListener(ServiceClientUtilBinder *this,sp *param_1)

{
  Mutex *local_38;
  undefined4 local_34;
  undefined4 local_30;
  AutoTrace aAStack_2c [16];

  AutoTrace::AutoTrace(aAStack_2c,"ServiceNotifyListenerUtilBinder","addNotifyListener",true);
  local_38 = (Mutex *)(this + 0x38);
  android::Mutex::lock(local_38);
  local_34 = *(undefined4 *)param_1;
  android::sp<accessory::ServiceNotifyListener>::sp
            ((sp<accessory::ServiceNotifyListener> *)&local_30,param_1);
  android::SortedVectorImpl::add(this + 0x58);
  android::sp<accessory::ServiceNotifyListener>::~sp
            ((sp<accessory::ServiceNotifyListener> *)&local_30);
  local_34 = *(undefined4 *)param_1;
  local_30 = 0;
  android::SortedVectorImpl::add(this + 0x6c);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_38);
  AutoTrace::~AutoTrace(aAStack_2c);
  return 0;
}
