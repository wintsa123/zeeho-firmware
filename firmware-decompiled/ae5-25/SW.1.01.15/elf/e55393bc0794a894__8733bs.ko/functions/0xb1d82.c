// 功能：实现 rtl8733b_dbg_dump_tx_desc：输出日志或调试信息；调用 rtw_hal_get_def_var、printk、Offset00、Offset04、Offset08，使用字符串 "%s%sRTW: dump tx_desc for data frame "，根据条件分支处理。
// 名称：rtl8733b_dbg_dump_tx_desc
// 地址：0xb1d82
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_dbg_dump_tx_desc(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  char local_11 [5];

  rtw_hal_get_def_var(param_1,0x18,local_11);
  if (local_11[0] == '\x01') {
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: dump tx_desc for data frame\n",&_LC0,&_LC0);
    if ((param_2 & 0xf) != 1) {
      return;
    }
  }
  else {
    if (local_11[0] != '\x02') {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: dump tx_desc for mgnt frame\n",&_LC0,&_LC0);
    if ((param_2 & 0xf) != 3) {
      return;
    }
  }
  if (((((3 < rtw_drv_log_level) &&
        (printk("%s%sRTW: =====================================\n",&_LC0,&_LC0),
        3 < rtw_drv_log_level)) &&
       (printk("%s%sRTW: TXDESC_SIZE = %u\n",&_LC0,&_LC0,0x28), 3 < rtw_drv_log_level)) &&
      (((printk("%s%sRTW: Offset00(0x%08x)\n",&_LC0,&_LC0,*param_3), 3 < rtw_drv_log_level &&
        (printk("%s%sRTW: Offset04(0x%08x)\n",&_LC0,&_LC0,param_3[1]), 3 < rtw_drv_log_level)) &&
       ((printk("%s%sRTW: Offset08(0x%08x)\n",&_LC0,&_LC0,param_3[2]), 3 < rtw_drv_log_level &&
        ((printk("%s%sRTW: Offset12(0x%08x)\n",&_LC0,&_LC0,param_3[3]), 3 < rtw_drv_log_level &&
         (printk("%s%sRTW: Offset16(0x%08x)\n",&_LC0,&_LC0,param_3[4]), 3 < rtw_drv_log_level)))))))
      ) && ((printk("%s%sRTW: Offset20(0x%08x)\n",&_LC0,&_LC0,param_3[5]), 3 < rtw_drv_log_level &&
            (((((printk("%s%sRTW: Offset24(0x%08x)\n",&_LC0,&_LC0,param_3[6]), 3 < rtw_drv_log_level
                && (printk("%s%sRTW: Offset28(0x%08x)\n",&_LC0,&_LC0,param_3[7]),
                   3 < rtw_drv_log_level)) &&
               (printk("%s%sRTW: Offset32(0x%08x)\n",&_LC0,&_LC0,param_3[8]), 3 < rtw_drv_log_level)
               ) && ((printk("%s%sRTW: Offset36(0x%08x)\n",&_LC0,&_LC0,param_3[9]),
                     3 < rtw_drv_log_level &&
                     (printk("%s%sRTW: Offset40(0x%08x)\n",&_LC0,&_LC0,param_3[10]),
                     3 < rtw_drv_log_level)))) &&
             (printk("%s%sRTW: Offset44(0x%08x)\n",&_LC0,&_LC0,param_3[0xb]), 3 < rtw_drv_log_level)
             ))))) {
    printk("%s%sRTW: =====================================\n",&_LC0,&_LC0);
  }
  return;
}
