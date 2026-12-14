// 功能：实现 rtw_lps_rfon_ctrl：处理相关业务逻辑；调用 printk、s、_rtw_get_current_time、rtw_register_task_alive、_rtw_get_passing_time_ms，使用字符串 "%s%sRTW: %s(%s): RFON can\'t work due to ps s…"，根据条件分支处理，包含循环遍历。
// 名称：rtw_lps_rfon_ctrl
// 地址：0x43fbe
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_lps_rfon_ctrl(int param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  char local_21 [5];

  iVar5 = *(int *)(param_1 + 0x14);
  local_21[0] = param_2;
  if ((*(char *)(iVar5 + 0xc22) == '\0') || (*(char *)(iVar5 + 0xb91) == '\0')) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s): RFON can\'t work due to ps state is not in LPS !\n",&_LC0,&_LC0,
             "rtw_lps_rfon_ctrl",*(undefined4 *)(param_1 + 0x463c));
    }
  }
  else if (param_2 == '\0') {
    if (*(char *)(iVar5 + 0xc81) != '\0') {
      uVar1 = _rtw_get_current_time();
      while (iVar2 = rtw_register_task_alive(param_1,0x20), iVar2 != 1) {
        uVar3 = _rtw_get_passing_time_ms(uVar1);
        if (300 < uVar3) {
          if ((iVar2 == 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: %s(%s): It is not ready to leave 32K !!!\n",&_LC0,&_LC0,
                   "rtw_lps_rfon_ctrl",*(undefined4 *)(param_1 + 0x463c));
          }
          break;
        }
        rtw_msleep_os(1);
      }
    }
    mutex_lock_interruptible(iVar5 + 0xca0);
    rtw_sctx_init(iVar5 + 0xc84,100);
    rtw_hal_set_hwreg(param_1,0x26,local_21);
    rtw_hal_set_hwreg(param_1,0x6b,local_21);
    mutex_unlock(iVar5 + 0xca0);
  }
  else {
    if ((*(uint *)(param_1 + 0x18) & 1) == 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s(%s): It can\'t execute RFON without Wi-Fi connection!\n",&_LC0,&_LC0,
               "rtw_lps_rfon_ctrl",*(undefined4 *)(param_1 + 0x463c));
      }
    }
    else {
      rtw_hal_set_hwreg(param_1,0x26,local_21);
    }
    if ((*(char *)(iVar5 + 0xc81) != '\0') &&
       (rtw_unregister_task_alive(param_1,0x20), *(int *)(iVar5 + 0xb98) == 0)) {
      cVar4 = 'd';
      do {
        rtw_msleep_os(1);
        iVar5 = _rtw_read8(param_1,0x100);
        if (iVar5 == 0xea) {
          return;
        }
        cVar4 = cVar4 + -1;
      } while (cVar4 != '\0');
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s(%s): It is not finished to enter 32K !!!\n",&_LC0,&_LC0,
               "rtw_lps_rfon_ctrl",*(undefined4 *)(param_1 + 0x463c));
      }
    }
  }
  return;
}
