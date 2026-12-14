// 功能：实现 unregistWifiStaEventListener：处理相关业务逻辑；调用 network_pps::NetEventSubscriberImpl::unregistWifiStaEventListener、FUN_000157c4、android::SortedVectorImpl::remove、__android_log_print、FUN_00014750，使用字符串 "NetEventSubscriber"，根据条件分支处理，读写参数对象字段。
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
