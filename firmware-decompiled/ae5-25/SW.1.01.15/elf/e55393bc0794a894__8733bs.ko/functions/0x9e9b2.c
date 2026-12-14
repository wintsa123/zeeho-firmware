// 功能：实现 dump_tx_power_idx_value：输出日志或调试信息；调用 txpwr_idx_get_dbm_str、MGN_RATE_STR、printk、seq_printf，使用字符串 "%s%sRTW: %4c %9s %uT %s %3u(0x%02x) %4d …"，根据条件分支处理，读写参数对象字段。
// 名称：dump_tx_power_idx_value
// 地址：0x9e9b2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dump_tx_power_idx_value
               (int param_1,int param_2,uint param_3,undefined4 param_4,undefined1 param_5,
               byte *param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_28 [12];

  iVar2 = *(int *)(param_2 + 0x44f0);
  txpwr_idx_get_dbm_str
            ((int)(char)param_6[1],rtw_dm_ra_mask_wk_cmd[iVar2 + 7],*(undefined1 *)(iVar2 + 0x123f0)
             ,0,auStack_28,8);
  if ((int)(char)param_6[6] == (uint)(byte)rtw_dm_ra_mask_wk_cmd[iVar2 + 7]) {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        if (param_3 < 4) {
          iVar2 = param_3 + 0x41;
        }
        else {
          iVar2 = 0x58;
        }
        uVar1 = MGN_RATE_STR(param_4);
        printk("%s%sRTW: %4c %9s %uT %s %3u(0x%02x)   %4d      ((%4d   %3d   %5d)  %4d  %4d  %4d)   %3d   %3d   %3d\n"
               ,&_LC0,&_LC0,iVar2,uVar1,*param_6 + 1,auStack_28,param_5,param_5,
               (int)(char)param_6[2],(int)(char)param_6[3],(int)(char)param_6[4],
               (int)(char)param_6[5],(int)(char)param_6[7],(int)(char)param_6[8],
               (int)(char)param_6[9],(int)(char)param_6[10],(int)(char)param_6[0xb],
               (int)(char)param_6[0xc]);
      }
    }
    else {
      if (param_3 < 4) {
        iVar2 = param_3 + 0x41;
      }
      else {
        iVar2 = 0x58;
      }
      uVar1 = MGN_RATE_STR(param_4);
      seq_printf(param_1,
                 "%4c %9s %uT %s %3u(0x%02x)   %4d      ((%4d   %3d   %5d)  %4d  %4d  %4d)   %3d   %3d   %3d\n"
                 ,iVar2,uVar1,*param_6 + 1,auStack_28,param_5,param_5,(int)(char)param_6[2],
                 (int)(char)param_6[3],(int)(char)param_6[4],(int)(char)param_6[5],
                 (int)(char)param_6[7],(int)(char)param_6[8],(int)(char)param_6[9],
                 (int)(char)param_6[10],(int)(char)param_6[0xb],(int)(char)param_6[0xc]);
    }
  }
  else if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      if (param_3 < 4) {
        iVar2 = param_3 + 0x41;
      }
      else {
        iVar2 = 0x58;
      }
      uVar1 = MGN_RATE_STR(param_4);
      printk("%s%sRTW: %4c %9s %uT %s %3u(0x%02x)   %4d      (%4d  %4d  %4d  %4d)   %3d   %3d   %3d\n"
             ,&_LC0,&_LC0,iVar2,uVar1,*param_6 + 1,auStack_28,param_5,param_5,(int)(char)param_6[2],
             (int)(char)param_6[6],(int)(char)param_6[7],(int)(char)param_6[8],(int)(char)param_6[9]
             ,(int)(char)param_6[10],(int)(char)param_6[0xb],(int)(char)param_6[0xc]);
    }
  }
  else {
    if (param_3 < 4) {
      iVar2 = param_3 + 0x41;
    }
    else {
      iVar2 = 0x58;
    }
    uVar1 = MGN_RATE_STR(param_4);
    seq_printf(param_1,
               "%4c %9s %uT %s %3u(0x%02x)   %4d      (%4d  %4d  %4d  %4d)   %3d   %3d   %3d\n",
               iVar2,uVar1,*param_6 + 1,auStack_28,param_5,param_5,(int)(char)param_6[2],
               (int)(char)param_6[6],(int)(char)param_6[7],(int)(char)param_6[8],
               (int)(char)param_6[9],(int)(char)param_6[10],(int)(char)param_6[0xb],
               (int)(char)param_6[0xc]);
  }
  return;
}
