// 功能：析构 WifiServiceInfo 对象。
// 名称：~WifiServiceInfo
// 地址：0x19710
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiServiceInfo::~WifiServiceInfo() */

void __thiscall network::WifiServiceInfo::~WifiServiceInfo(WifiServiceInfo *this)

{
  ~WifiServiceInfo(this + *(int *)(*(int *)this + -0xc));
  return;
}
