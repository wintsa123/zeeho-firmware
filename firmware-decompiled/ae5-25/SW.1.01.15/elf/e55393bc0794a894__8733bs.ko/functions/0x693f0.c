// 功能：将调用转交给 unregister_netdevice_notifier。
// 名称：rtw_ndev_notifier_unregister
// 地址：0x693f0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_ndev_notifier_unregister(void)

{
  unregister_netdevice_notifier(&DAT_00178208);
  return;
}
