// 功能：功能未能确认；可见对 android::SortedVectorImpl::remove、__android_log_print 的调用。
// 名称：unregistWifiStaEventListener
// 地址：0x15a1c
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

/* network_pps::NetEventSubscriberImpl::unregistWifiStaEventListener(network_pps::NetWifiStaEventListener*)
    */

void network_pps::NetEventSubscriberImpl::unregistWifiStaEventListener
               (NetWifiStaEventListener *param_1)

{
  int iVar1;
  undefined1 auStack_28 [24];

  FUN_000157c4(auStack_28,"NetEventSubscriber","NetEventSubscriber","unregistWifiStaEventListener",0
              );
  iVar1 = android::SortedVectorImpl::remove(param_1 + 0x24);
  if (iVar1 < 0) {
    __android_log_print(6,"NetEventSubscriber","RemoveItem notifier failed!!!");
  }
  FUN_00014750(auStack_28);
  return;
}
