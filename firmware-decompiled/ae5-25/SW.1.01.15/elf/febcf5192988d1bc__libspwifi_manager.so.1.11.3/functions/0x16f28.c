// 功能：实现 registApEventListener：中止执行流程或报告断言失败；调用 spnetwork::SPWifiManagerImpl::registApEventListener、FUN_00015e20、__assert_fail、SPWifiEventListenerImpl::registApEventListener、FUN_00015f04，使用字符串 "SPWifiManagerImpl"，根据条件分支处理，返回处理结果。
// 名称：registApEventListener
// 地址：0x16f28
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::registApEventListener(spnetwork::SPWifiApEventListener*) */

undefined4 __thiscall
spnetwork::SPWifiManagerImpl::registApEventListener
          (SPWifiManagerImpl *this,SPWifiApEventListener *param_1)

{
  undefined1 auStack_28 [24];

  FUN_00015e20(auStack_28,"SPWifiManagerImpl","SPWifiManagerImpl","registApEventListener",0);
  if (param_1 == (SPWifiApEventListener *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("listener","SPWifiManagerImpl.cpp",0xda,
                  "virtual int spnetwork::SPWifiManagerImpl::registApEventListener(spnetwork::SPWifiApEventListener*)"
                 );
  }
  SPWifiEventListenerImpl::registApEventListener(*(SPWifiEventListenerImpl **)(this + 0xc),param_1);
  FUN_00015f04(auStack_28);
  return 0;
}
