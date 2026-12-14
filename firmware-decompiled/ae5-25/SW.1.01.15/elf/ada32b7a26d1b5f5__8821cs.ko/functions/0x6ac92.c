// 功能：实现 rtw_os_ndev_register：初始化、分配或创建对象并建立所需关联；调用 netif_napi_add、rtw_cfg80211_ndev_res_register、netdev_set_default_ethtool_ops、rtw_init_netdev_name、_rtw_memcpy，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os_dep/linux/os…"，并访问全局量 LAB_0006acdc，根据条件分支处理。
// 名称：rtw_os_ndev_register
// 地址：0x6ac92
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_os_ndev_register(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_28;
  int local_24;

  iVar2 = *(int *)(param_1 + 0x46a4);
  iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 0xcb0);
  if (iVar3 == 0) {
    netif_napi_add(iVar2,param_1 + 0x2fe8,rtw_recv_napi_poll,0x20);
    iVar3 = rtw_cfg80211_ndev_res_register(param_1);
    if (iVar3 != 1) goto LAB_0006acdc;
    netdev_set_default_ethtool_ops(iVar2,&DAT_0011c2bc);
    rtw_init_netdev_name(iVar2,param_2);
    _rtw_memcpy(*(undefined4 *)(iVar2 + 0x1d8),param_1 + 0x47c8,6);
LAB_0006ad9e:
    iVar3 = register_netdev(iVar2);
  }
  else {
    iVar4 = *(int *)(((uint)&local_28 & 0xffffe000) + 0xc);
    netif_napi_add(iVar2,param_1 + 0x2fe8,rtw_recv_napi_poll,0x20);
    iVar1 = rtw_cfg80211_ndev_res_register(param_1);
    if (iVar1 != 1) {
LAB_0006acdc:
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/os_intfs.c",0x88b);
      goto LAB_0006acec;
    }
    netdev_set_default_ethtool_ops(iVar2,&DAT_0011c2bc);
    rtw_init_netdev_name(iVar2,param_2);
    _rtw_memcpy(*(undefined4 *)(iVar2 + 0x1d8),param_1 + 0x47c8,6);
    if (iVar3 != iVar4) goto LAB_0006ad9e;
    iVar3 = register_netdevice(iVar2);
  }
  if (iVar3 == 0) {
    *(undefined1 *)(param_1 + 0x4698) = 1;
    return 1;
  }
  if (3 < rtw_drv_log_level) {
    local_24 = *(byte *)(param_1 + 0x47dc) + 1;
    local_28 = iVar2;
    printk("%s%sRTW: %s(%s) if%d Failed!\n",&_LC0,&_LC0,"rtw_os_ndev_register");
  }
  rtw_cfg80211_ndev_res_unregister(param_1);
LAB_0006acec:
  netif_napi_del(param_1 + 0x2fe8);
  return 0;
}
