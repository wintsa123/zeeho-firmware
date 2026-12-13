// 功能：功能未能确认；可见对 SPNetworkMsgListenerImpl::unregistNetDevMsgListener 的调用。
// 名称：unregistNetDevMsgListener
// 地址：0x13e8c
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

/* spnetwork::SPNetworkManagerImpl::unregistNetDevMsgListener(spnetwork::SPNetDevMsgListener*) */

undefined4 __thiscall
spnetwork::SPNetworkManagerImpl::unregistNetDevMsgListener
          (SPNetworkManagerImpl *this,SPNetDevMsgListener *param_1)

{
  undefined1 auStack_28 [24];

  FUN_000131f4(auStack_28,"SPNetworkManagerImpl","SPNetworkManagerImpl","unregistNetDevMsgListener",
               0);
  SPNetworkMsgListenerImpl::unregistNetDevMsgListener
            (*(SPNetworkMsgListenerImpl **)(this + 8),param_1);
  FUN_000132d8(auStack_28);
  return 0;
}
