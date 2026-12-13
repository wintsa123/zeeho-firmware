// 功能：通过过程链接表转发对 service_utils::UeventObserver::add 的调用。
// 名称：add
// 地址：0x170e0
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void service_utils::UeventObserver::add(sp *param_1)

{
  add(param_1);
  return;
}
