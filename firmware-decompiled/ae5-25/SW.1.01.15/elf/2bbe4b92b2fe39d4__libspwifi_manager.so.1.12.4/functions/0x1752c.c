// 功能：功能未能确认；可见对 __assert_fail、SPWifiEventListenerImpl::registApEventListener 的调用。
// 名称：registApEventListener
// 地址：0x1752c
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::registApEventListener(spnetwork::SPWifiApEventListener*) */

undefined4 __thiscall
spnetwork::SPWifiManagerImpl::registApEventListener
          (SPWifiManagerImpl *this,SPWifiApEventListener *param_1)

{
  undefined1 auStack_28 [24];

  FUN_00016324(auStack_28,"SPWifiManagerImpl","SPWifiManagerImpl","registApEventListener",0);
  if (param_1 == (SPWifiApEventListener *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("listener","SPWifiManagerImpl.cpp",0xd9,
                  "virtual int spnetwork::SPWifiManagerImpl::registApEventListener(spnetwork::SPWifiApEventListener*)"
                 );
  }
  SPWifiEventListenerImpl::registApEventListener(*(SPWifiEventListenerImpl **)(this + 0xc),param_1);
  FUN_00016408(auStack_28);
  return 0;
}
