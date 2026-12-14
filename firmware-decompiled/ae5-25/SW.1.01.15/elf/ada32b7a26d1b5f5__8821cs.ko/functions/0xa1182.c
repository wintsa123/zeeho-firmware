// 功能：实现 dump_tx_power_ext_info：输出日志或调试信息；调用 printk、phy_is_tx_power_by_rate_needed、phy_is_tx_power_limit_needed、seq_printf，使用字符串 "UNKNOWN"，并访问全局量 LAB_000a11e6，根据条件分支处理。
// 名称：dump_tx_power_ext_info
// 地址：0xa1182
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_tx_power_ext_info(int param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(*(int *)(param_2 + 0x14) + 0x104);
  iVar4 = *(int *)(param_2 + 0x4558);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      if (*(byte *)(iVar4 + 0x3bd4) < 2) {
        pcVar2 = (&_txpwr_pg_mode_str)[*(byte *)(iVar4 + 0x3bd4)];
      }
      else {
        pcVar2 = "UNKNOWN";
      }
      printk("%s%sRTW: txpwr_pg_mode: %s\n",&_LC0,&_LC0,pcVar2);
    }
    if (*(char *)(iVar5 + 0x2f44) == '\x01') {
      if (rtw_drv_log_level == 0) {
        return;
      }
      printk("%s%sRTW: target_tx_power: from registry\n",&_LC0,&_LC0);
    }
    else {
      if ((*(byte *)(iVar4 + 0x40a0) & 1) == 0) goto LAB_000a11e6;
      if (rtw_drv_log_level == 0) {
        return;
      }
      printk("%s%sRTW: target_tx_power: from power by rate\n",&_LC0,&_LC0);
    }
LAB_000a1242:
    if (rtw_drv_log_level != 0) {
      iVar5 = phy_is_tx_power_by_rate_needed(param_2);
      pcVar3 = "enabled";
      pcVar2 = "loaded";
      if ((*(byte *)(iVar4 + 0x40a0) & 1) == 0) {
        pcVar2 = "unloaded";
      }
      pcVar1 = "default";
      if ((*(byte *)(iVar4 + 0x40a0) & 2) != 0) {
        pcVar1 = "file";
      }
      if (iVar5 == 0) {
        pcVar3 = "disabled";
      }
      printk("%s%sRTW: tx_power_by_rate: %s, %s, %s\n",&_LC0,&_LC0,pcVar3,pcVar2,pcVar1);
      if (rtw_drv_log_level != 0) {
        iVar5 = phy_is_tx_power_limit_needed(param_2);
        pcVar3 = "enabled";
        pcVar2 = "loaded";
        if ((*(byte *)(iVar4 + 0x40a0) & 4) == 0) {
          pcVar2 = "unloaded";
        }
        pcVar1 = "default";
        if ((*(byte *)(iVar4 + 0x40a0) & 8) != 0) {
          pcVar1 = "file";
        }
        if (iVar5 == 0) {
          pcVar3 = "disabled";
        }
        printk("%s%sRTW: tx_power_limit: %s, %s, %s\n",&_LC0,&_LC0,pcVar3,pcVar2,pcVar1);
      }
    }
  }
  else {
    if (*(byte *)(iVar4 + 0x3bd4) < 2) {
      pcVar2 = (&_txpwr_pg_mode_str)[*(byte *)(iVar4 + 0x3bd4)];
    }
    else {
      pcVar2 = "UNKNOWN";
    }
    seq_printf(param_1,"txpwr_pg_mode: %s\n",pcVar2);
    if (*(char *)(iVar5 + 0x2f44) == '\x01') {
      seq_printf(param_1,"target_tx_power: from registry\n");
    }
    else if ((*(byte *)(iVar4 + 0x40a0) & 1) == 0) {
LAB_000a11e6:
      if (param_1 == 0) {
        if (rtw_drv_log_level == 0) {
          return;
        }
        printk("%s%sRTW: target_tx_power: unavailable\n",&_LC0,&_LC0);
        goto LAB_000a1242;
      }
      seq_printf(param_1,"target_tx_power: unavailable\n");
    }
    else {
      seq_printf(param_1,"target_tx_power: from power by rate\n");
    }
    iVar5 = phy_is_tx_power_by_rate_needed(param_2);
    pcVar2 = "enabled";
    pcVar3 = "loaded";
    if ((*(byte *)(iVar4 + 0x40a0) & 1) == 0) {
      pcVar3 = "unloaded";
    }
    pcVar1 = "file";
    if ((*(byte *)(iVar4 + 0x40a0) & 2) == 0) {
      pcVar1 = "default";
    }
    if (iVar5 == 0) {
      pcVar2 = "disabled";
    }
    seq_printf(param_1,"tx_power_by_rate: %s, %s, %s\n",pcVar2,pcVar3,pcVar1);
    iVar5 = phy_is_tx_power_limit_needed(param_2);
    pcVar2 = "enabled";
    pcVar3 = "loaded";
    if ((*(byte *)(iVar4 + 0x40a0) & 4) == 0) {
      pcVar3 = "unloaded";
    }
    pcVar1 = "file";
    if ((*(byte *)(iVar4 + 0x40a0) & 8) == 0) {
      pcVar1 = "default";
    }
    if (iVar5 == 0) {
      pcVar2 = "disabled";
    }
    seq_printf(param_1,"tx_power_limit: %s, %s, %s\n",pcVar2,pcVar3,pcVar1);
  }
  return;
}
