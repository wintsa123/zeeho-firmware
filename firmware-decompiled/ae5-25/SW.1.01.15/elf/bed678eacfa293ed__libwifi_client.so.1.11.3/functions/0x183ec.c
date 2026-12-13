// 功能：析构 WifiManagerNotifyListener 对象。
// 名称：~WifiManagerNotifyListener
// 地址：0x183ec
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WifiManagerNotifyListener::~WifiManagerNotifyListener() */

WifiManagerNotifyListener * __thiscall
network::WifiManagerNotifyListener::~WifiManagerNotifyListener(WifiManagerNotifyListener *this)

{
  ~WifiManagerNotifyListener(this);
  operator_delete(this,0x10);
  return this;
}
