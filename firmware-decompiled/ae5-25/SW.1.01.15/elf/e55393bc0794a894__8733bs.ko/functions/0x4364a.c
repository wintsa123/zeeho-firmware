// 功能：实现 LeaveAllPowerSaveModeDirect：设置、写入或发送数据；调用 printk、ATOMIC_READ、s、rtw_mi_check_status、_rtw_down_sema，使用字符串 "%s%sRTW: %s..... "，根据条件分支处理，读写参数对象字段。
// 名称：LeaveAllPowerSaveModeDirect
// 地址：0x4364a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void LeaveAllPowerSaveModeDirect(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_1 + 0x14);
  uVar3 = *(undefined4 *)(iVar2 + 0xf8);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s.....\n",&_LC0,&_LC0,"LeaveAllPowerSaveModeDirect");
  }
  iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
  if (iVar1 == 1) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s): bSurpriseRemoved=_TRUE Skip!\n",&_LC0,&_LC0,
             "LeaveAllPowerSaveModeDirect",*(undefined4 *)(param_1 + 0x463c));
    }
  }
  else {
    iVar1 = rtw_mi_check_status(param_1,0);
    if (iVar1 != 0) {
      if (*(char *)(iVar2 + 0xb91) == '\0') {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s: Driver Already Leave LPS\n",&_LC0,&_LC0,"LeaveAllPowerSaveModeDirect"
                );
        }
      }
      else {
        _rtw_down_sema(iVar2 + 0xb74);
        rtw_set_rpwm(param_1,0xc);
        _rtw_up_sema(iVar2 + 0xb74);
        if (*(char *)(iVar2 + 0xfc) != '\0') {
          if (*(int *)(*(int *)(iVar2 + 0xf8) + 0x44a4) != 0) {
            p2p_ps_wk_cmd(*(int *)(iVar2 + 0xf8),0);
          }
        }
        rtw_lps_ctrl_wk_cmd(uVar3,5,1);
      }
    }
  }
  return;
}
