// 功能：功能未能确认；可见对 android::SortedVectorImpl::add 的调用。
// 名称：registWifiStaEventListener
// 地址：0x159d4
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

/* network_pps::NetEventSubscriberImpl::registWifiStaEventListener(network_pps::NetWifiStaEventListener*)
    */

void network_pps::NetEventSubscriberImpl::registWifiStaEventListener
               (NetWifiStaEventListener *param_1)

{
  undefined1 auStack_28 [24];

  FUN_000157c4(auStack_28,"NetEventSubscriber","NetEventSubscriber","registWifiStaEventListener",0);
  android::SortedVectorImpl::add(param_1 + 0x24);
  FUN_00014750(auStack_28);
  return;
}
