// 功能：析构 NetworkManager 对象。
// 名称：~NetworkManager
// 地址：0x14cc8
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NetworkManager::~NetworkManager() */

NetworkManager * __thiscall network::NetworkManager::~NetworkManager(NetworkManager *this)

{
  ~NetworkManager(this);
  operator_delete(this,0x18);
  return this;
}
