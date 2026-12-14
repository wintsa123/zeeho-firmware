// 功能：实现 _rtw_pwr_wakeup：处理相关业务逻辑；调用 _rtw_get_current_time、LeaveAllPowerSaveMode、_rtw_ms_to_systime、_rtw_time_after、printk，使用字符串 "%s%sRTW: %s wait ps_processing... "，并访问全局量 LAB_00044578，根据条件分支处理。
// 名称：_rtw_pwr_wakeup
// 地址：0x44522
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint _rtw_pwr_wakeup(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  uint uVar8;

  iVar6 = *(int *)(param_1 + 0x14);
  uVar2 = _rtw_get_current_time();
  LeaveAllPowerSaveMode(param_1);
  iVar7 = *(int *)(*(int *)(param_1 + 0x14) + 0x104);
  iVar3 = _rtw_get_current_time();
  iVar4 = _rtw_ms_to_systime(param_2);
  iVar3 = _rtw_time_after(iVar4 + iVar3,*(undefined4 *)(iVar6 + 0xbdc));
  if (iVar3 != 0) {
    iVar3 = _rtw_get_current_time();
    iVar4 = _rtw_ms_to_systime(param_2);
    *(int *)(iVar6 + 0xbdc) = iVar4 + iVar3;
  }
  if (*(char *)(iVar6 + 0xbe8) != '\0') {
    if (rtw_drv_log_level < 4) goto LAB_00044578;
    printk("%s%sRTW: %s wait ps_processing...\n",&_LC0,&_LC0,"_rtw_pwr_wakeup");
    cVar1 = *(char *)(iVar6 + 0xbe8);
    while (cVar1 != '\0') {
LAB_00044578:
      iVar3 = _rtw_get_passing_time_ms(uVar2);
      if (3000 < iVar3) {
        if (*(char *)(iVar6 + 0xbe8) != '\0') {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s wait ps_processing timeout\n",&_LC0,&_LC0,"_rtw_pwr_wakeup");
          }
          goto LAB_00044604;
        }
        break;
      }
      rtw_msleep_os(10);
      cVar1 = *(char *)(iVar6 + 0xbe8);
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s wait ps_processing done\n",&_LC0,&_LC0,"_rtw_pwr_wakeup");
    }
  }
LAB_00044604:
  iVar3 = rtw_hal_sreset_inprogress(iVar7);
  if (iVar3 == 0) {
LAB_000446a8:
    if (*(char *)(iVar6 + 0xbf9) != '\0') {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s wait bInSuspend...\n",&_LC0,&_LC0,"_rtw_pwr_wakeup");
        cVar1 = *(char *)(iVar6 + 0xbf9);
        goto joined_r0x00044790;
      }
      goto LAB_000446c4;
    }
  }
  else {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s wait sreset_inprogress...\n",&_LC0,&_LC0,"_rtw_pwr_wakeup");
    }
    while ((iVar3 = rtw_hal_sreset_inprogress(iVar7), iVar3 != 0 &&
           (iVar3 = _rtw_get_passing_time_ms(uVar2), iVar3 < 0xfa1))) {
      rtw_msleep_os(10);
    }
    iVar3 = rtw_hal_sreset_inprogress(iVar7);
    if (iVar3 == 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s wait sreset_inprogress done\n",&_LC0,&_LC0,"_rtw_pwr_wakeup");
        goto LAB_000446a8;
      }
    }
    else if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s wait sreset_inprogress timeout\n",&_LC0,&_LC0,"_rtw_pwr_wakeup");
      goto LAB_000446a8;
    }
    if (*(char *)(iVar6 + 0xbf9) != '\0') {
LAB_000446c4:
      do {
        iVar3 = _rtw_get_passing_time_ms(uVar2);
        if (3000 < iVar3) {
          _rtw_get_passing_time_ms(uVar2);
          if (*(char *)(iVar6 + 0xbf9) != '\0') {
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: %s wait bInSuspend timeout\n",&_LC0,&_LC0,"_rtw_pwr_wakeup");
            }
            goto LAB_000447b0;
          }
          break;
        }
        rtw_msleep_os(10);
        cVar1 = *(char *)(iVar6 + 0xbf9);
joined_r0x00044790:
      } while (cVar1 != '\0');
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s wait bInSuspend done\n",&_LC0,&_LC0,"_rtw_pwr_wakeup");
LAB_000447b0:
        if (*(char *)(iVar6 + 0xbf9) == '\x01') {
          uVar8 = 0;
          goto LAB_00044728;
        }
      }
    }
  }
  uVar8 = *(uint *)(iVar7 + 0x18) & 1;
  if (uVar8 == 0) {
    iVar3 = ATOMIC_READ(*(int *)(iVar7 + 0x14) + 8);
    if (((iVar3 == 1) || (*(int *)(iVar7 + 0x46bc) == 0)) ||
       (*(char *)(*(int *)(iVar7 + 0x4558) + 0x24) != '\x01')) {
      if (3 < rtw_drv_log_level) {
        iVar3 = ATOMIC_READ(*(int *)(iVar7 + 0x14) + 8);
        pcVar5 = "True";
        if (iVar3 != 1) {
          pcVar5 = "False";
        }
        printk("%s%sRTW: %s: bDriverStopped=%s, bup=%d, hw_init_completed=%u\n",&_LC0,&_LC0,param_3,
               pcVar5,*(undefined4 *)(iVar7 + 0x46bc),
               *(undefined1 *)(*(int *)(iVar7 + 0x4558) + 0x24));
      }
    }
    else {
      uVar8 = 1;
    }
  }
LAB_00044728:
  iVar3 = _rtw_get_current_time();
  iVar4 = _rtw_ms_to_systime(param_2);
  iVar3 = _rtw_time_after(iVar4 + iVar3,*(undefined4 *)(iVar6 + 0xbdc));
  if (iVar3 != 0) {
    iVar3 = _rtw_get_current_time();
    iVar4 = _rtw_ms_to_systime(param_2);
    *(int *)(iVar6 + 0xbdc) = iVar3 + iVar4;
  }
  return uVar8;
}
