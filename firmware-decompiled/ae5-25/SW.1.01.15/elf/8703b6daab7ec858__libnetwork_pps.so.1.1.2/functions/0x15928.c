// 功能：实现 registWifiApEventListener：处理相关业务逻辑；调用 network_pps::NetEventSubscriberImpl::registWifiApEventListener、FUN_000157c4、android::SortedVectorImpl::add、FUN_00014750，使用字符串 "NetEventSubscriber"，读写参数对象字段，返回处理结果。
// 名称：registWifiApEventListener
// 地址：0x15928
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

/* network_pps::NetEventSubscriberImpl::registWifiApEventListener(network_pps::NetWifiApEventListener*)
    */

void network_pps::NetEventSubscriberImpl::registWifiApEventListener(NetWifiApEventListener *param_1)

{
  undefined1 auStack_28 [24];

  FUN_000157c4(auStack_28,"NetEventSubscriber","NetEventSubscriber","registWifiApEventListener",0);
  android::SortedVectorImpl::add(param_1 + 0x10);
  FUN_00014750(auStack_28);
  return;
}
