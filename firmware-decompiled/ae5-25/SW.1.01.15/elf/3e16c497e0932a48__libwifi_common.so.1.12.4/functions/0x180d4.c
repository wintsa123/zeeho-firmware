// 功能：析构 WMServiceReplyFactory 对象。
// 名称：~WMServiceReplyFactory
// 地址：0x180d4
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WMServiceReplyFactory::~WMServiceReplyFactory() */

WMServiceReplyFactory * __thiscall
network::WMServiceReplyFactory::~WMServiceReplyFactory(WMServiceReplyFactory *this)

{
  ~WMServiceReplyFactory(this);
  operator_delete(this,0xc);
  return this;
}
