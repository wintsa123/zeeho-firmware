// 功能：功能未能确认；可见对 printk、_rtw_skb_queue_purge 的调用。
// 名称：rtw_os_recv_resource_free
// 地址：0x78bd8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_os_recv_resource_free(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0x28);
  if ((*(int *)(param_1 + 0x114) != 0) && (2 < rtw_drv_log_level)) {
    printk("%s%sRTW: WARN rx_napi_skb_queue not empty\n",&_LC0,&_LC0,rtw_drv_log_level,param_4);
  }
  _rtw_skb_queue_purge(param_1 + 0x10c);
  iVar2 = iVar1 + 0xc800;
  do {
    rtw_os_free_recvframe(iVar1);
    iVar1 = iVar1 + 200;
  } while (iVar2 != iVar1);
  return;
}
