// 功能：实现 rtw_suspend_common：处理相关业务逻辑；调用 _rtw_get_current_time、printk、s、rtw_msleep_os、ATOMIC_READ，使用字符串 "%s%sRTW: suspend start "，根据条件分支处理，包含循环遍历。
// 名称：rtw_suspend_common
// 地址：0x6ae54
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_suspend_common(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int local_28;
  char *local_24;
  char *local_20;

  iVar4 = *(int *)(param_1 + 0x14);
  uVar1 = _rtw_get_current_time();
  if ((rtw_drv_log_level != 0) &&
     (printk("%s%sRTW:  suspend start\n",&_LC0,&_LC0), 3 < rtw_drv_log_level)) {
    local_28 = *(int *)(((uint)&local_28 & 0xffffe000) + 0xc);
    local_24 = *(char **)(local_28 + 0x1e8);
    local_28 = local_28 + 0x30c;
    printk("%s%sRTW: ==> %s (%s:%d)\n",&_LC0,&_LC0,"rtw_suspend_common");
  }
  *(int *)(iVar4 + 0x2c) = *(int *)(iVar4 + 0x2c) + 1;
  *(undefined1 *)(iVar4 + 0xc2d) = 1;
  iVar3 = *(int *)(iVar4 + 0xc0c);
  while (iVar3 == 1) {
    rtw_msleep_os(1);
    iVar3 = *(int *)(iVar4 + 0xc0c);
  }
  if (((*(int *)(param_1 + 0x4654) == 0) ||
      (iVar3 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4), iVar3 == 1)) ||
     (iVar3 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar3 == 1)) {
    if (3 < rtw_drv_log_level) {
      iVar6 = *(int *)(param_1 + 0x4654);
      iVar3 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8);
      pcVar5 = "True";
      if (iVar3 != 1) {
        pcVar5 = "False";
      }
      iVar3 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
      local_20 = "True";
      if (iVar3 != 1) {
        local_20 = "False";
      }
      local_28 = iVar6;
      local_24 = pcVar5;
      printk("%s%sRTW: %s bup=%d bDriverStopped=%s bSurpriseRemoved = %s\n",&_LC0,&_LC0,
             "rtw_suspend_common");
    }
    *(int *)(iVar4 + 0x28) = *(int *)(iVar4 + 0x28) + 1;
  }
  else {
    rtw_mi_scan_abort(param_1,1);
    rtw_ps_deny(param_1,4);
    rtw_mi_cancel_all_timer(param_1);
    LeaveAllPowerSaveModeDirect(param_1);
    rtw_ps_deny_cancel(param_1,4);
    iVar4 = rtw_mi_check_status(param_1,3);
    if (iVar4 == 0) {
      rtw_suspend_normal(param_1);
    }
    else {
      iVar4 = rtw_mi_check_status(param_1,3);
      if (iVar4 != 0) {
        rtw_suspend_normal(param_1);
      }
    }
    if (rtw_drv_log_level == 0) {
      return 0;
    }
    uVar2 = _rtw_get_passing_time_ms(uVar1);
    printk("%s%sRTW: rtw suspend success in %d ms\n",&_LC0,&_LC0,uVar2);
  }
  if (3 < rtw_drv_log_level) {
    local_24 = (char *)_rtw_get_passing_time_ms(uVar1);
    local_28 = 0;
    printk("%s%sRTW: <===  %s return %d.............. in %dms\n",&_LC0,&_LC0,"rtw_suspend_common");
  }
  return 0;
}
