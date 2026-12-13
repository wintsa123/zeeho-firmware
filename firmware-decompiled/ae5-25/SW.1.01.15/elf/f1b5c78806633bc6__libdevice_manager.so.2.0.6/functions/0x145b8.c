// 功能：将调用转交给 startup。
// 名称：startup
// 地址：0x145b8
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_device::SPDeviceManagerImpl::startup() */

void __thiscall sp_device::SPDeviceManagerImpl::startup(SPDeviceManagerImpl *this)

{
  startup(this + *(int *)(*(int *)this + -0x14));
  return;
}
