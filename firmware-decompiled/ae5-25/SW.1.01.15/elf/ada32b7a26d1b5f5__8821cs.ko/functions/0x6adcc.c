// 功能：实现 rtw_os_ndev_unregister：清理、释放相关资源或注销对象；调用 rtw_cfg80211_ndev_res_unregister、unregister_netdev、unregister_netdevice_queue、napi_disable、netif_napi_del，根据条件分支处理，读写参数对象字段。
// 名称：rtw_os_ndev_unregister
// 地址：0x6adcc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_os_ndev_unregister(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_10;

  if (param_1 == (int *)0x0) {
    return;
  }
  if ((char)param_1[0x11a6] != '\0') {
    *(undefined1 *)(param_1 + 0x11ae) = 1;
    iVar1 = param_1[0x11a9];
    uStack_10 = param_4;
    rtw_cfg80211_ndev_res_unregister();
    if (*param_1 != 1 && iVar1 != 0) {
      if ((*(int *)(param_1[5] + 0xcb0) == 0) ||
         (*(int *)(param_1[5] + 0xcb0) != *(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc))) {
        unregister_netdev(iVar1);
      }
      else {
        unregister_netdevice_queue(iVar1,0);
      }
    }
    if ((char)param_1[0xc16] == '\x01') {
      napi_disable(param_1 + 0xbfa);
      *(undefined1 *)(param_1 + 0xc16) = 0;
    }
    netif_napi_del(param_1 + 0xbfa);
    *(undefined1 *)(param_1 + 0x11a6) = 0;
    *(undefined1 *)(param_1 + 0x11ae) = 0;
  }
  return;
}
