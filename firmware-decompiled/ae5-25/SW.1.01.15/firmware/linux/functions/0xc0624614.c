// 功能：功能未能确认；可见对 call_netdevice_notifiers_info 的调用。
// 名称：netdev_features_change
// 地址：0xc0624614
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_features_change(undefined4 param_1)

{
  undefined1 auStack_c [8];

  call_netdevice_notifiers_info(0xb,param_1,auStack_c);
  return;
}
