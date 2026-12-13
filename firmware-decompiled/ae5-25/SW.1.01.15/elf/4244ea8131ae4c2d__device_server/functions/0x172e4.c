// 功能：通过过程链接表转发对 service_utils::UeventObserver::remove 的调用。
// 名称：remove
// 地址：0x172e4
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void service_utils::UeventObserver::remove(sp *param_1)

{
  remove(param_1);
  return;
}
