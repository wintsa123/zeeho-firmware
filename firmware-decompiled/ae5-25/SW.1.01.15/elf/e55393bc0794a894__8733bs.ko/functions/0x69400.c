// 功能：功能未能确认；可见对 dev_alloc_name、printk 的调用。
// 名称：rtw_init_netdev_name
// 地址：0x69400
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_init_netdev_name(undefined4 param_1)

{
  int iVar1;

  iVar1 = dev_alloc_name();
  if ((iVar1 < 0) && (1 < rtw_drv_log_level)) {
    printk("%s%sRTW: ERROR dev_alloc_name, fail!\n",&_LC0,&_LC0);
  }
  netif_carrier_off(param_1);
  return 0;
}
