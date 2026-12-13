// 功能：析构 WifiManager 对象。
// 名称：~WifiManager
// 地址：0x17356
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WifiManager::~WifiManager() */

WifiManager * __thiscall network::WifiManager::~WifiManager(WifiManager *this)

{
  ~WifiManager(this);
  operator_delete(this,0x20);
  return this;
}
