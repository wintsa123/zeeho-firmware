// 功能：将调用转交给 getNetDeviceCount。
// 名称：getNetDeviceCount
// 地址：0x15594
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* virtual thunk to network::NetworkManager::getNetDeviceCount() */

void __thiscall network::NetworkManager::getNetDeviceCount(NetworkManager *this)

{
  getNetDeviceCount(this + *(int *)(*(int *)this + -0x2c));
  return;
}
