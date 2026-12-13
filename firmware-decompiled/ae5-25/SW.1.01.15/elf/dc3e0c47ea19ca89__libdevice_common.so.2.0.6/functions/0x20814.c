// 功能：返回表达式 this + *(int *)(*(int *)this + -0x14) + 8 的值。
// 名称：subsystem
// 地址：0x20814
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to device::Device::subsystem() */

Device * __thiscall device::Device::subsystem(Device *this)

{
  return this + *(int *)(*(int *)this + -0x14) + 8;
}
