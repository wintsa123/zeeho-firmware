// 功能：实现 dump_txpwr_total_dbm_title：输出日志或调试信息；调用 txpwr_mbm_get_dbm_str、printk、seq_printf、rtw_get_scch_by_cch_opch、phy_is_txpwr_user_target_specified，使用字符串 "%s%sRTW: antenna_gain:%s "，并访问全局量 LAB_000a3248，根据条件分支处理。
// 名称：dump_txpwr_total_dbm_title
// 地址：0xa3114
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dump_txpwr_total_dbm_title(int param_1,int param_2,uint param_3,int param_4,undefined1 param_5)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined1 auStack_28 [8];

  txpwr_mbm_get_dbm_str((int)*(short *)(*(int *)(param_2 + 0x14) + 0xa48),0,auStack_28,8);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: antenna_gain:%s\n",&_LC0,&_LC0,auStack_28);
    }
  }
  else {
    seq_printf(param_1,"antenna_gain:%s\n",auStack_28);
  }
  if (param_3 == 2) {
    iVar1 = 0;
    iVar3 = param_4;
LAB_000a3248:
    if (iVar3 != 0) {
      param_4 = rtw_get_scch_by_cch_opch(iVar3,2,param_5);
      goto LAB_000a315c;
    }
    param_4 = 0;
  }
  else {
    if (param_3 != 1) {
      iVar1 = param_4;
      iVar3 = 0;
      if (param_3 != 0) {
        iVar1 = 0;
        iVar3 = 0;
      }
      goto LAB_000a3248;
    }
    iVar3 = 0;
    iVar1 = iVar3;
LAB_000a315c:
    if (param_4 != 0) {
      iVar1 = rtw_get_scch_by_cch_opch(param_4,1,param_5);
    }
  }
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      if (param_3 < 7) {
        pcVar2 = (&_ch_width_str)[param_3];
      }
      else {
        pcVar2 = "CHANNEL_WIDTH_MAX";
      }
      printk("%s%sRTW: %s",&_LC0,&_LC0,pcVar2);
    }
    if (param_3 < 2) {
      if (param_3 == 0) goto LAB_000a319c;
    }
    else if (rtw_drv_log_level != 0) {
      printk(&_LC232,iVar3);
    }
    if (rtw_drv_log_level != 0) {
      printk(&_LC234,param_4);
LAB_000a32b6:
      if (rtw_drv_log_level != 0) {
        printk(&_LC237,iVar1);
      }
    }
    iVar1 = phy_is_txpwr_user_target_specified(param_2);
    if (iVar1 == 0) {
      if (rtw_drv_log_level == 0) {
        return;
      }
      printk("%s%sRTW: %-9s %2s %-6s = min((%-6s + %-6s + %-6s), %-6s, %-6s, %-6s) + %-6s\n",&_LC0,
             &_LC0,&_LC252,&_LC0,"target",&_LC248,&_LC247,"extra",&_LC245,&_LC244,&_LC243,&_LC242);
      return;
    }
  }
  else {
    if (param_3 < 7) {
      pcVar2 = (&_ch_width_str)[param_3];
    }
    else {
      pcVar2 = "CHANNEL_WIDTH_MAX";
    }
    seq_printf(param_1,&_LC161,pcVar2);
    if (param_3 < 2) {
      if (param_3 == 0) {
LAB_000a319c:
        if (param_1 != 0) {
          seq_printf(param_1,", cch20:%u\n",iVar1);
          iVar1 = phy_is_txpwr_user_target_specified(param_2);
          if (iVar1 == 0) goto LAB_000a33d0;
          goto LAB_000a31be;
        }
        goto LAB_000a32b6;
      }
    }
    else {
      seq_printf(param_1,", cch80:%u",iVar3);
    }
    seq_printf(param_1,", cch40:%u",param_4);
    seq_printf(param_1,", cch20:%u\n",iVar1);
    iVar1 = phy_is_txpwr_user_target_specified(param_2);
    if (iVar1 == 0) {
LAB_000a33d0:
      seq_printf(param_1,"%-9s %2s %-6s = min((%-6s + %-6s + %-6s), %-6s, %-6s, %-6s) + %-6s\n",
                 &_LC252,&_LC0,"target",&_LC248,&_LC247,"extra",&_LC245,&_LC244,&_LC243,&_LC242);
      return;
    }
  }
  if (param_1 == 0) {
    if (rtw_drv_log_level == 0) {
      return;
    }
    printk("%s%sRTW: %-9s %2s %-6s = min(%-6s, %-6s, %-6s, %-6s) + %-6s\n",&_LC0,&_LC0,&_LC252,&_LC0
           ,"target",&_LC255,&_LC245,&_LC244,&_LC243,&_LC242);
    return;
  }
LAB_000a31be:
  seq_printf(param_1,"%-9s %2s %-6s = min(%-6s, %-6s, %-6s, %-6s) + %-6s\n",&_LC252,&_LC0,"target",
             &_LC255,&_LC245,&_LC244,&_LC243,&_LC242);
  return;
}
