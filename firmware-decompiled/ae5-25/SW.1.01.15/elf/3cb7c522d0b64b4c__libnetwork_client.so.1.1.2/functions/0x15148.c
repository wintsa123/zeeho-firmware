// 功能：将调用转交给 shutdown。
// 名称：shutdown
// 地址：0x15148
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* virtual thunk to network::NetworkManager::shutdown() */

void __thiscall network::NetworkManager::shutdown(NetworkManager *this)

{
  shutdown(this + *(int *)(*(int *)this + -0x20));
  return;
}
