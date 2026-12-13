// 功能：析构 NetworkManager 对象。
// 名称：~NetworkManager
// 地址：0x14cee
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* virtual thunk to network::NetworkManager::~NetworkManager() */

void __thiscall network::NetworkManager::~NetworkManager(NetworkManager *this)

{
  ~NetworkManager(this + *(int *)(*(int *)this + -0x10));
  return;
}
