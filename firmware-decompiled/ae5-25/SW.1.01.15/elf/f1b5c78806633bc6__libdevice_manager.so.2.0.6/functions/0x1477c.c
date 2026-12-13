// 功能：将调用转交给 UnregisterCallback。
// 名称：UnregisterCallback
// 地址：0x1477c
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to
   sp_device::SPDeviceManagerImpl::UnregisterCallback(sp_device::SPDeviceManagerCallback*) */

void __thiscall
sp_device::SPDeviceManagerImpl::UnregisterCallback
          (SPDeviceManagerImpl *this,SPDeviceManagerCallback *param_1)

{
  UnregisterCallback((SPDeviceManagerCallback *)(this + *(int *)(*(int *)this + -0x10)));
  return;
}
