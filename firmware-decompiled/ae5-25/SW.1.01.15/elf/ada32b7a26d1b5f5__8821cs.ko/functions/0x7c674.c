// 功能：实现 cfg80211_rtw_leave_ibss：处理相关业务逻辑；调用 printk、s、rtw_set_to_roam、rtw_scan_abort、LeaveAllPowerSaveMode，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_rtw_leave_ibss
// 地址：0x7c674
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_rtw_leave_ibss(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = *(int *)(param_2 + 0x480);
  iVar3 = *(int *)(iVar2 + 0x4744);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s)\n",&_LC1,&_LC1,"cfg80211_rtw_leave_ibss",param_2);
  }
  uVar4 = *(undefined4 *)(iVar3 + 4);
  rtw_set_to_roam(iVar2,0);
  if ((*(uint *)(iVar2 + 0x18) & 1) != 0) {
    rtw_scan_abort(iVar2);
    LeaveAllPowerSaveMode(iVar2);
    *(undefined4 *)(iVar3 + 4) = 2;
    iVar1 = rtw_set_802_11_infrastructure_mode(iVar2,1,0);
    if (iVar1 == 0) {
      *(undefined4 *)(iVar3 + 4) = uVar4;
    }
    else {
      rtw_setopmode_cmd(iVar2,1,2);
    }
  }
  return 0;
}
