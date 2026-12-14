// 功能：实现 _dump_trx_nss：输出日志或调试信息；调用 printk、seq_printf，使用字符串 "%s%sRTW: [TRX_Nss] HALSPEC - tx_nss:%d, rx_ns…"，根据条件分支处理，读写参数对象字段。
// 名称：_dump_trx_nss
// 地址：0x92a54
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _dump_trx_nss(int param_1,int param_2)

{
  byte bVar1;

  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      bVar1 = *(byte *)(*(int *)(param_2 + 0x4558) + 0x10412);
      printk("%s%sRTW: [TRX_Nss] HALSPEC - tx_nss:%d, rx_nss:%d\n",&_LC2,&_LC2,bVar1 & 0xf,
             bVar1 >> 4);
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: [TRX_Nss] Registry - tx_nss:%d, rx_nss:%d\n",&_LC2,&_LC2,
               *(undefined1 *)(param_2 + 11999),*(undefined1 *)(param_2 + 12000));
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: [TRX_Nss] HALDATA - tx_nss:%d, rx_nss:%d\n",&_LC2,&_LC2,
                 *(undefined1 *)(*(int *)(param_2 + 0x4558) + 0x33d),
                 *(undefined1 *)(*(int *)(param_2 + 0x4558) + 0x33e));
        }
      }
    }
  }
  else {
    bVar1 = *(byte *)(*(int *)(param_2 + 0x4558) + 0x10412);
    seq_printf(param_1,"[TRX_Nss] HALSPEC - tx_nss:%d, rx_nss:%d\n",bVar1 & 0xf,bVar1 >> 4);
    seq_printf(param_1,"[TRX_Nss] Registry - tx_nss:%d, rx_nss:%d\n",
               *(undefined1 *)(param_2 + 11999),*(undefined1 *)(param_2 + 12000));
    seq_printf(param_1,"[TRX_Nss] HALDATA - tx_nss:%d, rx_nss:%d\n",
               *(undefined1 *)(*(int *)(param_2 + 0x4558) + 0x33d),
               *(undefined1 *)(*(int *)(param_2 + 0x4558) + 0x33e));
  }
  return;
}
