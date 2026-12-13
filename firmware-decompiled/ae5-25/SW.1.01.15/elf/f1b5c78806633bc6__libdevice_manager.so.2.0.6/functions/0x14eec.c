// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 0x10) + param_1 * 8) 的值。
// 名称：paramNameAt
// 地址：0x14eec
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* sp_device::SPDeviceImpl::paramNameAt(unsigned int) */

undefined4 __thiscall sp_device::SPDeviceImpl::paramNameAt(SPDeviceImpl *this,uint param_1)

{
  return *(undefined4 *)(*(int *)(this + 0x10) + param_1 * 8);
}
