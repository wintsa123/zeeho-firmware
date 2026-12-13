// 功能：析构 SPWifiManagerImpl 对象。
// 名称：~SPWifiManagerImpl
// 地址：0x172a8
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::~SPWifiManagerImpl() */

SPWifiManagerImpl * __thiscall
spnetwork::SPWifiManagerImpl::~SPWifiManagerImpl(SPWifiManagerImpl *this)

{
  ~SPWifiManagerImpl(this);
  operator_delete(this,0x14);
  return this;
}
