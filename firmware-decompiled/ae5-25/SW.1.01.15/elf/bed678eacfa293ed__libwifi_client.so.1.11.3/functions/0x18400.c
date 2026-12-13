// 功能：析构 WifiManagerNotifyListener 对象。
// 名称：~WifiManagerNotifyListener
// 地址：0x18400
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiManagerNotifyListener::~WifiManagerNotifyListener() */

void __thiscall
network::WifiManagerNotifyListener::~WifiManagerNotifyListener(WifiManagerNotifyListener *this)

{
  ~WifiManagerNotifyListener(this + *(int *)(*(int *)this + -0xc));
  return;
}
