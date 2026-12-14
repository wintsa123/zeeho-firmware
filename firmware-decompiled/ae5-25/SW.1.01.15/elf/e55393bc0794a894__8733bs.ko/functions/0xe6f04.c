// 功能：实现 phydm_ifs_clm_mntr_racing_chk：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: [PHYDM] ifs_clm_app=%d, trigger_time…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_ifs_clm_mntr_racing_chk
// 地址：0xe6f04
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_ifs_clm_mntr_racing_chk(int param_1)

{
  undefined4 uVar1;

  if (*(char *)(param_1 + 0x61e7) == '\0') {
    if (*(int *)(param_1 + 0x61c8) == 0) {
      uVar1 = 0;
    }
    else if (*(uint *)(param_1 + 0x8c) < *(int *)(param_1 + 0x610c) + 8U) {
      if ((*(uint *)(param_1 + 0x28) & 0x8000) == 0) {
        uVar1 = 1;
      }
      else if (rtw_drv_log_level < 4) {
        uVar1 = 1;
      }
      else {
        printk("%s%sRTW: [PHYDM] ifs_clm_app=%d, trigger_time %d, sys_time=%d\n",&_LC3,&_LC3,
               *(int *)(param_1 + 0x61c8),*(int *)(param_1 + 0x610c),*(uint *)(param_1 + 0x8c));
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
    printk("%s%sRTW: [PHYDM] IFS_CLM in manual ctrl\n",&_LC3,&_LC3);
    uVar1 = 1;
  }
  return uVar1;
}
