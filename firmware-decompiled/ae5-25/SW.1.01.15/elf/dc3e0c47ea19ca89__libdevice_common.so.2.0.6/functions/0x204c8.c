// 功能：返回表达式 *(int *)(this + 0x10) + param_1 * 8 的值。
// 名称：paramNameAt
// 地址：0x204c8
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::Device::paramNameAt(unsigned int) */

int __thiscall device::Device::paramNameAt(Device *this,uint param_1)

{
  return *(int *)(this + 0x10) + param_1 * 8;
}
