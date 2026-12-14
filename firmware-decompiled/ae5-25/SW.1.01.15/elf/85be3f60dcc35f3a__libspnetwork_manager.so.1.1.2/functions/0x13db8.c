// 功能：实现 registNetDevMsgListener：中止执行流程或报告断言失败；调用 spnetwork::SPNetworkManagerImpl::registNetDevMsgListener、FUN_000131f4、__assert_fail、SPNetworkMsgListenerImpl::registNetDevMsgListener、FUN_000132d8，使用字符串 "SPNetworkManagerImpl"，根据条件分支处理，返回处理结果。
// 名称：registNetDevMsgListener
// 地址：0x13db8
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

/* spnetwork::SPNetworkManagerImpl::registNetDevMsgListener(spnetwork::SPNetDevMsgListener*) */

undefined4 __thiscall
spnetwork::SPNetworkManagerImpl::registNetDevMsgListener
          (SPNetworkManagerImpl *this,SPNetDevMsgListener *param_1)

{
  undefined1 auStack_28 [24];

  FUN_000131f4(auStack_28,"SPNetworkManagerImpl","SPNetworkManagerImpl","registNetDevMsgListener",0)
  ;
  if (param_1 == (SPNetDevMsgListener *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("listener","SPNetworkManagerImpl.cpp",0xc2,
                  "virtual int spnetwork::SPNetworkManagerImpl::registNetDevMsgListener(spnetwork::SPNetDevMsgListener*)"
                 );
  }
  SPNetworkMsgListenerImpl::registNetDevMsgListener
            (*(SPNetworkMsgListenerImpl **)(this + 8),param_1);
  FUN_000132d8(auStack_28);
  return 0;
}
