// 功能：实现 halrf_lck_trigger：处理相关业务逻辑；调用 odm_acquire_spin_lock、odm_release_spin_lock、odm_get_current_time、phy_lc_calibrate_8733b、odm_get_progressing_time，使用字符串 "%s%sRTW: [RF] [LCK]LCK progressing_time = %ll…"，根据条件分支处理，读写参数对象字段。
// 名称：halrf_lck_trigger
// 地址：0xf0016
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_lck_trigger(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  byte bVar3;
  undefined8 uVar4;

  if (*(byte **)(param_1 + 0x1170) == (byte *)0x0) {
    return;
  }
  if (((*(char **)(param_1 + 0x27a4) != (char *)0x0) &&
      (*(char **)(param_1 + 0x27a8) != (char *)0x0)) &&
     (*(byte **)(param_1 + 0x27ac) != (byte *)0x0)) {
    if (**(char **)(param_1 + 0x27a4) == '\0') {
      if (**(char **)(param_1 + 0x27a8) == '\0') {
        bVar3 = **(byte **)(param_1 + 0x27ac);
      }
      else {
        bVar3 = 1;
      }
    }
    else {
      bVar3 = 1;
    }
    if ((**(byte **)(param_1 + 0x1170) & bVar3) != 0) {
      return;
    }
  }
  if (((*(uint *)(param_1 + 0x2784) & 4) != 0) && (*(char *)(param_1 + 0x5a12) == '\0')) {
    if (**(char **)(param_1 + 0x1120) == '\0') {
      if (*(char *)(param_1 + 0x57b9) == '\0') {
        odm_acquire_spin_lock(param_1,0x26);
        *(undefined1 *)(param_1 + 0x57b9) = 1;
        odm_release_spin_lock(param_1,0x26);
        uVar4 = odm_get_current_time(param_1);
        uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
        uVar2 = uVar1;
        if (*(int *)(param_1 + 0x50) == 0x1000000) {
          phy_lc_calibrate_8733b(param_1);
          uVar2 = extraout_r1;
        }
        uVar4 = odm_get_progressing_time(param_1,uVar2,(int)uVar4,uVar1);
        *(undefined8 *)(param_1 + 0x5998) = uVar4;
        if (((*(uint *)(param_1 + 0x27c8) & 4) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [LCK]LCK progressing_time = %lld ms\n",&_LC38,&_LC38,
                 rtw_drv_log_level,uVar4);
        }
        odm_acquire_spin_lock(param_1,0x26);
        *(undefined1 *)(param_1 + 0x57b9) = 0;
        odm_release_spin_lock(param_1,0x26);
      }
      else if (((*(uint *)(param_1 + 0x27c8) & 4) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [LCK]= Return the LCK CMD, because RFK is in Progress =\n",&_LC38,
               &_LC38);
      }
    }
    else if (((*(uint *)(param_1 + 0x27c8) & 4) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [LCK]scan is in process, bypass LCK\n",&_LC38,&_LC38);
    }
  }
  return;
}
