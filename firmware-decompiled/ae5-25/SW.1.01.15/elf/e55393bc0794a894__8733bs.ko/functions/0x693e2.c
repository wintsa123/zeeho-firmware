// 功能：将调用转交给 register_netdevice_notifier。
// 名称：rtw_ndev_notifier_register
// 地址：0x693e2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_ndev_notifier_register(void)

{
  register_netdevice_notifier(&DAT_00178208);
  return;
}
