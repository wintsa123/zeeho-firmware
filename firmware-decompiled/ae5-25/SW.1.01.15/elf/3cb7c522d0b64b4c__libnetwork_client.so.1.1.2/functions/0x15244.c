// 功能：将调用转交给 getVersion_abi_cxx11_，不传入参数。
// 名称：getVersion[abi:cxx11]
// 地址：0x15244
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* virtual thunk to network::NetworkManager::getVersion[abi:cxx11]() */

void __thiscall network::NetworkManager::getVersion_abi_cxx11_(NetworkManager *this)

{
  getVersion_abi_cxx11_();
  return;
}
