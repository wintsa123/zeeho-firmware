// 功能：将调用转交给 getServerVersion。
// 名称：getServerVersion
// 地址：0x12a34
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to device::DeviceManager::getServerVersion() */

void __thiscall device::DeviceManager::getServerVersion(DeviceManager *this)

{
  getServerVersion(this);
  return;
}
