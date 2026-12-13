// 功能：功能未能确认；可见对 printk、ATOMIC_READ 的调用。
// 名称：LeaveAllPowerSaveModeDirect
// 地址：0x44212
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void LeaveAllPowerSaveModeDirect(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_1 + 0x14);
  uVar3 = *(undefined4 *)(iVar2 + 0x104);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s.....\n",&_LC0,&_LC0,"LeaveAllPowerSaveModeDirect");
  }
  iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
  if (iVar1 == 1) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s): bSurpriseRemoved=_TRUE Skip!\n",&_LC0,&_LC0,
             "LeaveAllPowerSaveModeDirect",*(undefined4 *)(param_1 + 0x46a4));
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
        if (*(char *)(iVar2 + 0x108) != '\0') {
          if (*(int *)(*(int *)(iVar2 + 0x104) + 0x450c) != 0) {
            p2p_ps_wk_cmd(*(int *)(iVar2 + 0x104),0);
          }
        }
        rtw_lps_ctrl_wk_cmd(uVar3,5,1);
      }
    }
  }
  return;
}
