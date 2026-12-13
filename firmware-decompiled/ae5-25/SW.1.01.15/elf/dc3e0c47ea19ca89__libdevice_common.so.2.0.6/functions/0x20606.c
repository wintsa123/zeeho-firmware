// 功能：Device：设置 Subsystem。
// 名称：setSubsystem
// 地址：0x20606
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::Device::setSubsystem(android::String8 const&) */

void device::Device::setSubsystem(String8 *param_1)

{
  (*(code *)&LAB_0001cc74)(param_1 + 8);
  return;
}
