// 功能：析构 WifiManager 对象。
// 名称：~WifiManager
// 地址：0x17344
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiManager::~WifiManager() */

void __thiscall network::WifiManager::~WifiManager(WifiManager *this)

{
  ~WifiManager(this + *(int *)(*(int *)this + -0xc));
  return;
}
