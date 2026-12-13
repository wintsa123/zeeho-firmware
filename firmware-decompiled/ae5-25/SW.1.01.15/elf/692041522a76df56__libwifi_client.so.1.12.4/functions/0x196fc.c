// 功能：析构 WifiServiceInfo 对象。
// 名称：~WifiServiceInfo
// 地址：0x196fc
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WifiServiceInfo::~WifiServiceInfo() */

WifiServiceInfo * __thiscall network::WifiServiceInfo::~WifiServiceInfo(WifiServiceInfo *this)

{
  ~WifiServiceInfo(this);
  operator_delete(this,0x10);
  return this;
}
