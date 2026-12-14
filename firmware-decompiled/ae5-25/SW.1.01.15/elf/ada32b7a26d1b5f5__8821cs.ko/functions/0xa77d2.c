// 功能：实现 dump_sta_info：输出日志或调试信息；调用 printk、d、rtw_get_current_tx_sgi、rtw_get_current_tx_rate、s，使用字符串 "%s%sRTW: ============ STA [%02x:%02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。
// 名称：dump_sta_info
// 地址：0xa77d2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_sta_info(int param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  undefined *puVar9;
  uint uVar10;

  if (param_2 == 0) {
    return;
  }
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      uVar4 = (uint)*(byte *)(param_2 + 0x26);
      uVar5 = (uint)*(byte *)(param_2 + 0x25);
      uVar6 = (uint)*(byte *)(param_2 + 0x24);
      uVar7 = (uint)*(byte *)(param_2 + 0x23);
      uVar10 = (uint)*(byte *)(param_2 + 0x22);
      printk("%s%sRTW: ============ STA [%02x:%02x:%02x:%02x:%02x:%02x]  ===================\n",
             &_LC2,&_LC2,*(undefined1 *)(param_2 + 0x21),uVar10,uVar7,uVar6,uVar5,uVar4);
      if ((((rtw_drv_log_level != 0) &&
           (printk("%s%sRTW: mac_id : %d\n",&_LC2,&_LC2,*(undefined1 *)(param_2 + 0x20),uVar10,uVar7
                   ,uVar6,uVar5,uVar4), rtw_drv_log_level != 0)) &&
          (printk("%s%sRTW: wireless_mode : 0x%02x\n",&_LC2,&_LC2,*(undefined1 *)(param_2 + 0x2c3),
                  uVar10,uVar7,uVar6,uVar5,uVar4), rtw_drv_log_level != 0)) &&
         (printk("%s%sRTW: mimo_type : %d\n",&_LC2,&_LC2,*(undefined4 *)(param_2 + 0x2c),uVar10,
                 uVar7,uVar6,uVar5,uVar4), rtw_drv_log_level != 0)) {
        puVar2 = &_LC49;
        if ((*(byte *)(param_2 + 0x6c) & 3) == 0) {
          puVar2 = &_LC48;
        }
        printk("%s%sRTW: static smps : %s\n",&_LC2,&_LC2,puVar2,uVar10,uVar7,uVar6,uVar5,uVar4);
        if (rtw_drv_log_level != 0) {
          if (*(uint *)(param_2 + 0x1c) < 7) {
            pcVar3 = (&_ch_width_str)[*(uint *)(param_2 + 0x1c)];
          }
          else {
            pcVar3 = "CHANNEL_WIDTH_MAX";
          }
          if (*(uint *)(param_2 + 0x48) < 7) {
            pcVar8 = (&_ch_width_str)[*(uint *)(param_2 + 0x48)];
          }
          else {
            pcVar8 = "CHANNEL_WIDTH_MAX";
          }
          printk("%s%sRTW: bw_mode : %s, ra_bw_mode : %s\n",&_LC2,&_LC2,pcVar3,pcVar8);
          if (((rtw_drv_log_level != 0) &&
              (printk("%s%sRTW: rate_id : %d\n",&_LC2,&_LC2,*(undefined1 *)(param_2 + 0x40),pcVar8),
              rtw_drv_log_level != 0)) &&
             (printk("%s%sRTW: rssi : %d (%%), rssi_level : %d\n",&_LC2,&_LC2,
                     (int)*(char *)(param_2 + 0x30),*(undefined1 *)(param_2 + 0x41)),
             rtw_drv_log_level != 0)) {
            puVar2 = &_LC48;
            if ((*(byte *)(param_2 + 0x42) & 2) == 0) {
              puVar2 = &_LC49;
            }
            puVar9 = &_LC48;
            if ((*(byte *)(param_2 + 0x42) & 0xc) == 0) {
              puVar9 = &_LC49;
            }
            printk("%s%sRTW: is_support_sgi : %s, is_vht_enable : %s\n",&_LC2,&_LC2,puVar2,puVar9);
            if (rtw_drv_log_level != 0) {
              puVar2 = &_LC48;
              if ((*(byte *)(param_2 + 0x42) & 0x10) == 0) {
                puVar2 = &_LC49;
              }
              puVar9 = &_LC48;
              if ((*(byte *)(param_2 + 0x42) & 0x20) == 0) {
                puVar9 = &_LC49;
              }
              printk("%s%sRTW: disable_ra : %s, disable_pt : %s\n",&_LC2,&_LC2,puVar2,puVar9);
              if (rtw_drv_log_level != 0) {
                puVar2 = &_LC49;
                if ((*(byte *)(param_2 + 0x43) & 1) != 0) {
                  puVar2 = &_LC48;
                }
                printk("%s%sRTW: is_noisy : %s\n",&_LC2,&_LC2,puVar2,puVar9);
                if (rtw_drv_log_level != 0) {
                  printk("%s%sRTW: txrx_state : %d\n",&_LC2,&_LC2,*(byte *)(param_2 + 0x42) >> 6,
                         puVar9);
                }
              }
            }
          }
        }
      }
    }
    iVar1 = rtw_get_current_tx_sgi(*(undefined4 *)(param_2 + 0x10),param_2);
    uVar4 = rtw_get_current_tx_rate(*(undefined4 *)(param_2 + 0x10),param_2);
    if (rtw_drv_log_level != 0) {
      if (uVar4 < 0x54) {
        pcVar3 = (&_HDATA_RATE)[uVar4];
      }
      else {
        pcVar3 = "UNKNOWN";
      }
      puVar2 = &_LC23;
      if (iVar1 != 0) {
        puVar2 = &_LC22;
      }
      printk("%s%sRTW: curr_tx_rate : %s (%s)\n",&_LC2,&_LC2,pcVar3,puVar2);
      if (rtw_drv_log_level != 0) {
        if (*(uint *)(param_2 + 0x4c) < 7) {
          pcVar3 = (&_ch_width_str)[*(uint *)(param_2 + 0x4c)];
        }
        else {
          pcVar3 = "CHANNEL_WIDTH_MAX";
        }
        printk("%s%sRTW: curr_tx_bw : %s\n",&_LC2,&_LC2,pcVar3,puVar2);
        if ((rtw_drv_log_level != 0) &&
           (printk("%s%sRTW: curr_retry_ratio : %d\n",&_LC2,&_LC2,*(undefined1 *)(param_2 + 0x50),
                   puVar2), rtw_drv_log_level != 0)) {
          printk("%s%sRTW: ra_mask : 0x%016llx\n\n",&_LC2,&_LC2,*(undefined4 *)(param_2 + 0x5c),
                 *(undefined4 *)(param_2 + 0x58),*(undefined4 *)(param_2 + 0x5c));
        }
      }
    }
  }
  else {
    uVar4 = (uint)*(byte *)(param_2 + 0x26);
    uVar5 = (uint)*(byte *)(param_2 + 0x25);
    uVar6 = (uint)*(byte *)(param_2 + 0x24);
    uVar7 = (uint)*(byte *)(param_2 + 0x23);
    seq_printf(param_1,"============ STA [%02x:%02x:%02x:%02x:%02x:%02x]  ===================\n",
               *(undefined1 *)(param_2 + 0x21),*(undefined1 *)(param_2 + 0x22),uVar7,uVar6,uVar5,
               uVar4);
    seq_printf(param_1,"mac_id : %d\n",*(undefined1 *)(param_2 + 0x20));
    seq_printf(param_1,"wireless_mode : 0x%02x\n",*(undefined1 *)(param_2 + 0x2c3));
    seq_printf(param_1,"mimo_type : %d\n",*(undefined4 *)(param_2 + 0x2c));
    puVar2 = &_LC48;
    if ((*(byte *)(param_2 + 0x6c) & 3) != 0) {
      puVar2 = &_LC49;
    }
    seq_printf(param_1,"static smps : %s\n",puVar2,&_LC49,uVar7,uVar6,uVar5,uVar4);
    if (*(uint *)(param_2 + 0x1c) < 7) {
      pcVar3 = (&_ch_width_str)[*(uint *)(param_2 + 0x1c)];
    }
    else {
      pcVar3 = "CHANNEL_WIDTH_MAX";
    }
    if (*(uint *)(param_2 + 0x48) < 7) {
      pcVar8 = (&_ch_width_str)[*(uint *)(param_2 + 0x48)];
    }
    else {
      pcVar8 = "CHANNEL_WIDTH_MAX";
    }
    seq_printf(param_1,"bw_mode : %s, ra_bw_mode : %s\n",pcVar3,pcVar8);
    seq_printf(param_1,"rate_id : %d\n",*(undefined1 *)(param_2 + 0x40));
    seq_printf(param_1,"rssi : %d (%%), rssi_level : %d\n",(int)*(char *)(param_2 + 0x30),
               *(undefined1 *)(param_2 + 0x41));
    puVar2 = &_LC48;
    if ((*(byte *)(param_2 + 0x42) & 2) == 0) {
      puVar2 = &_LC49;
    }
    puVar9 = &_LC49;
    if ((*(byte *)(param_2 + 0x42) & 0xc) != 0) {
      puVar9 = &_LC48;
    }
    seq_printf(param_1,"is_support_sgi : %s, is_vht_enable : %s\n",puVar2,puVar9);
    puVar2 = &_LC48;
    if ((*(byte *)(param_2 + 0x42) & 0x10) == 0) {
      puVar2 = &_LC49;
    }
    puVar9 = &_LC49;
    if ((*(byte *)(param_2 + 0x42) & 0x20) != 0) {
      puVar9 = &_LC48;
    }
    seq_printf(param_1,"disable_ra : %s, disable_pt : %s\n",puVar2,puVar9);
    puVar2 = &_LC48;
    if ((*(byte *)(param_2 + 0x43) & 1) == 0) {
      puVar2 = &_LC49;
    }
    seq_printf(param_1,"is_noisy : %s\n",puVar2);
    seq_printf(param_1,"txrx_state : %d\n",*(byte *)(param_2 + 0x42) >> 6);
    iVar1 = rtw_get_current_tx_sgi(*(undefined4 *)(param_2 + 0x10),param_2);
    uVar4 = rtw_get_current_tx_rate(*(undefined4 *)(param_2 + 0x10),param_2);
    if (uVar4 < 0x54) {
      pcVar3 = (&_HDATA_RATE)[uVar4];
    }
    else {
      pcVar3 = "UNKNOWN";
    }
    puVar2 = &_LC23;
    if (iVar1 != 0) {
      puVar2 = &_LC22;
    }
    seq_printf(param_1,"curr_tx_rate : %s (%s)\n",pcVar3,puVar2);
    if (*(uint *)(param_2 + 0x4c) < 7) {
      pcVar3 = (&_ch_width_str)[*(uint *)(param_2 + 0x4c)];
    }
    else {
      pcVar3 = "CHANNEL_WIDTH_MAX";
    }
    seq_printf(param_1,"curr_tx_bw : %s\n",pcVar3);
    seq_printf(param_1,"curr_retry_ratio : %d\n",*(undefined1 *)(param_2 + 0x50));
    seq_printf(param_1,"ra_mask : 0x%016llx\n\n",*(undefined4 *)(param_2 + 0x58),
               *(undefined4 *)(param_2 + 0x5c));
  }
  return;
}
