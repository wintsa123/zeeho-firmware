// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：rtw_odm_adaptivity_ver_msg
// 地址：0x609b4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_odm_adaptivity_ver_msg
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: ADAPTIVITY_VERSION 9.7.08\n",&_LC1,&_LC1,rtw_drv_log_level,param_4);
    }
  }
  else {
    seq_printf(param_1,"ADAPTIVITY_VERSION 9.7.08\n");
  }
  return;
}
