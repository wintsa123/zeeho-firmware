// 功能：实现 rtw_do_mp_iwdata_len_chk：处理相关业务逻辑；调用 printk、len、RTW_IWD_MAX_LEN，使用字符串 "%s%sRTW: ERROR %s : iw data len(%u) > RTW_IWD…"，根据条件分支处理，返回处理结果。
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
