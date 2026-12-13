// 功能：将调用转交给 getLocalIpv6Addr。
// 名称：getLocalIpv6Addr
// 地址：0x15a54
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* virtual thunk to network::NetworkManager::getLocalIpv6Addr(std::__cxx11::string const&,
   std::__cxx11::string&) */

void __thiscall
network::NetworkManager::getLocalIpv6Addr(NetworkManager *this,string *param_1,string *param_2)

{
  getLocalIpv6Addr(this + *(int *)(*(int *)this + -0x3c),param_1,param_2);
  return;
}
