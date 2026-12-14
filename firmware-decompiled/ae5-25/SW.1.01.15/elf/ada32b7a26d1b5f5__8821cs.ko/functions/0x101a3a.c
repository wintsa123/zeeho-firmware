// 功能：实现 phy_dp_calibrate_8821c：处理相关业务逻辑；调用 printk、odm_acquire_spin_lock、odm_release_spin_lock、odm_get_current_time、_phy_dpd_calibrate_8821c，使用字符串 "%s%sRTW: [RF] [DPK] In PHY, dm->dpk_en == %x "，根据条件分支处理，读写参数对象字段。
// 名称：phy_dp_calibrate_8821c
// 地址：0x101a3a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phy_dp_calibrate_8821c(int param_1,undefined4 param_2)

{
  undefined4 extraout_r1;
  undefined8 uVar1;

  if ((((((*(char **)(param_1 + 0x120) == (char *)0x0) ||
         (*(char **)(param_1 + 0x6f4) == (char *)0x0)) ||
        (*(char **)(param_1 + 0x6f8) == (char *)0x0)) ||
       ((*(char **)(param_1 + 0x6fc) == (char *)0x0 || (**(char **)(param_1 + 0x120) == '\0')))) ||
      ((**(char **)(param_1 + 0x6f4) == '\0' &&
       ((**(char **)(param_1 + 0x6f8) == '\0' && (**(char **)(param_1 + 0x6fc) == '\0')))))) &&
     ((*(uint *)(param_1 + 0x6d4) & 8) != 0)) {
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [DPK] In PHY, dm->dpk_en == %x\n",&_LC9,&_LC9,
             *(undefined1 *)(param_1 + 0x6da));
    }
    if (*(char *)(param_1 + 0x6da) != '\0') {
      if (*(char *)(param_1 + 0x36fc) == '\0') {
        odm_acquire_spin_lock(param_1,0x26);
        *(undefined1 *)(param_1 + 0x36fc) = 1;
        odm_release_spin_lock(param_1,0x26);
        if (**(char **)(param_1 + 0x120) != '\0') {
          uVar1 = odm_get_current_time(param_1);
          *(undefined8 *)(param_1 + 0x38c0) = uVar1;
          if (**(char **)(param_1 + 0x120) != '\0') {
            _phy_dpd_calibrate_8821c(param_1,param_2);
            _dpk_toggle_rxagc(param_1,param_2);
            if (**(char **)(param_1 + 0x120) != '\0') {
              uVar1 = odm_get_progressing_time
                                (param_1,extraout_r1,*(undefined4 *)(param_1 + 0x38c0),
                                 *(undefined4 *)(param_1 + 0x38c4));
              *(undefined8 *)(param_1 + 0x38c8) = uVar1;
              if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
                printk("%s%sRTW: [RF] [DPK]DPK progressing_time = %lld ms\n",&_LC9,&_LC9,
                       rtw_drv_log_level,uVar1);
              }
            }
          }
        }
        odm_acquire_spin_lock(param_1,0x26);
        *(undefined1 *)(param_1 + 0x36fc) = 0;
        odm_release_spin_lock(param_1,0x26);
      }
      else if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [DPK]== Return the DPK CMD, because the DPK in Progress ==\n",&_LC9,
               &_LC9);
      }
    }
  }
  return;
}
