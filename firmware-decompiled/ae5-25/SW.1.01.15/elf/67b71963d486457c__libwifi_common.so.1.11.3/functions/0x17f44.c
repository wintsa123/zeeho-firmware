// 功能：析构 WMServiceNotifyFactory 对象。
// 名称：~WMServiceNotifyFactory
// 地址：0x17f44
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WMServiceNotifyFactory::~WMServiceNotifyFactory() */

void __thiscall
network::WMServiceNotifyFactory::~WMServiceNotifyFactory(WMServiceNotifyFactory *this)

{
  ~WMServiceNotifyFactory(this + *(int *)(*(int *)this + -0xc));
  return;
}
