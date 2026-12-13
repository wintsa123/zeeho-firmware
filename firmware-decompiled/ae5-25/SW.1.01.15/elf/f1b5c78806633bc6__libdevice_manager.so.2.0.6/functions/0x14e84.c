// 功能：将调用转交给 parents。
// 名称：parents
// 地址：0x14e84
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_device::SPDeviceManagerImpl::parents(char const*) */

void __thiscall sp_device::SPDeviceManagerImpl::parents(SPDeviceManagerImpl *this,char *param_1)

{
  parents((char *)this);
  return;
}
