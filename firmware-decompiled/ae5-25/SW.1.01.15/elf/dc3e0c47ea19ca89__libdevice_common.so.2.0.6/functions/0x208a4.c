// 功能：将调用转交给 param。
// 名称：param
// 地址：0x208a4
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to device::Device::param(android::String8 const&) */

void __thiscall device::Device::param(Device *this,String8 *param_1)

{
  param((String8 *)(this + *(int *)(*(int *)this + -0x18)));
  return;
}
