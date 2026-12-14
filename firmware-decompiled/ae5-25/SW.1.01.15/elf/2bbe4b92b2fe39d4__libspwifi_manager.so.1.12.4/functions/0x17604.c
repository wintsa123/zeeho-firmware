// 功能：实现 unregistApEventListener：处理相关业务逻辑；调用 spnetwork::SPWifiManagerImpl::unregistApEventListener、FUN_00016324、SPWifiEventListenerImpl::unregistApEventListener、FUN_00016408，使用字符串 "SPWifiManagerImpl"，返回处理结果。
// 名称：unregistApEventListener
// 地址：0x17604
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::unregistApEventListener(spnetwork::SPWifiApEventListener*) */

undefined4 __thiscall
spnetwork::SPWifiManagerImpl::unregistApEventListener
          (SPWifiManagerImpl *this,SPWifiApEventListener *param_1)

{
  undefined1 auStack_28 [24];

  FUN_00016324(auStack_28,"SPWifiManagerImpl","SPWifiManagerImpl","unregistApEventListener",0);
  SPWifiEventListenerImpl::unregistApEventListener
            (*(SPWifiEventListenerImpl **)(this + 0xc),param_1);
  FUN_00016408(auStack_28);
  return 0;
}
