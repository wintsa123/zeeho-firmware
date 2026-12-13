// 功能：功能未能确认；可见对 SPWifiEventListenerImpl::unregistP2pEventListener 的调用。
// 名称：unregistP2pEventListener
// 地址：0x177c0
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::unregistP2pEventListener(spnetwork::SPWifiP2pEventListener*) */

undefined4 __thiscall
spnetwork::SPWifiManagerImpl::unregistP2pEventListener
          (SPWifiManagerImpl *this,SPWifiP2pEventListener *param_1)

{
  undefined1 auStack_28 [24];

  FUN_00016324(auStack_28,"SPWifiManagerImpl","SPWifiManagerImpl","unregistP2pEventListener",0);
  SPWifiEventListenerImpl::unregistP2pEventListener
            (*(SPWifiEventListenerImpl **)(this + 0xc),param_1);
  FUN_00016408(auStack_28);
  return 0;
}
