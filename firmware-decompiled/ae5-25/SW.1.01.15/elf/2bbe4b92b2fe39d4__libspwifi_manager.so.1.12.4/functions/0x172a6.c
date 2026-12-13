// 功能：析构 SPWifiEventListenerImpl 对象。
// 名称：~SPWifiEventListenerImpl
// 地址：0x172a6
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiEventListenerImpl::~SPWifiEventListenerImpl() */

SPWifiEventListenerImpl * __thiscall
spnetwork::SPWifiEventListenerImpl::~SPWifiEventListenerImpl(SPWifiEventListenerImpl *this)

{
  ~SPWifiEventListenerImpl(this);
  operator_delete(this,0x60);
  return this;
}
