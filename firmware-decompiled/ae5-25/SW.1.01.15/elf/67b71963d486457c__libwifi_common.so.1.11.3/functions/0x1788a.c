// 功能：析构 WMServiceProtocol 对象。
// 名称：~WMServiceProtocol
// 地址：0x1788a
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WMServiceProtocol::~WMServiceProtocol() */

WMServiceProtocol * __thiscall
network::WMServiceProtocol::~WMServiceProtocol(WMServiceProtocol *this)

{
  ~WMServiceProtocol(this);
  operator_delete(this,0x18);
  return this;
}
