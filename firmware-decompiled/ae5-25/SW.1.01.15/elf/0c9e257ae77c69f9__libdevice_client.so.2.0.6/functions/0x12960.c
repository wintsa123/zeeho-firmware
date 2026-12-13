// 功能：将调用转交给 startup，不传入参数。
// 名称：startup
// 地址：0x12960
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to device::DeviceManager::startup() */

void __thiscall device::DeviceManager::startup(DeviceManager *this)

{
  startup();
  return;
}
