// 功能：将调用转交给 unregister_netdevice_notifier。
// 名称：rtw_ndev_notifier_unregister
// 地址：0x6ab54
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_ndev_notifier_unregister(void)

{
  unregister_netdevice_notifier(&DAT_0017fe4c);
  return;
}
