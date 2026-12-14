// 功能：实现 halrf_do_tssi_8733b：处理相关业务逻辑；调用 printk、odm_get_bb_reg、_backup_bb_registers_8733b、halrf_disable_tssi_8733b、_halrf_tssi_8733b，使用字符串 "%s%sRTW: [RF] [RF][TSSI] ======>%s "，根据条件分支处理，读写参数对象字段。
// 名称：halrf_do_tssi_8733b
// 地址：0x107cf2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_do_tssi_8733b(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;

  local_2c = 0x1860;
  uStack_28 = 0x1d40;
  uStack_24 = 0x1e70;
  uStack_20 = 0x522;
  local_1c = 0x4384;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF][TSSI] ======>%s\n",&_LC2,&_LC2,"halrf_do_tssi_8733b");
  }
  uVar1 = odm_get_bb_reg(param_1,0x1884,0x100000);
  *(undefined1 *)(param_1 + 0x27b1) = 1;
  _backup_bb_registers_8733b(param_1,&local_2c,&local_40,5);
  halrf_disable_tssi_8733b(param_1);
  _halrf_tssi_8733b(param_1,uVar1);
  halrf_tssi_set_efuse_de_8733b(param_1,0);
  halrf_tssi_set_efuse_de_8733b(param_1,1);
  cVar2 = odm_get_bb_reg(param_1,0x3a10,0xff000000);
  if (cVar2 < -0x1c) {
    *(undefined1 *)(param_1 + 0x27cc) = 0;
    halrf_rfk_handshake(param_1,1);
    btc_set_gnt_wl_bt_8733b(param_1,1);
    _halrf_set_power_base_8733b(param_1,uVar1);
    btc_set_gnt_wl_bt_8733b(param_1,0);
    halrf_rfk_handshake(param_1,0);
    halrf_disable_tssi_8733b(param_1);
    _reload_bb_registers_8733b(param_1,&local_2c,&local_40,5);
    if (((((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) &&
        (printk("%s%sRTW: [RF] [RF][TSSI] disable tssi: 0x3A10 = 0x%x\n",&_LC2,&_LC2,(int)cVar2),
        (*(uint *)(param_1 + 0x27c8) & 1) != 0)) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [RF][TSSI] Out of tssi cover range\n",&_LC2,&_LC2);
    }
    *(undefined1 *)(param_1 + 0x27b1) = 0;
  }
  else {
    _reload_bb_registers_8733b(param_1,&local_2c,&local_40,5);
    if (**(char **)(param_1 + 0x1170) == '\x01') {
      if (*(byte *)(param_1 + 0x333f) < 3) {
        halrf_disable_tssi_8733b(param_1);
        *(undefined1 *)(param_1 + 0x27b1) = 0;
      }
      else {
        if ((((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) &&
           ((printk("%s%sRTW: [RF] [RF][TSSI] cali_info->txpowertrack_control=%d, TSSI Mode\n",&_LC2
                    ,&_LC2), (*(uint *)(param_1 + 0x27c8) & 1) != 0 && (3 < rtw_drv_log_level)))) {
          uVar3 = odm_get_bb_reg(param_1,0x4308,0xffffffff);
          printk("%s%sRTW: [RF] [RF][TSSI]0x4308= 0x%x\n",&_LC2,&_LC2,uVar3);
          if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
            uVar3 = odm_get_bb_reg(param_1,0x4334,0xffffffff);
            printk("%s%sRTW: [RF] [RF][TSSI]0x4334= 0x%x\n",&_LC2,&_LC2,uVar3);
            if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
              uVar3 = odm_get_bb_reg(param_1,0x4344,0xffffffff);
              printk("%s%sRTW: [RF] [RF][TSSI]0x4344= 0x%x\n",&_LC2,&_LC2,uVar3);
            }
          }
        }
        halrf_enable_tssi_8733b(param_1);
        *(undefined1 *)(param_1 + 0x27b1) = 0;
      }
    }
    else if ((*(uint *)(param_1 + 0x2784) & 1) == 0) {
      if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [RF][TSSI] rf_supportability HAL_RF_TX_PWR_TRACK=%d, return!!!\n",
               &_LC2,&_LC2,0);
      }
      halrf_disable_tssi_8733b(param_1);
      *(undefined1 *)(param_1 + 0x27b1) = 0;
    }
    else if ((byte)(*(char *)(param_1 + 0x3318) - 4U) < 4) {
      if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [RF][TSSI] cali_info->txpowertrack_control=%d, TSSI Mode\n",&_LC2,
               &_LC2,*(undefined1 *)(param_1 + 0x333f));
      }
      halrf_enable_tssi_8733b(param_1);
      *(undefined1 *)(param_1 + 0x27b1) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x27b1) = 0;
    }
  }
  return;
}
