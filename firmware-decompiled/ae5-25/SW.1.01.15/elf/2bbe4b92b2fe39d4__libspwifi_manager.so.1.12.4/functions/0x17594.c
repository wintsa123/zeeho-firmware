// 功能：实现 unregistApEventListener：处理相关业务逻辑；调用 spnetwork::SPWifiEventListenerImpl::unregistApEventListener、FUN_00016324、android::Mutex::lock、android::SortedVectorImpl::indexOf、android::VectorImpl::removeItemsAt，使用字符串 "SPWifiManagerImpl"，根据条件分支处理，返回处理结果。
// 名称：unregistApEventListener
// 地址：0x17594
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiEventListenerImpl::unregistApEventListener(spnetwork::SPWifiApEventListener*) */

undefined4 __thiscall
spnetwork::SPWifiEventListenerImpl::unregistApEventListener
          (SPWifiEventListenerImpl *this,SPWifiApEventListener *param_1)

{
  uint uVar1;
  Mutex *local_34;
  SPWifiApEventListener *local_30;
  undefined1 auStack_28 [24];

  FUN_00016324(auStack_28,"SPWifiManagerImpl","SPWifiManagerImpl","unregistApEventListener",0);
  local_34 = (Mutex *)(this + 0x40);
  android::Mutex::lock(local_34);
  local_30 = param_1;
  uVar1 = android::SortedVectorImpl::indexOf(this + 4);
  if (-1 < (int)uVar1) {
    android::VectorImpl::removeItemsAt((uint)(this + 4),uVar1);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_34);
  FUN_00016408(auStack_28);
  return 0;
}
