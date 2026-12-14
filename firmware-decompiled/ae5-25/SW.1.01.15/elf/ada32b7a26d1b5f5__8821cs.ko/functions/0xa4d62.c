// 功能：实现 dump_tx_power_idx_title：输出日志或调试信息；调用 rtw_get_scch_by_cch_opch、printk、phy_is_txpwr_user_target_specified、min、seq_printf，使用字符串 "CHANNEL_WIDTH_MAX"，并访问全局量 LAB_000a4e7e，根据条件分支处理。
// 名称：dump_tx_power_idx_title
// 地址：0xa4d62
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_tx_power_idx_title
               (int param_1,undefined4 param_2,uint param_3,int param_4,undefined1 param_5)

{
  char *pcVar1;
  int iVar2;
  int iVar3;

  if (param_3 == 2) {
    iVar2 = 0;
    iVar3 = param_4;
LAB_000a4e7e:
    if (iVar3 != 0) {
      param_4 = rtw_get_scch_by_cch_opch(iVar3,2,param_5);
      goto LAB_000a4d86;
    }
    param_4 = 0;
  }
  else {
    if (param_3 != 1) {
      iVar2 = param_4;
      iVar3 = 0;
      if (param_3 != 0) {
        iVar2 = 0;
        iVar3 = 0;
      }
      goto LAB_000a4e7e;
    }
    iVar2 = 0;
    iVar3 = iVar2;
LAB_000a4d86:
    if (param_4 != 0) {
      iVar2 = rtw_get_scch_by_cch_opch(param_4,1,param_5);
    }
  }
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      if (param_3 < 7) {
        pcVar1 = (&_ch_width_str)[param_3];
      }
      else {
        pcVar1 = "CHANNEL_WIDTH_MAX";
      }
      printk("%s%sRTW: %s",&_LC0,&_LC0,pcVar1);
    }
    if (param_3 < 2) {
      if (param_3 == 0) goto LAB_000a4dc6;
    }
    else if (rtw_drv_log_level != 0) {
      printk(&_LC231,iVar3);
    }
    if (rtw_drv_log_level != 0) {
      printk(&_LC233,param_4);
LAB_000a4ef0:
      if (rtw_drv_log_level != 0) {
        printk(&_LC236,iVar2);
      }
    }
    iVar2 = phy_is_txpwr_user_target_specified(param_2);
    if (iVar2 == 0) {
      if (rtw_drv_log_level == 0) {
        return;
      }
      printk("%s%sRTW: %-4s %-9s %2s %-6s %-3s%6s = %-4s + min((%-4s + %-3s + %-5s), %-4s, %-4s, %-4s) + %-3s + %-3s + %-3s\n"
             ,&_LC0,&_LC0,&_LC237,&_LC251,&_LC0,&_LC250,&_LC249,&_LC0,&_LC248,&_LC247,&_LC246,
             "extra",&_LC244,&_LC243,&_LC242,&_LC241,&_LC240,&_LC239);
      return;
    }
  }
  else {
    if (param_3 < 7) {
      pcVar1 = (&_ch_width_str)[param_3];
    }
    else {
      pcVar1 = "CHANNEL_WIDTH_MAX";
    }
    seq_printf(param_1,&_LC160,pcVar1);
    if (param_3 < 2) {
      if (param_3 == 0) {
LAB_000a4dc6:
        if (param_1 != 0) {
          seq_printf(param_1,", cch20:%u\n",iVar2);
          iVar2 = phy_is_txpwr_user_target_specified(param_2);
          if (iVar2 == 0) goto LAB_000a503e;
          goto LAB_000a4de8;
        }
        goto LAB_000a4ef0;
      }
    }
    else {
      seq_printf(param_1,", cch80:%u",iVar3);
    }
    seq_printf(param_1,", cch40:%u",param_4);
    seq_printf(param_1,", cch20:%u\n",iVar2);
    iVar2 = phy_is_txpwr_user_target_specified(param_2);
    if (iVar2 == 0) {
LAB_000a503e:
      seq_printf(param_1,
                 "%-4s %-9s %2s %-6s %-3s%6s = %-4s + min((%-4s + %-3s + %-5s), %-4s, %-4s, %-4s) + %-3s + %-3s + %-3s\n"
                 ,&_LC237,&_LC251,&_LC0,&_LC250,&_LC249,&_LC0,&_LC248,&_LC247,&_LC246,"extra",
                 &_LC244,&_LC243,&_LC242,&_LC241,&_LC240,&_LC239);
      return;
    }
  }
  if (param_1 == 0) {
    if (rtw_drv_log_level == 0) {
      return;
    }
    printk("%s%sRTW: %-4s %-9s %2s %-6s %-3s%6s = %-4s + min(%-4s, %-4s, %-4s, %-4s) + %-3s + %-3s + %-3s\n"
           ,&_LC0,&_LC0,&_LC237,&_LC251,&_LC0,&_LC250,&_LC249,&_LC0,&_LC248,&_LC254,&_LC244,&_LC243,
           &_LC242,&_LC241,&_LC240,&_LC239);
    return;
  }
LAB_000a4de8:
  seq_printf(param_1,
             "%-4s %-9s %2s %-6s %-3s%6s = %-4s + min(%-4s, %-4s, %-4s, %-4s) + %-3s + %-3s + %-3s\n"
             ,&_LC237,&_LC251,&_LC0,&_LC250,&_LC249,&_LC0,&_LC248,&_LC254,&_LC244,&_LC243,&_LC242,
             &_LC241,&_LC240,&_LC239);
  return;
}
