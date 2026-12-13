// 功能：功能未能确认；可见对 printk、_rtw_memcmp 的调用。
// 名称：rtw_dbg_skb_process
// 地址：0x3d362
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_dbg_skb_process(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  if ((*(int *)(param_2 + 0xa4) != *(int *)(param_3 + 0xa4)) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s [WARN]  recv_frame length(%d:%d) compare failed\n",&_LC0,&_LC0,
           "rtw_dbg_skb_process",*(int *)(param_2 + 0xa4),*(int *)(param_3 + 0xa4));
  }
  iVar1 = _rtw_memcmp(param_2 + 0x1c,param_3 + 0x1c,0x88);
  if ((iVar1 == 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s [WARN]  recv_frame attrib compare failed\n",&_LC0,&_LC0,
           "rtw_dbg_skb_process");
  }
  iVar1 = _rtw_memcmp(*(undefined4 *)(param_2 + 0xac),*(undefined4 *)(param_3 + 0xac),
                      *(undefined4 *)(param_2 + 0xa4));
  if ((iVar1 == 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s [WARN]  recv_frame rx_data compare failed\n",&_LC0,&_LC0,
           "rtw_dbg_skb_process");
  }
  return;
}
