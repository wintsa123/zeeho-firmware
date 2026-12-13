// 功能：析构 NetworkManagerNotifyListener 对象。
// 名称：~NetworkManagerNotifyListener
// 地址：0x15adc
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NetworkManagerNotifyListener::~NetworkManagerNotifyListener() */

NetworkManagerNotifyListener * __thiscall
network::NetworkManagerNotifyListener::~NetworkManagerNotifyListener
          (NetworkManagerNotifyListener *this)

{
  ~NetworkManagerNotifyListener(this);
  operator_delete(this,0x10);
  return this;
}
