// 功能：功能未能确认；可见对 rtw_init_netdev、warn_slowpath_null 的调用。
// 名称：rtw_os_ndev_alloc
// 地址：0x694dc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_os_ndev_alloc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = rtw_init_netdev();
  if (iVar1 == 0) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/os_dep/linux/os_intfs.c",0x7ff);
    uVar3 = 0;
  }
  else {
    *(int *)(iVar1 + 0x2c8) = *(int *)(*(int *)(param_1 + 0x14) + 0xd64) + 8;
    iVar2 = rtw_cfg80211_ndev_res_alloc(param_1);
    uVar3 = 1;
    if (iVar2 != 1) {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/os_dep/linux/os_intfs.c",0x80e);
      rtw_free_netdev(iVar1);
      uVar3 = 0;
    }
  }
  return uVar3;
}
