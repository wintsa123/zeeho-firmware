// 功能：析构 WMServiceReplyFactory 对象。
// 名称：~WMServiceReplyFactory
// 地址：0x180e8
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WMServiceReplyFactory::~WMServiceReplyFactory() */

void __thiscall network::WMServiceReplyFactory::~WMServiceReplyFactory(WMServiceReplyFactory *this)

{
  ~WMServiceReplyFactory(this + *(int *)(*(int *)this + -0xc));
  return;
}
