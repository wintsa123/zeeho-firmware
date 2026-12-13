// 功能：将调用转交给 paramNameAt。
// 名称：paramNameAt
// 地址：0x204d0
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to device::Device::paramNameAt(unsigned int) */

void __thiscall device::Device::paramNameAt(Device *this,uint param_1)

{
  paramNameAt(this + *(int *)(*(int *)this + -0x20),param_1);
  return;
}
