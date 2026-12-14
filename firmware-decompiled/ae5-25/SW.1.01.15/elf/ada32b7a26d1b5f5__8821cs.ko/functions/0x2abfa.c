// 功能：实现 rtw_drv_scan_by_self：解析输入并执行相应处理流程；调用 _rtw_sitesurvey_condition_check、printk、s、rtw_is_adapter_up、_rtw_get_passing_time_ms，使用字符串 "rtw_drv_scan_by_self"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_drv_scan_by_self
// 地址：0x2abfa
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_drv_scan_by_self(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_300 [749];
  undefined1 local_13;

  iVar1 = _rtw_sitesurvey_condition_check("rtw_drv_scan_by_self",param_1,0);
  if (iVar1 == 0xb) {
    if (((*(byte *)(param_1 + 0x28) & 4) == 0) || (*(char *)(param_1 + 0x40) == '\0')) {
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: %s(%s) exit BusyTraffic\n",&_LC0,&_LC0,"rtw_drv_scan_by_self",
             *(undefined4 *)(param_1 + 0x46a4));
      return;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) need to roam, don\'t care BusyTraffic\n",&_LC0,&_LC0,
             "rtw_drv_scan_by_self",*(undefined4 *)(param_1 + 0x46a4));
    }
  }
  else if (iVar1 != 0xc) {
    return;
  }
  iVar1 = rtw_is_adapter_up(param_1);
  if (iVar1 != 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) reason:0x%02x\n",&_LC0,&_LC0,"rtw_drv_scan_by_self",
             *(undefined4 *)(param_1 + 0x46a4),param_2);
    }
    if ((param_2 == 8) &&
       (uVar2 = _rtw_get_passing_time_ms(*(undefined4 *)(param_1 + 0x3c)),
       (uint)(*(int *)(param_1 + 0x2c) * 2000) <= uVar2)) {
      uVar3 = _rtw_get_current_time();
      *(undefined4 *)(param_1 + 0x3c) = uVar3;
      rtw_init_sitesurvey_parm(param_1,auStack_300);
      local_13 = 8;
      rtw_set_802_11_bssid_list_scan(param_1,auStack_300);
    }
  }
  return;
}
