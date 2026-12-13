// 功能：析构 NetworkServiceInfo 对象。
// 名称：~NetworkServiceInfo
// 地址：0x15b84
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* virtual thunk to network::NetworkServiceInfo::~NetworkServiceInfo() */

void __thiscall network::NetworkServiceInfo::~NetworkServiceInfo(NetworkServiceInfo *this)

{
  ~NetworkServiceInfo(this + *(int *)(*(int *)this + -0xc));
  return;
}
