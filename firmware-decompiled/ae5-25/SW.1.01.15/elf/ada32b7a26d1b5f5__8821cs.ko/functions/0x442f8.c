// 功能：功能未能确认；可见对 printk、ATOMIC_READ 的调用。
// 名称：LeaveAllPowerSaveMode
// 地址：0x442f8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void LeaveAllPowerSaveMode(int param_1)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x46bc) == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s): bup=%d Skip!\n",&_LC0,&_LC0,"LeaveAllPowerSaveMode",
             *(undefined4 *)(param_1 + 0x46a4),0);
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x14);
    iVar1 = ATOMIC_READ(iVar2 + 4);
    if (iVar1 == 1) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s(%s): bSurpriseRemoved=_TRUE Skip!\n",&_LC0,&_LC0,"LeaveAllPowerSaveMode"
               ,*(undefined4 *)(param_1 + 0x46a4));
      }
    }
    else {
      iVar1 = rtw_mi_get_assoc_if_num(param_1);
      if (iVar1 != 0) {
        if (*(char *)(iVar2 + 0x108) != '\0') {
          if (*(int *)(*(int *)(iVar2 + 0x104) + 0x450c) != 0) {
            p2p_ps_wk_cmd(*(int *)(iVar2 + 0x104),0);
          }
        }
        rtw_lps_ctrl_wk_cmd(param_1,5,1);
      }
    }
  }
  return;
}
