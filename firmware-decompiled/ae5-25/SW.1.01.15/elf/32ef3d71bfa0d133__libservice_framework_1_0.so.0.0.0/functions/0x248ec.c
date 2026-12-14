// 功能：实现 remoteFunctionCall：处理相关业务逻辑；调用 accessory::ServiceClientUtilBinder::remoteFunctionCall、android::Mutex::lock、BpServiceShell::remoteFunctionCall、android::Mutex::Autolock::~Autolock，根据条件分支处理，读写参数对象字段，返回处理结果。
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
