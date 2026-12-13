// 功能：功能未能确认；可见对 blocking_notifier_call_chain、__usermodehelper_disable 的调用。
// 名称：kernel_restart_prepare
// 地址：0xc043126c
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernel_restart_prepare(undefined4 param_1)

{
  blocking_notifier_call_chain(&DAT_c0809008,1,param_1);
  DAT_c0800804 = 4;
  __usermodehelper_disable(2);
  device_shutdown();
  return;
}
