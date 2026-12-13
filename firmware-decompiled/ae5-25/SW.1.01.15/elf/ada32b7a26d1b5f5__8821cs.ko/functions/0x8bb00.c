// 功能：功能未能确认；可见对 printk 的调用。
// 名称：rtw_do_mp_iwdata_len_chk
// 地址：0x8bb00
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_do_mp_iwdata_len_chk(undefined4 param_1,uint param_2)

{
  if (param_2 < 0x80) {
    return 0;
  }
  if (rtw_drv_log_level < 2) {
    return 1;
  }
  printk("%s%sRTW: ERROR %s : iw data len(%u) > RTW_IWD_MAX_LEN(%u)",&_LC1,&_LC1,param_1,param_2,
         0x80);
  return 1;
}
