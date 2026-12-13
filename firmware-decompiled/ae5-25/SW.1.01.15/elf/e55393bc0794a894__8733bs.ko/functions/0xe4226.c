// 功能：功能未能确认；可见对 printk 的调用。
// 名称：phydm_clm_mntr_racing_chk
// 地址：0xe4226
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_clm_mntr_racing_chk(int param_1)

{
  undefined4 uVar1;

  if (*(char *)(param_1 + 0x6170) == '\0') {
    if (*(int *)(param_1 + 0x616c) == 0) {
      uVar1 = 0;
    }
    else if (*(uint *)(param_1 + 0x8c) < *(int *)(param_1 + 0x6104) + 8U) {
      if ((*(uint *)(param_1 + 0x28) & 0x8000) == 0) {
        uVar1 = 1;
      }
      else if (rtw_drv_log_level < 4) {
        uVar1 = 1;
      }
      else {
        printk("%s%sRTW: [PHYDM] clm_app=%d, trigger_time %d, sys_time=%d\n",&_LC3,&_LC3,
               *(int *)(param_1 + 0x616c),*(int *)(param_1 + 0x6104),*(uint *)(param_1 + 0x8c));
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else if ((*(uint *)(param_1 + 0x28) & 0x8000) == 0) {
    uVar1 = 1;
  }
  else if (rtw_drv_log_level < 4) {
    uVar1 = 1;
  }
  else {
    printk("%s%sRTW: [PHYDM] CLM in manual ctrl\n",&_LC3,&_LC3);
    uVar1 = 1;
  }
  return uVar1;
}
