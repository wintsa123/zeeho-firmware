// 功能：功能未能确认；可见对 __assert_fail、SPWifiEventListenerImpl::registStaEventListener 的调用。
// 名称：registStaEventListener
// 地址：0x16d6c
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::registStaEventListener(spnetwork::SPWifiStaEventListener*) */

undefined4 __thiscall
spnetwork::SPWifiManagerImpl::registStaEventListener
          (SPWifiManagerImpl *this,SPWifiStaEventListener *param_1)

{
  undefined1 auStack_28 [24];

  FUN_00015e20(auStack_28,"SPWifiManagerImpl","SPWifiManagerImpl","registStaEventListener",0);
  if (param_1 == (SPWifiStaEventListener *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("listener","SPWifiManagerImpl.cpp",0xe9,
                  "virtual int spnetwork::SPWifiManagerImpl::registStaEventListener(spnetwork::SPWifiStaEventListener*)"
                 );
  }
  SPWifiEventListenerImpl::registStaEventListener(*(SPWifiEventListenerImpl **)(this + 0xc),param_1)
  ;
  FUN_00015f04(auStack_28);
  return 0;
}
