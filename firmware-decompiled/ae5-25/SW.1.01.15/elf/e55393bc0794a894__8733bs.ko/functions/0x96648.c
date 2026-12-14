// 功能：实现 rtw_dump_rx_dframe_info：输出日志或调试信息；调用 d、rtw_end_of_queue_search、_rtw_memcmp、printk、seq_printf，使用字符串 "RF_PATH_%d RSSI:%d(dBm) "，并访问全局量 LAB_00096752，根据条件分支处理。
// 名称：rtw_dump_rx_dframe_info
// 地址：0x96648
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_dump_rx_dframe_info(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  byte *unaff_r5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  byte bVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_6c;
  int local_68;
  undefined4 *local_64;
  byte *local_60;
  int local_5c;
  char *local_58;
  undefined4 *local_54;
  char *local_50;
  char *local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  int *local_3c;
  undefined4 local_34;
  undefined2 local_30;
  undefined4 local_2e;
  undefined2 local_2a;

  iVar11 = *(int *)(param_1 + 0x44f0);
  local_2e = 0xffffffff;
  local_2a = 0xffff;
  local_34 = 0;
  local_30 = 0;
  if (*(char *)(param_1 + 0x135e) != '\0') {
    *(int *)(((uint)&local_88 & 0xffffe000) + 4) =
         *(int *)(((uint)&local_88 & 0xffffe000) + 4) + 0x200;
    local_64 = (undefined4 *)(param_1 + 0x1370);
    local_54 = (undefined4 *)(param_1 + 0x1470);
    local_3c = &rtw_drv_log_level;
    local_58 = "RF_PATH_%d RSSI:%d(dBm)\n";
    local_5c = param_1;
    do {
      puVar10 = local_64;
      puVar12 = (undefined4 *)*local_64;
      while (local_6c = rtw_end_of_queue_search(puVar10,puVar12), local_6c == 0) {
        puVar8 = (undefined4 *)*puVar12;
        if (puVar12 != (undefined4 *)0x8) {
          iVar5 = (int)puVar12 + 0x19;
          iVar2 = _rtw_memcmp(iVar5,&local_2e,6);
          if (((iVar2 != 1) && (iVar2 = _rtw_memcmp(iVar5,&local_34,6), iVar2 != 1)) &&
             (iVar2 = _rtw_memcmp(iVar5,local_5c + 0x4760,6), iVar2 != 1)) {
            if (param_2 == 0) {
              if ((*local_3c != 0) &&
                 (printk("%s%sRTW: ==============================\n",&_LC2,&_LC2), *local_3c != 0))
              {
                local_78 = (uint)*(byte *)((int)puVar12 + 0x1e);
                local_7c = (uint)*(byte *)((int)puVar12 + 0x1d);
                local_80 = (uint)*(byte *)(puVar12 + 7);
                local_84 = (uint)*(byte *)((int)puVar12 + 0x1b);
                local_88 = (uint)*(byte *)((int)puVar12 + 0x1a);
                printk("%s%sRTW: macaddr =%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC2,&_LC2,
                       *(undefined1 *)((int)puVar12 + 0x19));
              }
            }
            else {
              seq_printf(param_2,"==============================\n");
              local_7c = (uint)*(byte *)((int)puVar12 + 0x1e);
              local_80 = (uint)*(byte *)((int)puVar12 + 0x1d);
              local_84 = (uint)*(byte *)(puVar12 + 7);
              local_88 = (uint)*(byte *)((int)puVar12 + 0x1b);
              seq_printf(param_2,"macaddr =%02x:%02x:%02x:%02x:%02x:%02x\n",
                         *(undefined1 *)((int)puVar12 + 0x19),*(undefined1 *)((int)puVar12 + 0x1a));
            }
            piVar1 = local_3c;
            local_68 = 0;
            local_50 = "BW=%s, sgi =%d\n";
            local_4c = "Rx_Data_Rate = %s\n";
            local_48 = puVar12;
            local_44 = puVar10;
            local_40 = puVar8;
            do {
              if (local_68 == 0) {
                unaff_r5 = (byte *)(local_48 + 0x78);
                if (param_2 != 0) {
                  seq_printf(param_2,&_LC172);
                  seq_printf(param_2,"Unicast:\n");
                  goto LAB_00096752;
                }
                if ((*piVar1 != 0) && (printk("%s%sRTW: \n",&_LC2,&_LC2), *piVar1 != 0)) {
                  printk("%s%sRTW: Unicast:\n",&_LC2,&_LC2);
                }
LAB_00096760:
                bVar9 = *unaff_r5;
LAB_00096764:
                if (*piVar1 != 0) {
                  if (unaff_r5[2] < 7) {
                    pcVar3 = (&_ch_width_str)[unaff_r5[2]];
                  }
                  else {
                    pcVar3 = "CHANNEL_WIDTH_MAX";
                  }
                  local_88 = (uint)unaff_r5[1];
                  printk("%s%sRTW: BW=%s, sgi =%d\n",&_LC2,&_LC2,pcVar3);
                  if (*piVar1 != 0) {
                    if (*unaff_r5 < 0x54) {
                      pcVar3 = (&_HDATA_RATE)[*unaff_r5];
                    }
                    else {
                      pcVar3 = "UNKNOWN";
                    }
                    printk("%s%sRTW: Rx_Data_Rate = %s\n",&_LC2,&_LC2,pcVar3);
                  }
                }
              }
              else {
                if (local_68 == 1) {
                  unaff_r5 = (byte *)((int)local_48 + 0x1ef);
                  if (param_2 == 0) {
                    if ((*piVar1 != 0) && (printk("%s%sRTW: \n",&_LC2,&_LC2), *piVar1 != 0)) {
                      printk("%s%sRTW: Broadcast/Multicast:\n",&_LC2,&_LC2);
                    }
                    goto LAB_00096760;
                  }
                  seq_printf(param_2,&_LC172);
                  seq_printf(param_2,"Broadcast/Multicast:\n");
LAB_00096752:
                  bVar9 = *unaff_r5;
                }
                else {
                  bVar9 = *unaff_r5;
                  if (param_2 == 0) goto LAB_00096764;
                }
                if (unaff_r5[2] < 7) {
                  pcVar3 = (&_ch_width_str)[unaff_r5[2]];
                }
                else {
                  pcVar3 = "CHANNEL_WIDTH_MAX";
                }
                seq_printf(param_2,local_50,pcVar3,unaff_r5[1]);
                if (*unaff_r5 < 0x54) {
                  pcVar3 = (&_HDATA_RATE)[*unaff_r5];
                }
                else {
                  pcVar3 = "UNKNOWN";
                }
                seq_printf(param_2,local_4c,pcVar3);
              }
              if (*(char *)(iVar11 + 0x123e6) != '\0') {
                piVar7 = (int *)(local_5c + 0x44f0);
                uVar4 = local_6c;
                do {
                  uVar6 = uVar4 & 0xff;
                  if (((uint)*(byte *)(*piVar7 + 0x5f) & 1 << uVar6 & 0xf) != 0) {
                    if (bVar9 < 4) {
                      if (param_2 == 0) {
                        if (*piVar1 != 0) {
                          local_88 = (int)(char)unaff_r5[uVar6 + 3] - 100;
                          printk("%s%sRTW: RF_PATH_%d RSSI:%d(dBm)\n",&_LC2,&_LC2,uVar6);
                        }
                      }
                      else {
                        seq_printf(param_2,local_58,uVar6,(char)unaff_r5[uVar6 + 3] + -100);
                      }
                    }
                    else if (param_2 == 0) {
                      if (*piVar1 != 0) {
                        local_88 = (uint)(char)unaff_r5[uVar6 + 7];
                        printk("%s%sRTW: RF_PATH_%d RSSI:%d(dBm)",&_LC2,&_LC2,uVar6);
                        if (*piVar1 != 0) {
                          printk(&_LC184,unaff_r5[uVar6 + 0xb]);
                        }
                      }
                    }
                    else {
                      local_60 = unaff_r5 + uVar6;
                      seq_printf(param_2,"RF_PATH_%d RSSI:%d(dBm)",uVar6,(int)(char)local_60[7]);
                      seq_printf(param_2,",rx_ofdm_snr:%d(dB)\n",local_60[0xb]);
                    }
                  }
                  uVar4 = uVar4 + 1;
                } while ((uVar4 & 0xff) < (uint)*(byte *)(iVar11 + 0x123e6));
              }
              local_68 = local_68 + 1;
            } while (local_68 != 2);
            local_68 = 2;
            puVar8 = local_40;
            puVar10 = local_44;
          }
        }
        puVar12 = puVar8;
      }
      local_64 = local_64 + 2;
    } while (local_64 != local_54);
    __local_bh_enable_ip(0x96ae4,0x200);
  }
  return;
}
