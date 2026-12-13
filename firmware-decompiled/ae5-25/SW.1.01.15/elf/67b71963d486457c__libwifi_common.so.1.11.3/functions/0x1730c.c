// 功能：构造 WMServiceReplyFactory 对象。
// 名称：WMServiceReplyFactory
// 地址：0x1730c
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WMServiceReplyFactory::WMServiceReplyFactory() */

WMServiceReplyFactory * __thiscall
network::WMServiceReplyFactory::WMServiceReplyFactory(WMServiceReplyFactory *this)

{
  android::RefBase::RefBase((RefBase *)(this + 4));
  *(undefined4 *)this = 0x29cfc;
  *(undefined4 *)(this + 4) = 0x29d24;
  return this;
}
