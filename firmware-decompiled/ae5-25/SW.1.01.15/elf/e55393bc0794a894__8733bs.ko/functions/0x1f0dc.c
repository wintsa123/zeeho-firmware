// 功能：实现 proc_get_all_sta_info：查询、读取或获取所需数据；调用 printk、seq_printf、rtw_end_of_queue_search、rtw_desc_rate_to_bitrate、sta_rx_reorder_ctl_dump，使用字符串 "%s%sRTW:"，并访问全局量 LAB_0001fef2，根据条件分支处理。
// 名称：proc_get_all_sta_info
// 地址：0x1f0dc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_all_sta_info(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  char cVar7;
  undefined *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  undefined4 *local_44;
  int local_40;
  undefined4 *local_3c;
  undefined *local_38;
  undefined4 *local_34;
  char *local_30;
  char *local_2c;

  local_40 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  if (rtw_drv_log_level == 0) goto LAB_0001fef2;
  iVar14 = *(int *)(local_40 + 0x14bc);
  uVar12 = (uint)*(byte *)(local_40 + 0x14b9);
  if (param_1 == 0) {
    printk("%s%sRTW: ",&_LC1,&_LC1);
    if (rtw_drv_log_level == 0) {
      if (uVar12 < 0x10) goto LAB_0001ff44;
      goto LAB_0001f18e;
    }
    printk(&_LC663,"sta_dz_bitmap=");
    if (0xf < uVar12) {
      if (rtw_drv_log_level != 0) {
        printk(&_LC105);
      }
      goto LAB_0001f18e;
    }
LAB_0001ff44:
    if (uVar12 != 0) goto LAB_0001f18e;
LAB_0001ff4a:
    if ((rtw_drv_log_level == 0) || (printk(&_LC105), rtw_drv_log_level == 0)) goto LAB_0001fef2;
    iVar14 = *(int *)(local_40 + 0x14c0);
    uVar12 = (uint)*(byte *)(local_40 + 0x14b9);
    printk("%s%sRTW: ",&_LC1,&_LC1);
    if (rtw_drv_log_level == 0) {
      if (uVar12 < 0x10) goto LAB_0001fed8;
      goto LAB_0001f2f6;
    }
    printk(&_LC663,"tim_bitmap=");
    if (0xf < uVar12) {
      if (rtw_drv_log_level != 0) {
        printk(&_LC105);
      }
      goto LAB_0001f2f6;
    }
LAB_0001fed8:
    if (uVar12 != 0) goto LAB_0001f2f6;
LAB_0001fede:
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk(&_LC105);
      }
      goto LAB_0001fef2;
    }
  }
  else {
    seq_printf(param_1,&_LC381,"sta_dz_bitmap=");
    if (uVar12 < 0x10) {
      if (uVar12 != 0) goto LAB_0001f18e;
    }
    else {
      seq_printf(param_1,&_LC106);
LAB_0001f18e:
      uVar9 = 0;
LAB_0001f234:
      if ((uVar9 & 0xf) == 0 && 0xf < uVar12) {
        if (param_1 != 0) {
          seq_printf(param_1,"0x%03X: ",uVar9);
          goto LAB_0001f250;
        }
        if ((rtw_drv_log_level != 0) && (printk("%s%sRTW: ",&_LC1,&_LC1), rtw_drv_log_level != 0)) {
          printk(&_LC664,uVar9);
          goto LAB_0001f1fe;
        }
      }
      else if (param_1 == 0) {
LAB_0001f1fe:
        if (rtw_drv_log_level != 0) {
          if ((uVar9 + 1 & 3) == 0) {
            puVar8 = &_LC659;
          }
          else {
            puVar8 = &_LC660;
          }
          printk(&_LC665,*(undefined1 *)(iVar14 + uVar9),puVar8);
        }
      }
      else {
LAB_0001f250:
        if ((uVar9 + 1 & 3) == 0) {
          puVar8 = &_LC659;
        }
        else {
          puVar8 = &_LC660;
        }
        seq_printf(param_1,"%02X%s",*(undefined1 *)(iVar14 + uVar9),puVar8);
      }
      uVar9 = uVar9 + 1;
      if ((int)uVar9 < (int)uVar12) {
        if ((uVar9 & 0xf) == 0) {
          if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              printk(&_LC105);
            }
          }
          else {
            seq_printf(param_1,&_LC106);
          }
        }
        goto LAB_0001f234;
      }
      if (param_1 == 0) goto LAB_0001ff4a;
    }
    seq_printf(param_1,&_LC106);
    iVar14 = *(int *)(local_40 + 0x14c0);
    uVar12 = (uint)*(byte *)(local_40 + 0x14b9);
    if (rtw_drv_log_level == 0) goto LAB_0001fef2;
    seq_printf(param_1,&_LC381,"tim_bitmap=");
    if (0xf < uVar12) {
      seq_printf(param_1,&_LC106);
LAB_0001f2f6:
      uVar9 = 0;
LAB_0001f39c:
      if ((uVar9 & 0xf) == 0 && 0xf < uVar12) {
        if (param_1 != 0) {
          seq_printf(param_1,"0x%03X: ",uVar9);
          goto LAB_0001f3b8;
        }
        if ((rtw_drv_log_level != 0) && (printk("%s%sRTW: ",&_LC1,&_LC1), rtw_drv_log_level != 0)) {
          printk(&_LC664,uVar9);
          goto LAB_0001f366;
        }
      }
      else if (param_1 == 0) {
LAB_0001f366:
        if (rtw_drv_log_level != 0) {
          if ((uVar9 + 1 & 3) == 0) {
            puVar8 = &_LC659;
          }
          else {
            puVar8 = &_LC660;
          }
          printk(&_LC665,*(undefined1 *)(iVar14 + uVar9),puVar8);
        }
      }
      else {
LAB_0001f3b8:
        if ((uVar9 + 1 & 3) == 0) {
          puVar8 = &_LC659;
        }
        else {
          puVar8 = &_LC660;
        }
        seq_printf(param_1,"%02X%s",*(undefined1 *)(iVar14 + uVar9),puVar8);
      }
      uVar9 = uVar9 + 1;
      if ((int)uVar9 < (int)uVar12) {
        if ((uVar9 & 0xf) == 0) {
          if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              printk(&_LC105);
            }
          }
          else {
            seq_printf(param_1,&_LC106);
          }
        }
        goto LAB_0001f39c;
      }
      goto LAB_0001fede;
    }
    if (uVar12 != 0) goto LAB_0001f2f6;
  }
  seq_printf(param_1,&_LC106);
