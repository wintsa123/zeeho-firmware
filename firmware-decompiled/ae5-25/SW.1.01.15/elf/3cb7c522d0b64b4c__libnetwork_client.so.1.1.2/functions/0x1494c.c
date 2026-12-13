// 功能：构造 NetworkManagerNotifyListener 对象。
// 名称：NetworkManagerNotifyListener
// 地址：0x1494c
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NetworkManagerNotifyListener::NetworkManagerNotifyListener(network::NetworkManager*) */

NetworkManagerNotifyListener * __thiscall
network::NetworkManagerNotifyListener::NetworkManagerNotifyListener
          (NetworkManagerNotifyListener *this,NetworkManager *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 8));
  *(undefined4 *)this = 0x26d64;
  *(NetworkManager **)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = 0x26d8c;
  return this;
}
