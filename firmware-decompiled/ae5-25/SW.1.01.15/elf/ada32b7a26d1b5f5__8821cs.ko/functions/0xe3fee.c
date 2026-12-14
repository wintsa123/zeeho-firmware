// 功能：实现 phydm_clm_mntr_racing_chk：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: [PHYDM] clm_app=%d, trigger_time %d,…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_clm_mntr_racing_chk
// 地址：0xe3fee
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_clm_mntr_racing_chk(int param_1)

{
  undefined4 uVar1;

  if (*(char *)(param_1 + 0x3f50) == '\0') {
    if (*(int *)(param_1 + 0x3f4c) == 0) {
      uVar1 = 0;
    }
    else if (*(uint *)(param_1 + 0x8c) < *(int *)(param_1 + 0x3ee4) + 8U) {
      if ((*(uint *)(param_1 + 0x28) & 0x8000) == 0) {
        uVar1 = 1;
      }
      else if (rtw_drv_log_level < 4) {
        uVar1 = 1;
      }
      else {
        printk("%s%sRTW: [PHYDM] clm_app=%d, trigger_time %d, sys_time=%d\n",&_LC1,&_LC1,
               *(int *)(param_1 + 0x3f4c),*(int *)(param_1 + 0x3ee4),*(uint *)(param_1 + 0x8c));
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
    printk("%s%sRTW: [PHYDM] CLM in manual ctrl\n",&_LC1,&_LC1);
    uVar1 = 1;
  }
  return uVar1;
}
