// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：_dump_trx_nss
// 地址：0x90820
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _dump_trx_nss(int param_1,int param_2)

{
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: [TRX_Nss] HALSPEC - tx_nss:%d, rx_nss:%d\n",&_LC2,&_LC2,
             (byte)rtw_dm_ra_mask_wk_cmd[*(int *)(param_2 + 0x44f0) + 2] & 0xf,
             (byte)rtw_dm_ra_mask_wk_cmd[*(int *)(param_2 + 0x44f0) + 2] >> 4);
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: [TRX_Nss] Registry - tx_nss:%d, rx_nss:%d\n",&_LC2,&_LC2,
               *(undefined1 *)(param_2 + 0x2e86),*(undefined1 *)(param_2 + 0x2e87));
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: [TRX_Nss] HALDATA - tx_nss:%d, rx_nss:%d\n",&_LC2,&_LC2,
                 *(undefined1 *)(*(int *)(param_2 + 0x44f0) + 99),
                 *(undefined1 *)(*(int *)(param_2 + 0x44f0) + 100));
        }
      }
    }
  }
  else {
    seq_printf(param_1,"[TRX_Nss] HALSPEC - tx_nss:%d, rx_nss:%d\n",
               (byte)rtw_dm_ra_mask_wk_cmd[*(int *)(param_2 + 0x44f0) + 2] & 0xf,
               (byte)rtw_dm_ra_mask_wk_cmd[*(int *)(param_2 + 0x44f0) + 2] >> 4);
    seq_printf(param_1,"[TRX_Nss] Registry - tx_nss:%d, rx_nss:%d\n",
               *(undefined1 *)(param_2 + 0x2e86),*(undefined1 *)(param_2 + 0x2e87));
    seq_printf(param_1,"[TRX_Nss] HALDATA - tx_nss:%d, rx_nss:%d\n",
               *(undefined1 *)(*(int *)(param_2 + 0x44f0) + 99),
               *(undefined1 *)(*(int *)(param_2 + 0x44f0) + 100));
  }
  return;
}
