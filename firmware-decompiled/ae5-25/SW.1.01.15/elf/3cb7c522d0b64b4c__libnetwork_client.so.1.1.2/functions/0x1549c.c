// 功能：NetworkManager：禁用 NetDevice。
// 名称：disableNetDevice
// 地址：0x1549c
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* virtual thunk to network::NetworkManager::disableNetDevice(std::__cxx11::string const&) */

void __thiscall network::NetworkManager::disableNetDevice(NetworkManager *this,string *param_1)

{
  disableNetDevice((string *)(this + *(int *)(*(int *)this + -0x28)));
  return;
}
