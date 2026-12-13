// 功能：将调用转交给 paramValueAt。
// 名称：paramValueAt
// 地址：0x204ec
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to device::Device::paramValueAt(unsigned int) */

void __thiscall device::Device::paramValueAt(Device *this,uint param_1)

{
  paramValueAt(this + *(int *)(*(int *)this + -0x24),param_1);
  return;
}
