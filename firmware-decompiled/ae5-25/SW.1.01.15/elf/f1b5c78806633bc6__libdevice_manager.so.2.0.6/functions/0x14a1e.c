// 功能：将调用转交给 query。
// 名称：query
// 地址：0x14a1e
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_device::SPDeviceManagerImpl::query(char const*, char const*) */

void __thiscall
sp_device::SPDeviceManagerImpl::query(SPDeviceManagerImpl *this,char *param_1,char *param_2)

{
  query((char *)(this + *(int *)(*(int *)this + -0x1c)),param_1);
  return;
}
