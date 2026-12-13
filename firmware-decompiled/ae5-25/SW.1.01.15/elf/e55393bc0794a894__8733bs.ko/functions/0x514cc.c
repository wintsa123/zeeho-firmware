// 功能：功能未能确认；可见对 rtw_get_stainfo、printk 的调用。
// 名称：rtw_process_ht_action_smps
// 地址：0x514cc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_process_ht_action_smps(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = rtw_get_stainfo(param_1 + 0x1360);
  if (iVar1 != 0) {
    if ((param_3 & 1) == 0) {
      *(undefined1 *)(iVar1 + 0xb75) = 3;
    }
    else if ((param_3 & 2) == 0) {
      *(undefined1 *)(iVar1 + 0xb75) = 0;
    }
    else {
      *(undefined1 *)(iVar1 + 0xb75) = 1;
      if (rtw_drv_log_level < 2) {
        return;
      }
      printk("%s%sRTW: ERROR Don\'t support dynamic SMPS\n",&_LC2,&_LC2,rtw_drv_log_level,param_4);
      if (*(char *)(iVar1 + 0xb75) == '\x01') {
        return;
      }
    }
    rtw_ssmps_wk_cmd(param_1,iVar1,param_3 & 1,1);
  }
  return;
}
