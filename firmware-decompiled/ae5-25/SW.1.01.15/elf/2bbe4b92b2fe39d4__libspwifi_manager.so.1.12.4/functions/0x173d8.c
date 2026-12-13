// 功能：功能未能确认；可见对 android::Mutex::lock、android::SortedVectorImpl::indexOf 的调用。
// 名称：unregistStaEventListener
// 地址：0x173d8
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiEventListenerImpl::unregistStaEventListener(spnetwork::SPWifiStaEventListener*)
    */

undefined4 __thiscall
spnetwork::SPWifiEventListenerImpl::unregistStaEventListener
          (SPWifiEventListenerImpl *this,SPWifiStaEventListener *param_1)

{
  uint uVar1;
  Mutex *local_34;
  SPWifiStaEventListener *local_30;
  undefined1 auStack_28 [24];

  FUN_00016324(auStack_28,"SPWifiManagerImpl","SPWifiManagerImpl","unregistStaEventListener",0);
  local_34 = (Mutex *)(this + 0x40);
  android::Mutex::lock(local_34);
  local_30 = param_1;
  uVar1 = android::SortedVectorImpl::indexOf(this + 0x18);
  if (-1 < (int)uVar1) {
    android::VectorImpl::removeItemsAt((uint)(this + 0x18),uVar1);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_34);
  FUN_00016408(auStack_28);
  return 0;
}
