// 功能：功能未能确认；可见对 SPWifiEventListenerImpl::unregistApEventListener 的调用。
// 名称：unregistApEventListener
// 地址：0x17000
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::unregistApEventListener(spnetwork::SPWifiApEventListener*) */

undefined4 __thiscall
spnetwork::SPWifiManagerImpl::unregistApEventListener
          (SPWifiManagerImpl *this,SPWifiApEventListener *param_1)

{
  undefined1 auStack_28 [24];

  FUN_00015e20(auStack_28,"SPWifiManagerImpl","SPWifiManagerImpl","unregistApEventListener",0);
  SPWifiEventListenerImpl::unregistApEventListener
            (*(SPWifiEventListenerImpl **)(this + 0xc),param_1);
  FUN_00015f04(auStack_28);
  return 0;
}
