// 功能：通过过程链接表转发对 service_utils::Uevent::paramValue 的调用。
// 名称：paramValue
// 地址：0x179b4
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void service_utils::Uevent::paramValue(int param_1)

{
  paramValue(param_1);
  return;
}
