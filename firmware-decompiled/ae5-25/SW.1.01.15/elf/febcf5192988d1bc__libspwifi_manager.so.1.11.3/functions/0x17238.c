// 功能：析构 SPWifiManagerImpl 对象。
// 名称：~SPWifiManagerImpl
// 地址：0x17238
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::~SPWifiManagerImpl() */

SPWifiManagerImpl * __thiscall
spnetwork::SPWifiManagerImpl::~SPWifiManagerImpl(SPWifiManagerImpl *this)

{
  undefined1 auStack_28 [28];

  *(undefined ***)this = &PTR__SPWifiManagerImpl_00028d94;
  *(undefined ***)(this + 4) = &PTR__SPWifiManagerImpl_00028e24;
  *(undefined ***)(this + 8) = &PTR__SPWifiManagerImpl_00028e4c;
  FUN_00015e20(auStack_28,"SPWifiManagerImpl","SPWifiManagerImpl","~SPWifiManagerImpl",0);
  FUN_00015f04(auStack_28);
  android::sp<network::WifiManager>::~sp((sp<network::WifiManager> *)(this + 0x10));
  android::sp<spnetwork::SPWifiEventListenerImpl>::~sp
            ((sp<spnetwork::SPWifiEventListenerImpl> *)(this + 0xc));
  return this;
}
