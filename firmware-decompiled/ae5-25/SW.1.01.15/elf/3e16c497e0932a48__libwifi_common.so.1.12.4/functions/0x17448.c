// 功能：构造 WMServiceNotifyFactory 对象。
// 名称：WMServiceNotifyFactory
// 地址：0x17448
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WMServiceNotifyFactory::WMServiceNotifyFactory() */

WMServiceNotifyFactory * __thiscall
network::WMServiceNotifyFactory::WMServiceNotifyFactory(WMServiceNotifyFactory *this)

{
  android::RefBase::RefBase((RefBase *)(this + 4));
  *(undefined4 *)this = 0x29d48;
  *(undefined4 *)(this + 4) = 0x29d70;
  return this;
}
