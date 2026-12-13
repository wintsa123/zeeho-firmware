// 功能：BpNotifierShell：发送 Notify。
// 名称：sendNotify
// 地址：0x22308
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   accessory::BpNotifierShell::sendNotify(android::sp<accessory::ServiceNotify>&) */

void __thiscall accessory::BpNotifierShell::sendNotify(BpNotifierShell *this,sp *param_1)

{
  sendNotify(this + -4,param_1);
  return;
}
