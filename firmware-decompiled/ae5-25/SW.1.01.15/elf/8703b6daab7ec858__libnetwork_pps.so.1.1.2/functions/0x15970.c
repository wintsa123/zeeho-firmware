// 功能：实现 unregistWifiApEventListener：处理相关业务逻辑；调用 network_pps::NetEventSubscriberImpl::unregistWifiApEventListener、FUN_000157c4、android::SortedVectorImpl::remove、__android_log_print、FUN_00014750，使用字符串 "NetEventSubscriber"，根据条件分支处理，读写参数对象字段。
// 名称：unregistWifiApEventListener
// 地址：0x15970
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

/* network_pps::NetEventSubscriberImpl::unregistWifiApEventListener(network_pps::NetWifiApEventListener*)
    */

void network_pps::NetEventSubscriberImpl::unregistWifiApEventListener
               (NetWifiApEventListener *param_1)

{
  int iVar1;
  undefined1 auStack_28 [24];

  FUN_000157c4(auStack_28,"NetEventSubscriber","NetEventSubscriber","unregistWifiApEventListener",0)
  ;
  iVar1 = android::SortedVectorImpl::remove(param_1 + 0x10);
  if (iVar1 < 0) {
    __android_log_print(6,"NetEventSubscriber","RemoveItem notifier failed!!!");
  }
  FUN_00014750(auStack_28);
  return;
}