LAB_0001fef2:
  *(int *)(((uint)&local_60 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_60 & 0xffffe000) + 4) + 0x200;
  local_3c = (undefined4 *)(local_40 + 0x1370);
  local_34 = (undefined4 *)(local_40 + 0x1470);
  local_38 = &_LC1;
  local_30 = "%s%sRTW: tx_data_pkts=%llu\n";
  local_2c = "%s%sRTW: tx_bytes=%llu\n";
  do {
    puVar5 = local_3c;
    puVar10 = (undefined4 *)*local_3c;
    while (iVar14 = rtw_end_of_queue_search(puVar5,puVar10), iVar14 == 0) {
      puVar11 = puVar10 + -2;
      local_44 = (undefined4 *)*puVar10;
      if (param_1 == 0) {
        if ((rtw_drv_log_level != 0) &&
           (printk("%s%sRTW: ==============================\n",local_38), rtw_drv_log_level != 0)) {
          local_50 = (uint)*(byte *)((int)puVar10 + 0x1e);
          local_54 = (uint)*(byte *)((int)puVar10 + 0x1d);
          local_58 = (uint)*(byte *)(puVar10 + 7);
          local_5c = (uint)*(byte *)((int)puVar10 + 0x1b);
          local_60 = (uint)*(byte *)((int)puVar10 + 0x1a);
          printk("%s%sRTW: sta\'s macaddr:%02x:%02x:%02x:%02x:%02x:%02x\n",local_38,local_38,
                 *(undefined1 *)((int)puVar10 + 0x19));
          if (rtw_drv_log_level != 0) {
            local_60 = (uint)*(byte *)(puVar10 + 0xb6);
            printk("%s%sRTW: rtsen=%d, cts2slef=%d\n",local_38,local_38,
                   *(undefined1 *)((int)puVar10 + 0x2d9));
            if (rtw_drv_log_level != 0) {
              local_58 = (uint)*(byte *)(puVar10 + 0xe);
              local_5c = (uint)*(byte *)(puVar10 + 6);
              local_60 = (uint)*(ushort *)(puVar10 + 8);
              printk("%s%sRTW: state=0x%x, aid=%d, macid=%d, raid=%d\n",local_38,local_38,
                     puVar10[0x86]);
              if ((*(char *)((int)puVar10 + 0xd1b) != '\0') && (rtw_drv_log_level != 0)) {
                printk("%s%sRTW: Vendor Realtek 8812\n",local_38);
              }
            }
          }
        }
        if (rtw_drv_log_level != 0) {
          uVar13 = puVar10[0x87];
          bVar3 = *(byte *)(puVar10 + 0x2d6);
          bVar1 = *(byte *)((int)puVar10 + 0x2da);
          if (puVar10[5] == 0) {
            uVar2 = *(undefined1 *)((int)puVar10 + 0xb66);
          }
          else {
            uVar2 = *(undefined1 *)((int)puVar10 + 0xb67);
          }
          local_58 = rtw_desc_rate_to_bitrate(puVar10[5] & 0xff,(uint)bVar1,uVar2);
          local_58 = local_58 / 10;
          local_60 = (uint)bVar3;
          local_5c = (uint)bVar1;
          printk("%s%sRTW: qos_en=%d, ht_en=%d, init_rate=%d, ht_bitrate=%u\n",local_38,local_38,
                 uVar13);
          if (rtw_drv_log_level != 0) {
            local_58 = (uint)*(byte *)((int)puVar10 + 0xb67);
            local_5c = (uint)*(byte *)((int)puVar10 + 0xb66);
            local_60 = (uint)*(byte *)((int)puVar10 + 0xb65);
            printk("%s%sRTW: bwmode=%d, ch_offset=%d, sgi_20m=%d,sgi_40m=%d\n",local_38,local_38,
                   puVar10[5]);
            if (((rtw_drv_log_level != 0) &&
                (printk("%s%sRTW: ampdu_enable = %d\n",local_38,local_38,
                        *(undefined1 *)((int)puVar10 + 0xb59)), rtw_drv_log_level != 0)) &&
               (printk("%s%sRTW: tx_amsdu_enable = %d\n",local_38,local_38,
                       *(undefined1 *)((int)puVar10 + 0xb5a)), rtw_drv_log_level != 0)) {
              local_60 = (uint)*(byte *)((int)puVar10 + 0xb69);
              printk("%s%sRTW: agg_enable_bitmap=%x, candidate_tid_bitmap=%x\n",local_38,local_38,
                     *(undefined1 *)(puVar10 + 0x2da));
              if ((((rtw_drv_log_level != 0) &&
                   (printk("%s%sRTW: sleepq_len=%d\n",local_38,local_38,puVar10[0x82]),
                   rtw_drv_log_level != 0)) &&
                  ((printk("%s%sRTW: sta_xmitpriv.vo_q_qcnt=%d\n",local_38,local_38,puVar10[0x31]),
                   rtw_drv_log_level != 0 &&
                   ((printk("%s%sRTW: sta_xmitpriv.vi_q_qcnt=%d\n",local_38,local_38,puVar10[0x2c]),
                    rtw_drv_log_level != 0 &&
                    (printk("%s%sRTW: sta_xmitpriv.be_q_qcnt=%d\n",local_38,local_38,puVar10[0x22]),
                    rtw_drv_log_level != 0)))))) &&
                 ((printk("%s%sRTW: sta_xmitpriv.bk_q_qcnt=%d\n",local_38,local_38,puVar10[0x27]),
                  rtw_drv_log_level != 0 &&
                  (((((printk("%s%sRTW: management sleepq_len=%d\n",local_38,local_38,puVar10[0x85])
                      , rtw_drv_log_level != 0 &&
                      (printk("%s%sRTW: sta_xmitpriv.mgmt_q_qcnt=%d\n",local_38,local_38,
                              puVar10[0x36]), rtw_drv_log_level != 0)) &&
                     (printk("%s%sRTW: capability=0x%x\n",local_38,local_38,
                             *(undefined2 *)(puVar10 + 0x311)), rtw_drv_log_level != 0)) &&
                    ((printk("%s%sRTW: flags=0x%x\n",local_38,local_38,puVar10[0x2e9]),
                     rtw_drv_log_level != 0 &&
                     (printk("%s%sRTW: wpa_psk=0x%x\n",local_38,local_38,puVar10[0x313]),
                     rtw_drv_log_level != 0)))) &&
                   ((printk("%s%sRTW: wpa2_group_cipher=0x%x\n",local_38,local_38,puVar10[0x315]),
                    rtw_drv_log_level != 0 &&
                    ((printk("%s%sRTW: wpa2_pairwise_cipher=0x%x\n",local_38,local_38,puVar10[0x317]
                            ), rtw_drv_log_level != 0 &&
                     (printk("%s%sRTW: qos_info=0x%x\n",local_38,local_38,
                             *(undefined1 *)((int)puVar10 + 0xc8b)), rtw_drv_log_level != 0)))))))))
                 ) {
                printk("%s%sRTW: dot118021XPrivacy=0x%x\n",local_38,local_38,puVar10[0x8b]);
              }
            }
          }
        }
        sta_rx_reorder_ctl_dump(0,puVar11);
        if (rtw_drv_log_level != 0) {
          uVar12 = puVar10[0xca] + puVar10[0xcc];
          local_60 = puVar10[200] - uVar12;
          local_5c = (puVar10[0xc9] -
                     (puVar10[0xcb] + puVar10[0xcd] + (uint)CARRY4(puVar10[0xca],puVar10[0xcc]))) -
                     (uint)((uint)puVar10[200] < uVar12);
          printk("%s%sRTW: rx_data_uc_pkts=%llu\n",local_38);
          if (rtw_drv_log_level != 0) {
            local_60 = puVar10[0xcc];
            local_5c = puVar10[0xcd];
            printk("%s%sRTW: rx_data_mc_pkts=%llu\n",local_38);
            if (rtw_drv_log_level != 0) {
              local_60 = puVar10[0xca];
              local_5c = puVar10[0xcb];
              printk("%s%sRTW: rx_data_bc_pkts=%llu\n",local_38);
              if (rtw_drv_log_level != 0) {
                uVar12 = puVar10[0x124] + puVar10[0x126];
                local_60 = puVar10[0x122] - uVar12;
                local_5c = (puVar10[0x123] -
                           (puVar10[0x127] +
                           puVar10[0x125] + (uint)CARRY4(puVar10[0x124],puVar10[0x126]))) -
                           (uint)((uint)puVar10[0x122] < uVar12);
                printk("%s%sRTW: rx_uc_bytes=%llu\n",local_38);
                if (rtw_drv_log_level != 0) {
                  local_60 = puVar10[0x126];
                  local_5c = puVar10[0x127];
                  printk("%s%sRTW: rx_mc_bytes=%llu\n",local_38);
                  if (rtw_drv_log_level != 0) {
                    local_60 = puVar10[0x124];
                    local_5c = puVar10[0x125];
                    printk("%s%sRTW: rx_bc_bytes=%llu\n",local_38);
                  }
                }
              }
            }
          }
        }
        uVar12 = puVar10[0x130];
        if (uVar12 >> 10 == 0) goto LAB_0001fe60;
        if (rtw_drv_log_level == 0) {
LAB_0001f45a:
          uVar12 = puVar10[0x13c];
          if (uVar12 >> 10 == 0) goto LAB_0001f464;
LAB_0001fada:
          dump_st_ctl(param_1,puVar10 + 0x342);
          cVar7 = *(char *)(puVar10 + 0x33c);
          if (cVar7 == '\0') goto LAB_0001f48e;
          if (param_1 != 0) goto LAB_0001faf4;
        }
        else {
          printk("%s%sRTW: rx_tp =%d (Mbps)\n",local_38,local_38,uVar12 >> 10);
LAB_0001f99e:
          if (rtw_drv_log_level == 0) goto LAB_0001f45a;
          local_60 = puVar10[0x132];
          local_5c = puVar10[0x133];
          printk(local_30,local_38);
          if (rtw_drv_log_level == 0) goto LAB_0001f45a;
          local_60 = puVar10[0x136];
          local_5c = puVar10[0x137];
          printk(local_2c,local_38);
          uVar12 = puVar10[0x13c];
          if (uVar12 >> 10 == 0) goto LAB_0001f464;
          if (rtw_drv_log_level == 0) goto LAB_0001fada;
          printk("%s%sRTW: tx_tp =%d (Mbps)\n",local_38,local_38,uVar12 >> 10);
          dump_st_ctl(param_1,puVar10 + 0x342);
          cVar7 = *(char *)(puVar10 + 0x33c);
          if (cVar7 == '\0') goto LAB_0001fa7c;
        }
LAB_0001f484:
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: op_wfd_mode:0x%02x\n",local_38,local_38,cVar7);
        }
LAB_0001f48e:
        iVar14 = local_40;
        if (rtw_drv_log_level != 0) {
          uVar2 = *(undefined1 *)(puVar10 + 5);
          uVar13 = rtw_get_current_tx_rate(local_40,puVar11);
          uVar6 = rtw_get_current_tx_sgi(iVar14,puVar11);
          uVar13 = rtw_desc_rate_to_bitrate(uVar2,uVar13,uVar6);
          printk("%s%sRTW: tx_bitrate_100kbps=%u\n",local_38,local_38,uVar13);
          if (rtw_drv_log_level != 0) {
            uVar13 = rtw_desc_rate_to_bitrate
                               (*(undefined1 *)(puVar10 + 5),*(byte *)((int)puVar10 + 0xd19) & 0x7f,
                                *(byte *)((int)puVar10 + 0xd19) >> 7);
            printk("%s%sRTW: rx_bitrate_100kbps=%u\n",local_38,local_38,uVar13);
            if ((rtw_drv_log_level != 0) &&
               (printk("%s%sRTW: rssi=%d\n",local_38,local_38,(int)*(char *)(puVar10 + 10)),
               rtw_drv_log_level != 0)) {
              printk("%s%sRTW: ==============================\n",local_38);
            }
          }
        }
      }
      else {
        seq_printf(param_1,"==============================\n");
        local_54 = (uint)*(byte *)((int)puVar10 + 0x1e);
        local_58 = (uint)*(byte *)((int)puVar10 + 0x1d);
        local_5c = (uint)*(byte *)(puVar10 + 7);
        local_60 = (uint)*(byte *)((int)puVar10 + 0x1b);
        seq_printf(param_1,"sta\'s macaddr:%02x:%02x:%02x:%02x:%02x:%02x\n",
                   *(undefined1 *)((int)puVar10 + 0x19),*(undefined1 *)((int)puVar10 + 0x1a));
        seq_printf(param_1,"rtsen=%d, cts2slef=%d\n",*(undefined1 *)((int)puVar10 + 0x2d9),
                   *(undefined1 *)(puVar10 + 0xb6));
        local_5c = (uint)*(byte *)(puVar10 + 0xe);
        local_60 = (uint)*(byte *)(puVar10 + 6);
        seq_printf(param_1,"state=0x%x, aid=%d, macid=%d, raid=%d\n",puVar10[0x86],
                   *(undefined2 *)(puVar10 + 8));
        if (*(char *)((int)puVar10 + 0xd1b) != '\0') {
          seq_printf(param_1,"Vendor Realtek 8812\n");
        }
        uVar13 = puVar10[0x87];
        uVar2 = *(undefined1 *)(puVar10 + 0x2d6);
        bVar3 = *(byte *)((int)puVar10 + 0x2da);
        if (puVar10[5] == 0) {
          uVar4 = *(undefined1 *)((int)puVar10 + 0xb66);
        }
        else {
          uVar4 = *(undefined1 *)((int)puVar10 + 0xb67);
        }
        local_5c = rtw_desc_rate_to_bitrate(puVar10[5] & 0xff,(uint)bVar3,uVar4);
        local_5c = local_5c / 10;
        local_60 = (uint)bVar3;
        seq_printf(param_1,"qos_en=%d, ht_en=%d, init_rate=%d, ht_bitrate=%u\n",uVar13,uVar2);
        local_5c = (uint)*(byte *)((int)puVar10 + 0xb67);
        local_60 = (uint)*(byte *)((int)puVar10 + 0xb66);
        seq_printf(param_1,"bwmode=%d, ch_offset=%d, sgi_20m=%d,sgi_40m=%d\n",puVar10[5],
                   *(undefined1 *)((int)puVar10 + 0xb65));
        seq_printf(param_1,"ampdu_enable = %d\n",*(undefined1 *)((int)puVar10 + 0xb59));
        seq_printf(param_1,"tx_amsdu_enable = %d\n",*(undefined1 *)((int)puVar10 + 0xb5a));
        seq_printf(param_1,"agg_enable_bitmap=%x, candidate_tid_bitmap=%x\n",
                   *(undefined1 *)(puVar10 + 0x2da),*(undefined1 *)((int)puVar10 + 0xb69));
        seq_printf(param_1,"sleepq_len=%d\n",puVar10[0x82]);
        seq_printf(param_1,"sta_xmitpriv.vo_q_qcnt=%d\n",puVar10[0x31]);
        seq_printf(param_1,"sta_xmitpriv.vi_q_qcnt=%d\n",puVar10[0x2c]);
        seq_printf(param_1,"sta_xmitpriv.be_q_qcnt=%d\n",puVar10[0x22]);
        seq_printf(param_1,"sta_xmitpriv.bk_q_qcnt=%d\n",puVar10[0x27]);
        seq_printf(param_1,"management sleepq_len=%d\n",puVar10[0x85]);
        seq_printf(param_1,"sta_xmitpriv.mgmt_q_qcnt=%d\n",puVar10[0x36]);
        seq_printf(param_1,"capability=0x%x\n",*(undefined2 *)(puVar10 + 0x311));
        seq_printf(param_1,"flags=0x%x\n",puVar10[0x2e9]);
        seq_printf(param_1,"wpa_psk=0x%x\n",puVar10[0x313]);
        seq_printf(param_1,"wpa2_group_cipher=0x%x\n",puVar10[0x315]);
        seq_printf(param_1,"wpa2_pairwise_cipher=0x%x\n",puVar10[0x317]);
        seq_printf(param_1,"qos_info=0x%x\n",*(undefined1 *)((int)puVar10 + 0xc8b));
        seq_printf(param_1,"dot118021XPrivacy=0x%x\n",puVar10[0x8b]);
        sta_rx_reorder_ctl_dump(param_1,puVar11);
        uVar12 = puVar10[0xca] + puVar10[0xcc];
        seq_printf(param_1,"rx_data_uc_pkts=%llu\n",puVar10[200] - uVar12,
                   (puVar10[0xc9] -
                   (puVar10[0xcd] + puVar10[0xcb] + (uint)CARRY4(puVar10[0xca],puVar10[0xcc]))) -
                   (uint)((uint)puVar10[200] < uVar12));
        seq_printf(param_1,"rx_data_mc_pkts=%llu\n",puVar10[0xcc],puVar10[0xcd]);
        seq_printf(param_1,"rx_data_bc_pkts=%llu\n",puVar10[0xca],puVar10[0xcb]);
        uVar12 = puVar10[0x124] + puVar10[0x126];
        seq_printf(param_1,"rx_uc_bytes=%llu\n",puVar10[0x122] - uVar12,
                   (puVar10[0x123] -
                   (puVar10[0x125] + puVar10[0x127] + (uint)CARRY4(puVar10[0x124],puVar10[0x126])))
                   - (uint)((uint)puVar10[0x122] < uVar12));
        seq_printf(param_1,"rx_mc_bytes=%llu\n",puVar10[0x126],puVar10[0x127]);
        seq_printf(param_1,"rx_bc_bytes=%llu\n",puVar10[0x124],puVar10[0x125]);
        uVar12 = puVar10[0x130];
        if (uVar12 >> 10 == 0) {
LAB_0001fe60:
          if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              printk("%s%sRTW: rx_tp =%d (Kbps)\n",local_38);
              goto LAB_0001f99e;
            }
            goto LAB_0001f45a;
          }
          seq_printf(param_1,"rx_tp =%d (Kbps)\n",uVar12);
          seq_printf(param_1,"tx_data_pkts=%llu\n",puVar10[0x132],puVar10[0x133]);
          seq_printf(param_1,"tx_bytes=%llu\n",puVar10[0x136],puVar10[0x137]);
          uVar12 = puVar10[0x13c];
          if (uVar12 >> 10 != 0) goto LAB_0001fa5c;
LAB_0001feac:
          seq_printf(param_1,"tx_tp =%d (Kbps)\n",uVar12);
          dump_st_ctl(param_1,puVar10 + 0x342);
          if (*(char *)(puVar10 + 0x33c) != '\0') {
LAB_0001faf4:
            seq_printf(param_1,"op_wfd_mode:0x%02x\n");
          }
        }
        else {
          seq_printf(param_1,"rx_tp =%d (Mbps)\n");
          seq_printf(param_1,"tx_data_pkts=%llu\n",puVar10[0x132],puVar10[0x133]);
          seq_printf(param_1,"tx_bytes=%llu\n",puVar10[0x136],puVar10[0x137]);
          uVar12 = puVar10[0x13c];
          if (uVar12 >> 10 == 0) {
LAB_0001f464:
            if (param_1 == 0) {
              if (rtw_drv_log_level != 0) {
                printk("%s%sRTW: tx_tp =%d (Kbps)\n",local_38);
              }
              dump_st_ctl(0,puVar10 + 0x342);
              cVar7 = *(char *)(puVar10 + 0x33c);
              if (cVar7 != '\0') goto LAB_0001f484;
              goto LAB_0001f48e;
            }
            goto LAB_0001feac;
          }
LAB_0001fa5c:
          seq_printf(param_1,"tx_tp =%d (Mbps)\n");
          dump_st_ctl(param_1,puVar10 + 0x342);
          if (*(char *)(puVar10 + 0x33c) != '\0') goto LAB_0001faf4;
LAB_0001fa7c:
          if (param_1 == 0) goto LAB_0001f48e;
        }
        iVar14 = local_40;
        uVar2 = *(undefined1 *)(puVar10 + 5);
        uVar13 = rtw_get_current_tx_rate(local_40,puVar11);
        uVar6 = rtw_get_current_tx_sgi(iVar14,puVar11);
        uVar13 = rtw_desc_rate_to_bitrate(uVar2,uVar13,uVar6);
        seq_printf(param_1,"tx_bitrate_100kbps=%u\n",uVar13);
        uVar13 = rtw_desc_rate_to_bitrate
                           (*(undefined1 *)(puVar10 + 5),*(byte *)((int)puVar10 + 0xd19) & 0x7f,
                            *(byte *)((int)puVar10 + 0xd19) >> 7);
        seq_printf(param_1,"rx_bitrate_100kbps=%u\n",uVar13);
        seq_printf(param_1,"rssi=%d\n",(int)*(char *)(puVar10 + 10));
        seq_printf(param_1,"==============================\n");
      }
      puVar10 = local_44;
    }
    local_3c = local_3c + 2;
    if (local_3c == local_34) {
      __local_bh_enable_ip(0x1ffdc,0x200);
      return 0;
    }
  } while( true );
}
