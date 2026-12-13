// 功能：功能未能确认；可见对 SPWifiEventListenerImpl::unregistStaEventListener 的调用。
// 名称：unregistStaEventListener
// 地址：0x17448
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::unregistStaEventListener(spnetwork::SPWifiStaEventListener*) */

undefined4 __thiscall
spnetwork::SPWifiManagerImpl::unregistStaEventListener
          (SPWifiManagerImpl *this,SPWifiStaEventListener *param_1)

{
  undefined1 auStack_28 [24];

  FUN_00016324(auStack_28,"SPWifiManagerImpl","SPWifiManagerImpl","unregistStaEventListener",0);
  SPWifiEventListenerImpl::unregistStaEventListener
            (*(SPWifiEventListenerImpl **)(this + 0xc),param_1);
  FUN_00016408(auStack_28);
  return 0;
}
