// 功能：Device：设置 Subsystem。
// 名称：setSubsystem
// 地址：0x205fa
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::Device::setSubsystem(char const*) */

void device::Device::setSubsystem(char *param_1)

{
  (*(code *)&LAB_0001ccf4)(param_1 + 8);
  return;
}
