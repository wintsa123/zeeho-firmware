// 功能：实现 halrf_segment_iqk_trigger：处理相关业务逻辑；调用 halrf_rfk_handshake、odm_acquire_spin_lock、odm_release_spin_lock、odm_get_current_time、halrf_rfk_power_save，使用字符串 "%s%sRTW: [RF] [IQK]IQK progressing_time = %ll…"，根据条件分支处理，读写参数对象字段。
// 名称：halrf_segment_iqk_trigger
// 地址：0xefd5c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_segment_iqk_trigger(int param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 extraout_r1;
  byte bVar1;
  undefined8 uVar2;

  if (*(byte **)(param_1 + 0x1170) == (byte *)0x0) {
    return;
  }
  if (((*(char **)(param_1 + 0x27a4) != (char *)0x0) &&
      (*(char **)(param_1 + 0x27a8) != (char *)0x0)) &&
     (*(byte **)(param_1 + 0x27ac) != (byte *)0x0)) {
    if (**(char **)(param_1 + 0x27a4) == '\0') {
      if (**(char **)(param_1 + 0x27a8) == '\0') {
        bVar1 = **(byte **)(param_1 + 0x27ac);
      }
      else {
        bVar1 = 1;
      }
    }
    else {
      bVar1 = 1;
    }
    if ((**(byte **)(param_1 + 0x1170) & bVar1) != 0) {
      return;
    }
  }
  if (((*(uint *)(param_1 + 0x2784) & 2) != 0) && (*(char *)(param_1 + 0x5a12) == '\0')) {
    *(undefined1 *)(param_1 + 0x27cc) = 1;
    halrf_rfk_handshake(param_1);
    if (*(char *)(param_1 + 0x57bc) == '\0') {
      odm_acquire_spin_lock(param_1,0x26);
      *(undefined1 *)(param_1 + 0x57bc) = 1;
      odm_release_spin_lock(param_1,0x26);
      uVar2 = odm_get_current_time(param_1);
      *(undefined1 *)(param_1 + 0x5a18) = param_3;
      halrf_rfk_power_save(param_1,0);
      if (*(int *)(param_1 + 0x50) == 0x1000000) {
        phy_iq_calibrate_8733b(param_1,0);
      }
      halrf_rfk_power_save(param_1,1);
      uVar2 = odm_get_progressing_time
                        (param_1,extraout_r1,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
      *(undefined8 *)(param_1 + 0x5988) = uVar2;
      if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [IQK]IQK progressing_time = %lld ms\n",&_LC38,&_LC38,rtw_drv_log_level
               ,uVar2);
      }
      odm_acquire_spin_lock(param_1,0x26);
      *(undefined1 *)(param_1 + 0x57bc) = 0;
      odm_release_spin_lock(param_1,0x26);
      halrf_rfk_handshake(param_1,0);
    }
    else if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] == Return the IQK CMD, because RFKs in Progress ==\n",&_LC38,&_LC38);
    }
  }
  return;
}
