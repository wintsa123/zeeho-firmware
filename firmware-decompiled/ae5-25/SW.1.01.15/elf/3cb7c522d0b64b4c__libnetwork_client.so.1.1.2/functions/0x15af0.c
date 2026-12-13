// 功能：析构 NetworkManagerNotifyListener 对象。
// 名称：~NetworkManagerNotifyListener
// 地址：0x15af0
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* virtual thunk to network::NetworkManagerNotifyListener::~NetworkManagerNotifyListener() */

void __thiscall
network::NetworkManagerNotifyListener::~NetworkManagerNotifyListener
          (NetworkManagerNotifyListener *this)

{
  ~NetworkManagerNotifyListener(this + *(int *)(*(int *)this + -0xc));
  return;
}
