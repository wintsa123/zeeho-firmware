// 功能：实现 netdev_close：清理、释放相关资源或注销对象；调用 printk、s、netif_tx_stop_all_queues、LeaveAllPowerSaveMode、rtw_disassoc_cmd，使用字符串 "%s%sRTW: %s(%s) , bup=%d "，根据条件分支处理，读写参数对象字段。
// 名称：netdev_close
// 地址：0x68604
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 netdev_close(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0x480);
  iVar3 = *(int *)(iVar2 + 0x14);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s) , bup=%d\n",&_LC0,&_LC0,"netdev_close",param_1,
           *(undefined4 *)(iVar2 + 0x4654));
  }
  *(undefined4 *)(iVar2 + 0x4768) = 1;
  *(undefined1 *)(iVar2 + 0x476c) = 0;
  *(undefined1 *)(iVar2 + 0x5d0) = 0;
  if (*(int *)(iVar3 + 0xc64) == 0) {
    if (3 < rtw_drv_log_level) {
      pcVar1 = "_TRUE";
      if (*(char *)(*(int *)(iVar2 + 0x44f0) + 0x24) != '\x01') {
        pcVar1 = "_FALSE";
      }
      printk("%s%sRTW: (2)871x_drv - drv_close, bup=%d, hw_init_completed=%s\n",&_LC0,&_LC0,
             *(undefined4 *)(iVar2 + 0x4654),pcVar1);
    }
    if (param_1 != 0) {
      netif_tx_stop_all_queues(param_1);
    }
    LeaveAllPowerSaveMode(iVar2);
    rtw_disassoc_cmd(iVar2,500,2);
    rtw_indicate_disconnect(iVar2,0);
    rtw_free_assoc_resources_cmd(iVar2,1,2);
    rtw_free_network_queue(iVar2,1);
  }
  nat25_db_cleanup(iVar2);
  if (*(int *)(iVar2 + 0x4374) != 0) {
    rtw_p2p_enable(iVar2,0);
  }
  rtw_scan_abort(iVar2);
  rtw_cfg80211_wait_scan_req_empty(iVar2,200);
  *(undefined1 *)(iVar2 + 0x4740) = 0;
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: -871x_drv - drv_close, bup=%d\n",&_LC0,&_LC0,*(undefined4 *)(iVar2 + 0x4654));
  }
  return 0;
}
