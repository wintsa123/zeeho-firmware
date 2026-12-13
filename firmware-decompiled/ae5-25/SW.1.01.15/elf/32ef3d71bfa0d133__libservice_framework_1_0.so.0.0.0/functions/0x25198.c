// 功能：功能未能确认；可见对 AutoTrace::AutoTrace、ServiceClientUtilBinder::disconnectToServcie 的调用。
// 名称：binderDied
// 地址：0x25198
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceDeathRecipient::binderDied(android::wp<android::IBinder> const&) */

void accessory::ServiceDeathRecipient::binderDied(wp *param_1)

{
  AutoTrace aAStack_1c [16];

  AutoTrace::AutoTrace(aAStack_1c,"ServiceNotifyListenerUtilBinder","binderDied",true);
  ServiceClientUtilBinder::disconnectToServcie(*(ServiceClientUtilBinder **)(param_1 + 4));
  AutoTrace::~AutoTrace(aAStack_1c);
  return;
}
