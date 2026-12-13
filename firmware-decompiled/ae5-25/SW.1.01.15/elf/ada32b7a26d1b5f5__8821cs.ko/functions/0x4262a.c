// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：dump_vht_op_ie_content
// 地址：0x4262a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_vht_op_ie_content(int param_1,undefined1 *param_2,int param_3)

{
  if (param_3 == 5) {
    if (param_1 == 0) {
      if ((((rtw_drv_log_level != 0) &&
           (printk("%s%sRTW: \tVHT Operation Info:\n",&_LC2,&_LC2), rtw_drv_log_level != 0)) &&
          (printk("%s%sRTW: \tChannel Width: %u\n",&_LC2,&_LC2,*param_2), rtw_drv_log_level != 0))
         && ((printk("%s%sRTW: \tCenter Frequency Channel for 80 and 160 MHz Operation: %u\n",&_LC2,
                     &_LC2,param_2[1]), rtw_drv_log_level != 0 &&
             (printk("%s%sRTW: \tCenter Frequency Channel for 80+80 MHz Operation: %u\n",&_LC2,&_LC2
                     ,param_2[2]), rtw_drv_log_level != 0)))) {
        printk("%s%sRTW: \tVHT Basic MCS Set: 0x%04x\n",&_LC2,&_LC2,*(undefined2 *)(param_2 + 3));
      }
    }
    else {
      seq_printf(param_1,"\tVHT Operation Info:\n");
      seq_printf(param_1,"\tChannel Width: %u\n",*param_2);
      seq_printf(param_1,"\tCenter Frequency Channel for 80 and 160 MHz Operation: %u\n",param_2[1])
      ;
      seq_printf(param_1,"\tCenter Frequency Channel for 80+80 MHz Operation: %u\n",param_2[2]);
      seq_printf(param_1,"\tVHT Basic MCS Set: 0x%04x\n",*(undefined2 *)(param_2 + 3));
    }
  }
  else if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: Invalid VHT operation IE len:%d != %d\n",&_LC2,&_LC2,param_3,5);
    }
  }
  else {
    seq_printf(param_1,"Invalid VHT operation IE len:%d != %d\n",param_3,5);
  }
  return;
}
