// 功能：功能未能确认；可见对 android::Mutex::lock、BpServiceShell::remoteFunctionCall 的调用。
// 名称：remoteFunctionCall
// 地址：0x248ec
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceClientUtilBinder::remoteFunctionCall(android::sp<accessory::ServiceItem>&) */

ServiceClientUtilBinder * __thiscall
accessory::ServiceClientUtilBinder::remoteFunctionCall(ServiceClientUtilBinder *this,sp *param_1)

{
  Mutex *local_14;

  local_14 = (Mutex *)(param_1 + 8);
  android::Mutex::lock(local_14);
  if (*(int *)(param_1 + 0x50) == 0) {
    *(undefined4 *)this = 0;
  }
  else {
    BpServiceShell::remoteFunctionCall((sp *)this);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_14);
  return this;
}
