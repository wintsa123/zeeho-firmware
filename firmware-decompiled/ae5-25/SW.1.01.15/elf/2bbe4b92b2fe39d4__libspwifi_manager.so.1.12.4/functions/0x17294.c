// 功能：析构 SPWifiEventListenerImpl 对象。
// 名称：~SPWifiEventListenerImpl
// 地址：0x17294
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* virtual thunk to spnetwork::SPWifiEventListenerImpl::~SPWifiEventListenerImpl() */

void __thiscall
spnetwork::SPWifiEventListenerImpl::~SPWifiEventListenerImpl(SPWifiEventListenerImpl *this)

{
  ~SPWifiEventListenerImpl(this + *(int *)(*(int *)this + -0xc));
  return;
}
