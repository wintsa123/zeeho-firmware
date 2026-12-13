// 功能：NetworkManager：设置 LocalIpAddr。
// 名称：setLocalIpAddr
// 地址：0x156a4
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* virtual thunk to network::NetworkManager::setLocalIpAddr(std::__cxx11::string const&,
   std::__cxx11::string const&) */

void __thiscall
network::NetworkManager::setLocalIpAddr(NetworkManager *this,string *param_1,string *param_2)

{
  setLocalIpAddr((string *)(this + *(int *)(*(int *)this + -0x34)),param_1);
  return;
}
