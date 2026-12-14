// 功能：实现 dump_tx_power_index_inline：输出日志或调试信息；调用 MGN_RATE_STR、printk、u、base、min，使用字符串 "CHANNEL_WIDTH_MAX"，根据条件分支处理，读写参数对象字段。
// 名称：dump_tx_power_index_inline
// 地址：0x9e73a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dump_tx_power_index_inline
               (int param_1,int param_2,uint param_3,uint param_4,undefined1 param_5,
               undefined4 param_6,undefined1 param_7,byte *param_8)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;

  if ((int)(char)param_8[6] == (uint)(byte)rtw_dm_ra_mask_wk_cmd[*(int *)(param_2 + 0x44f0) + 7]) {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        if (param_3 < 4) {
          iVar2 = param_3 + 0x41;
        }
        else {
          iVar2 = 0x58;
        }
        if (param_4 < 7) {
          pcVar3 = (&_ch_width_str)[param_4];
        }
        else {
          pcVar3 = "CHANNEL_WIDTH_MAX";
        }
        uVar1 = MGN_RATE_STR(param_6);
        printk("%s%sRTW: TXPWR: [%c][%s]cch:%u, %s %uT, idx:%u(0x%02x) = base(%d) + min((byr(%d) + btc(%d) + extra(%d)), rlmt(%d), lmt(%d), ulmt(%d)) + tpc(%d) + tpt(%d) + dpd(%d)\n"
               ,&_LC0,&_LC0,iVar2,pcVar3,param_5,uVar1,*param_8 + 1,param_7,param_7,
               (int)(char)param_8[2],(int)(char)param_8[3],(int)(char)param_8[4],
               (int)(char)param_8[5],(int)(char)param_8[7],(int)(char)param_8[8],
               (int)(char)param_8[9],(int)(char)param_8[10],(int)(char)param_8[0xb],
               (int)(char)param_8[0xc]);
      }
    }
    else {
      if (param_3 < 4) {
        iVar2 = param_3 + 0x41;
      }
      else {
        iVar2 = 0x58;
      }
      if (param_4 < 7) {
        pcVar3 = (&_ch_width_str)[param_4];
      }
      else {
        pcVar3 = "CHANNEL_WIDTH_MAX";
      }
      uVar1 = MGN_RATE_STR(param_6);
      seq_printf(param_1,
                 "TXPWR: [%c][%s]cch:%u, %s %uT, idx:%u(0x%02x) = base(%d) + min((byr(%d) + btc(%d) + extra(%d)), rlmt(%d), lmt(%d), ulmt(%d)) + tpc(%d) + tpt(%d) + dpd(%d)\n"
                 ,iVar2,pcVar3,param_5,uVar1,*param_8 + 1,param_7,param_7,(int)(char)param_8[2],
                 (int)(char)param_8[3],(int)(char)param_8[4],(int)(char)param_8[5],
                 (int)(char)param_8[7],(int)(char)param_8[8],(int)(char)param_8[9],
                 (int)(char)param_8[10],(int)(char)param_8[0xb],(int)(char)param_8[0xc]);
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
      if (param_4 < 7) {
        pcVar3 = (&_ch_width_str)[param_4];
      }
      else {
        pcVar3 = "CHANNEL_WIDTH_MAX";
      }
      uVar1 = MGN_RATE_STR(param_6);
      printk("%s%sRTW: TXPWR: [%c][%s]cch:%u, %s %uT, idx:%u(0x%02x) = base(%d) + min(utgt(%d), rlmt(%d), lmt(%d), ulmt(%d)) + tpc(%d) + tpt(%d) + dpd(%d)\n"
             ,&_LC0,&_LC0,iVar2,pcVar3,param_5,uVar1,*param_8 + 1,param_7,param_7,
             (int)(char)param_8[2],(int)(char)param_8[6],(int)(char)param_8[7],(int)(char)param_8[8]
             ,(int)(char)param_8[9],(int)(char)param_8[10],(int)(char)param_8[0xb],
             (int)(char)param_8[0xc]);
    }
  }
  else {
    if (param_3 < 4) {
      iVar2 = param_3 + 0x41;
    }
    else {
      iVar2 = 0x58;
    }
    if (param_4 < 7) {
      pcVar3 = (&_ch_width_str)[param_4];
    }
    else {
      pcVar3 = "CHANNEL_WIDTH_MAX";
    }
    uVar1 = MGN_RATE_STR(param_6);
    seq_printf(param_1,
               "TXPWR: [%c][%s]cch:%u, %s %uT, idx:%u(0x%02x) = base(%d) + min(utgt(%d), rlmt(%d), lmt(%d), ulmt(%d)) + tpc(%d) + tpt(%d) + dpd(%d)\n"
               ,iVar2,pcVar3,param_5,uVar1,*param_8 + 1,param_7,param_7,(int)(char)param_8[2],
               (int)(char)param_8[6],(int)(char)param_8[7],(int)(char)param_8[8],
               (int)(char)param_8[9],(int)(char)param_8[10],(int)(char)param_8[0xb],
               (int)(char)param_8[0xc]);
  }
  return;
}
