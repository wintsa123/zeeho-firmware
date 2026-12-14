// 功能：实现 halrf_iqk_trigger：处理相关业务逻辑；调用 odm_acquire_spin_lock、odm_release_spin_lock、odm_get_current_time、phy_iq_calibrate_8821c、odm_get_progressing_time，使用字符串 "%s%sRTW: [RF] [IQK]Trigger IQK progressing_ti…"，根据条件分支处理，读写参数对象字段。
// 名称：halrf_iqk_trigger
// 地址：0xeba04
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_iqk_trigger(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  byte bVar3;
  undefined8 uVar4;

  if (*(byte **)(param_1 + 0x120) == (byte *)0x0) {
    return;
  }
  if (((*(char **)(param_1 + 0x6f4) != (char *)0x0) && (*(char **)(param_1 + 0x6f8) != (char *)0x0))
     && (*(byte **)(param_1 + 0x6fc) != (byte *)0x0)) {
    if (**(char **)(param_1 + 0x6f4) == '\0') {
      if (**(char **)(param_1 + 0x6f8) == '\0') {
        bVar3 = **(byte **)(param_1 + 0x6fc);
      }
      else {
        bVar3 = 1;
      }
    }
    else {
      bVar3 = 1;
    }
    if ((**(byte **)(param_1 + 0x120) & bVar3) != 0) {
      return;
    }
  }
  if (((*(uint *)(param_1 + 0x6d4) & 2) != 0) && (*(char *)(param_1 + 0x3946) == '\0')) {
    *(undefined1 *)(param_1 + 0x71c) = 1;
    if (*(char *)(param_1 + 0x36fc) == '\0') {
      odm_acquire_spin_lock(param_1,0x26);
      *(undefined1 *)(param_1 + 0x36fc) = 1;
      odm_release_spin_lock(param_1,0x26);
      uVar4 = odm_get_current_time(param_1);
      uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
      uVar2 = uVar1;
      if (*(int *)(param_1 + 0x50) == 0x2000) {
        phy_iq_calibrate_8821c(param_1,0);
        uVar2 = extraout_r1;
      }
      uVar4 = odm_get_progressing_time(param_1,uVar2,(int)uVar4,uVar1);
      *(undefined8 *)(param_1 + 0x6e8) = uVar4;
      if (((*(uint *)(param_1 + 0x718) & 4) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [IQK]Trigger IQK progressing_time = %lld ms\n",&_LC10,&_LC10,
               rtw_drv_log_level,uVar4);
      }
      odm_acquire_spin_lock(param_1,0x26);
      *(undefined1 *)(param_1 + 0x36fc) = 0;
      odm_release_spin_lock(param_1,0x26);
    }
    else if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] == Return the IQK CMD, because RFKs in Progress ==\n",&_LC10,&_LC10);
    }
  }
  return;
}
