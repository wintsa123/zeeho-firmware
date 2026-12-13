// 功能：构造 WifiManagerNotifyListener 对象。
// 名称：WifiManagerNotifyListener
// 地址：0x15d88
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WifiManagerNotifyListener::WifiManagerNotifyListener(network::WifiManager*) */

WifiManagerNotifyListener * __thiscall
network::WifiManagerNotifyListener::WifiManagerNotifyListener
          (WifiManagerNotifyListener *this,WifiManager *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 8));
  *(undefined4 *)this = 0x2ab5c;
  *(WifiManager **)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = 0x2ab84;
  return this;
}
