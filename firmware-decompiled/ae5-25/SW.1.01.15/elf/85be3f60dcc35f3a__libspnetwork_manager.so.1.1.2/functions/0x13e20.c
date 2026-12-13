// 功能：功能未能确认；可见对 android::Mutex::lock、android::SortedVectorImpl::indexOf 的调用。
// 名称：unregistNetDevMsgListener
// 地址：0x13e20
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

/* spnetwork::SPNetworkMsgListenerImpl::unregistNetDevMsgListener(spnetwork::SPNetDevMsgListener*)
    */

void __thiscall
spnetwork::SPNetworkMsgListenerImpl::unregistNetDevMsgListener
          (SPNetworkMsgListenerImpl *this,SPNetDevMsgListener *param_1)

{
  uint uVar1;
  Mutex *local_34;
  SPNetDevMsgListener *local_30;
  undefined1 auStack_28 [24];

  FUN_000131f4(auStack_28,"SPNetworkManagerImpl","SPNetworkManagerImpl","unregistNetDevMsgListener",
               0);
  local_34 = (Mutex *)(this + 0x18);
  android::Mutex::lock(local_34);
  local_30 = param_1;
  uVar1 = android::SortedVectorImpl::indexOf(this + 4);
  if (-1 < (int)uVar1) {
    android::VectorImpl::removeItemsAt((uint)(this + 4),uVar1);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_34);
  FUN_000132d8(auStack_28);
  return;
}
