// 功能：将调用转交给 query。
// 名称：query
// 地址：0x129b0
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to device::DeviceManager::query(android::String8 const&, android::String8 const&)
    */

void __thiscall device::DeviceManager::query(DeviceManager *this,String8 *param_1,String8 *param_2)

{
  query((String8 *)this,param_1 + *(int *)(*(int *)param_1 + -0x1c));
  return;
}
