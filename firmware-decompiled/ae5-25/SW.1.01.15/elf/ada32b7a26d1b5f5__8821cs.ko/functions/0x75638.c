// 功能：实现 rtw_dbg_port：处理相关业务逻辑；调用 _rtw_read16、printk、rtw_read16、_rtw_read32、rtw_read32，使用字符串 "%s%sRTW: rtw_read16(0x%x)=0x%04x "，并访问全局量 LAB_00076c4e，按多分支选择处理路径。
// 名称：rtw_dbg_port
// 地址：0x75638
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_dbg_port(int param_1,undefined4 param_2,uint *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint *extraout_r2;
  uint *extraout_r2_00;
  uint uVar8;
  byte *pbVar9;
  undefined *puVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  char *pcVar14;
  int *piVar15;
  undefined8 local_58;
  uint local_50;
  uint local_4c;
  uint local_48;
  char *local_40;
  uint local_3c;
  char *local_38;
  char *local_34;
  char *local_2c [2];

  iVar12 = *(int *)(param_1 + 0x480);
  uVar13 = *param_3;
  uVar2 = uVar13 >> 0x10;
  local_38 = (char *)param_3[1];
  uVar1 = SUB41(local_38,0);
  local_2c[0] = local_38;
  switch(uVar13 >> 0x18) {
  case 0x70:
    uVar2 = uVar2 & 0xff;
    if (uVar2 == 2) {
      if (3 < rtw_drv_log_level) {
        local_58._0_4_ = (char *)_rtw_read16(iVar12,uVar13 & 0xffff);
        printk("%s%sRTW: rtw_read16(0x%x)=0x%04x\n",&_LC2,&_LC2,uVar13 & 0xffff);
      }
    }
    else if (uVar2 == 4) {
      if (3 < rtw_drv_log_level) {
        local_58._0_4_ = (char *)_rtw_read32(iVar12,uVar13 & 0xffff);
        printk("%s%sRTW: rtw_read32(0x%x)=0x%08x\n",&_LC2,&_LC2,uVar13 & 0xffff);
      }
    }
    else if ((uVar2 == 1) && (3 < rtw_drv_log_level)) {
      local_58._0_4_ = (char *)_rtw_read8(iVar12,uVar13 & 0xffff);
      printk("%s%sRTW: rtw_read8(0x%x)=0x%02x\n",&_LC2,&_LC2,uVar13 & 0xffff);
    }
    break;
  case 0x71:
    uVar2 = uVar2 & 0xff;
    if (uVar2 == 2) {
      uVar13 = uVar13 & 0xffff;
      _rtw_write16(iVar12,uVar13,(uint)local_38 & 0xffff);
      if (3 < rtw_drv_log_level) {
        local_58._0_4_ = (char *)_rtw_read16(iVar12,uVar13);
        printk("%s%sRTW: rtw_write16(0x%x)=0x%04x\n",&_LC2,&_LC2,uVar13);
      }
    }
    else if (uVar2 == 4) {
      uVar13 = uVar13 & 0xffff;
      _rtw_write32(iVar12,uVar13,local_38);
      if (3 < rtw_drv_log_level) {
        local_58._0_4_ = (char *)_rtw_read32(iVar12,uVar13);
        printk("%s%sRTW: rtw_write32(0x%x)=0x%08x\n",&_LC2,&_LC2,uVar13);
      }
    }
    else if (uVar2 == 1) {
      uVar13 = uVar13 & 0xffff;
      _rtw_write8(iVar12,uVar13,(uint)local_38 & 0xff);
      if (3 < rtw_drv_log_level) {
        local_58._0_4_ = (char *)_rtw_read8(iVar12,uVar13);
        printk("%s%sRTW: rtw_write8(0x%x)=0x%02x\n",&_LC2,&_LC2,uVar13);
      }
    }
    break;
  case 0x72:
    if (3 < rtw_drv_log_level) {
      local_58._0_4_ = (char *)rtw_hal_read_bbreg(iVar12,uVar13 & 0xffff,0xffffffff);
      printk("%s%sRTW: read_bbreg(0x%x)=0x%x\n",&_LC2,&_LC2,uVar13 & 0xffff);
    }
    break;
  case 0x73:
    uVar13 = uVar13 & 0xffff;
    rtw_hal_write_bbreg(iVar12,uVar13,0xffffffff,local_38);
    if (3 < rtw_drv_log_level) {
      local_58._0_4_ = (char *)rtw_hal_read_bbreg(iVar12,uVar13,0xffffffff);
      printk("%s%sRTW: write_bbreg(0x%x)=0x%x\n",&_LC2,&_LC2,uVar13);
    }
    break;
  case 0x74:
    if (3 < rtw_drv_log_level) {
      local_58._4_4_ = rtw_hal_read_rfreg(iVar12,uVar2 & 0xff,uVar13 & 0xffff,0xffffffff);
      local_58._0_4_ = (char *)(uVar13 & 0xffff);
      printk("%s%sRTW: read RF_reg path(0x%02x),offset(0x%x),value(0x%08x)\n",&_LC2,&_LC2,
             uVar2 & 0xff);
    }
    break;
  case 0x75:
    uVar2 = uVar2 & 0xff;
    uVar13 = uVar13 & 0xffff;
    local_58._0_4_ = local_38;
    rtw_hal_write_rfreg(iVar12,uVar2,uVar13,0xffffffff);
    if (3 < rtw_drv_log_level) {
      local_58._4_4_ = rtw_hal_read_rfreg(iVar12,uVar2,uVar13,0xffffffff);
      local_58._0_4_ = (char *)uVar13;
      printk("%s%sRTW: write RF_reg path(0x%02x),offset(0x%x),value(0x%08x)\n",&_LC2,&_LC2,uVar2);
    }
    break;
  case 0x76:
    if ((uVar2 & 0xff) == 0) {
      *(undefined1 *)(iVar12 + 0x135c) = 0;
    }
    else if ((uVar2 & 0xff) == 1) {
      *(undefined1 *)(iVar12 + 0x135c) = 1;
      if ((char *)0x63 < local_38) {
        local_38 = (char *)0x64;
      }
      *(char *)(iVar12 + 0x135d) = (char)local_38;
    }
    break;
  default:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: error dbg cmd!\n",&_LC2,&_LC2);
    }
    break;
  case 0x78:
    break;
  case 0x79:
    uVar13 = (uint)local_38 & 0xf;
    if (3 < rtw_drv_log_level) {
      local_58._0_4_ = "minus";
      if ((uVar2 & 0xff) == 0) {
        local_58._0_4_ = "plus";
      }
      local_58._4_4_ = uVar13;
      printk("%s%sRTW: %s set RESP_TXAGC to %s %u\n",&_LC2,&_LC2,"rtw_dbg_port");
    }
    if ((uVar2 & 0xff) != 0) {
      uVar13 = uVar13 | 0x10;
    }
    _rtw_write16(iVar12,0x6d9,uVar13 | uVar13 << 5);
    break;
  case 0x7a:
    receive_disconnect(iVar12,iVar12 + 0xb8a,0xffff,0);
    break;
  case 0x7f:
    uVar8 = uVar13 & 0xffff;
    puVar7 = &switchD_000759b6::switchdataD_000759bc;
    switch(uVar2 & 0xff) {
    case 0:
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: fwstate=0x%x\n",&_LC2,&_LC2,*(undefined4 *)(iVar12 + 0x18));
      }
      break;
    case 1:
      if (3 < rtw_drv_log_level) {
        local_50 = *(undefined4 *)(iVar12 + 0x1e68);
        local_58._4_4_ = *(undefined4 *)(iVar12 + 0x1e64);
        local_58._0_4_ = *(char **)(iVar12 + 0x1754);
        printk("%s%sRTW: auth_alg=0x%x, enc_alg=0x%x, auth_type=0x%x, enc_type=0x%x\n",&_LC2,&_LC2,
               *(undefined4 *)(iVar12 + 0x1750));
      }
      break;
    case 3:
      if ((3 < rtw_drv_log_level) &&
         (printk("%s%sRTW: qos_option=%d\n",&_LC2,&_LC2,*(undefined4 *)(iVar12 + 0x564)),
         3 < rtw_drv_log_level)) {
        printk("%s%sRTW: ht_option=%d\n",&_LC2,&_LC2,*(undefined1 *)(iVar12 + 0x574));
      }
      break;
    case 4:
      if ((((3 < rtw_drv_log_level) &&
           (printk("%s%sRTW: cur_ch=%d\n",&_LC2,&_LC2,*(undefined1 *)(iVar12 + 0x710)),
           3 < rtw_drv_log_level)) &&
          (printk("%s%sRTW: cur_bw=%d\n",&_LC2,&_LC2,*(undefined1 *)(iVar12 + 0x711)),
          3 < rtw_drv_log_level)) &&
         (printk("%s%sRTW: cur_ch_off=%d\n",&_LC2,&_LC2,*(undefined1 *)(iVar12 + 0x712)),
         3 < rtw_drv_log_level)) {
        uVar6 = rtw_get_oper_ch(iVar12);
        printk("%s%sRTW: oper_ch=%d\n",&_LC2,&_LC2,uVar6);
        if (3 < rtw_drv_log_level) {
          uVar6 = rtw_get_oper_bw(iVar12);
          printk("%s%sRTW: oper_bw=%d\n",&_LC2,&_LC2,uVar6);
          if (3 < rtw_drv_log_level) {
            uVar6 = rtw_get_oper_choffset(iVar12);
            printk("%s%sRTW: oper_ch_offet=%d\n",&_LC2,&_LC2,uVar6);
          }
        }
      }
      break;
    case 5:
      iVar3 = rtw_get_stainfo(iVar12 + 0x13b8,iVar12 + 0x109);
      if (iVar3 == 0) {
        if (3 < rtw_drv_log_level) {
          local_48 = (uint)*(byte *)(iVar12 + 0x10e);
          local_4c = (uint)*(byte *)(iVar12 + 0x10d);
          local_50 = (uint)*(byte *)(iVar12 + 0x10c);
          local_58._4_4_ = (uint)*(byte *)(iVar12 + 0x10b);
          local_58._0_4_ = (char *)(uint)*(byte *)(iVar12 + 0x10a);
          printk("%s%sRTW: can\'t get sta\'s macaddr, cur_network\'s macaddr:%02x:%02x:%02x:%02x:%02x:%02x\n"
                 ,&_LC2,&_LC2,*(undefined1 *)(iVar12 + 0x109));
        }
      }
      else {
        if ((3 < rtw_drv_log_level) &&
           (printk("%s%sRTW: SSID=%s\n",&_LC2,&_LC2,iVar12 + 0x115), 3 < rtw_drv_log_level)) {
          local_48 = (uint)*(byte *)(iVar3 + 0x26);
          local_4c = (uint)*(byte *)(iVar3 + 0x25);
          local_50 = (uint)*(byte *)(iVar3 + 0x24);
          local_58._4_4_ = (uint)*(byte *)(iVar3 + 0x23);
          local_58._0_4_ = (char *)(uint)*(byte *)(iVar3 + 0x22);
          printk("%s%sRTW: sta\'s macaddr:%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC2,&_LC2,
                 *(undefined1 *)(iVar3 + 0x21));
          if (3 < rtw_drv_log_level) {
            local_58._4_4_ = (uint)*(byte *)(iVar12 + 0x712);
            local_58._0_4_ = (char *)(uint)*(byte *)(iVar12 + 0x711);
            printk("%s%sRTW: cur_channel=%d, cur_bwmode=%d, cur_ch_offset=%d\n",&_LC2,&_LC2,
                   *(undefined1 *)(iVar12 + 0x710));
            if (3 < rtw_drv_log_level) {
              local_58._0_4_ = (char *)(uint)*(byte *)(iVar3 + 0x2c0);
              printk("%s%sRTW: rtsen=%d, cts2slef=%d\n",&_LC2,&_LC2,*(undefined1 *)(iVar3 + 0x2c1));
              if (3 < rtw_drv_log_level) {
                local_50 = (uint)*(byte *)(iVar3 + 0x40);
                local_58._4_4_ = (uint)*(byte *)(iVar3 + 0x20);
                local_58._0_4_ = (char *)(uint)*(ushort *)(iVar3 + 0x28);
                printk("%s%sRTW: state=0x%x, aid=%d, macid=%d, raid=%d\n",&_LC2,&_LC2,
                       *(undefined4 *)(iVar3 + 0x200));
                if (3 < rtw_drv_log_level) {
                  local_58._4_4_ = (uint)*(byte *)(iVar3 + 0x2c2);
                  local_58._0_4_ = (char *)(uint)*(byte *)(iVar3 + 0xb40);
                  printk("%s%sRTW: qos_en=%d, ht_en=%d, init_rate=%d\n",&_LC2,&_LC2,
                         *(undefined4 *)(iVar3 + 0x204));
                  if (3 < rtw_drv_log_level) {
                    local_50 = (uint)*(byte *)(iVar3 + 0xb4f);
                    local_58._4_4_ = (uint)*(byte *)(iVar3 + 0xb4e);
                    local_58._0_4_ = (char *)(uint)*(byte *)(iVar3 + 0xb4d);
                    printk("%s%sRTW: bwmode=%d, ch_offset=%d, sgi_20m=%d,sgi_40m=%d\n",&_LC2,&_LC2,
                           *(undefined4 *)(iVar3 + 0x1c));
                    if ((3 < rtw_drv_log_level) &&
                       (printk("%s%sRTW: ampdu_enable = %d\n",&_LC2,&_LC2,
                               *(undefined1 *)(iVar3 + 0xb41)), 3 < rtw_drv_log_level)) {
                      local_58._0_4_ = (char *)(uint)*(byte *)(iVar3 + 0xb51);
                      printk("%s%sRTW: agg_enable_bitmap=%x, candidate_tid_bitmap=%x\n",&_LC2,&_LC2,
                             *(undefined1 *)(iVar3 + 0xb50));
                    }
                  }
                }
              }
            }
          }
        }
        sta_rx_reorder_ctl_dump(0,iVar3);
      }
      break;
    case 6:
      local_58 = rtw_hal_get_tsftr_by_port(iVar12,(uint)local_38 & 0xff);
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW:  PORT-%d TSF :%21lld\n",&_LC2,&_LC2,local_2c[0]);
      }
      break;
    case 7:
      if (3 < rtw_drv_log_level) {
        iVar3 = ATOMIC_READ(*(int *)(iVar12 + 0x14) + 4);
        pcVar14 = "False";
        if (iVar3 == 1) {
          pcVar14 = "True";
        }
        iVar12 = ATOMIC_READ(*(int *)(iVar12 + 0x14) + 8);
        local_58._0_4_ = "True";
        if (iVar12 != 1) {
          local_58._0_4_ = "False";
        }
        printk("%s%sRTW: bSurpriseRemoved=%s, bDriverStopped=%s\n",&_LC2,&_LC2,pcVar14);
      }
      break;
    case 8:
      if (3 < rtw_drv_log_level) {
        local_4c = *(undefined4 *)(iVar12 + 0x1254);
        local_50 = *(undefined4 *)(iVar12 + 0x10e8);
        local_58._4_4_ = *(undefined4 *)(iVar12 + 0x1168);
        local_58._0_4_ = *(char **)(iVar12 + 0x10d4);
        printk("%s%sRTW: free_xmitbuf_cnt=%d, free_xmitframe_cnt=%d, free_xmit_extbuf_cnt=%d, free_xframe_ext_cnt=%d, free_recvframe_cnt=%d\n"
               ,&_LC2,&_LC2,*(undefined4 *)(iVar12 + 0x1154));
      }
      break;
    case 9:
      local_58._4_4_ = (uint)*(byte *)(iVar12 + 0x1511);
      local_58._0_4_ = *(char **)(iVar12 + 0x1514);
      RTW_BUF_DUMP_SEL(4,0,"sta_dz_bitmap:");
      local_58._4_4_ = (uint)*(byte *)(iVar12 + 0x1511);
      local_58._0_4_ = *(char **)(iVar12 + 0x1518);
      RTW_BUF_DUMP_SEL(4,0,"tim_bitmap:");
      *(int *)(((uint)&local_58 & 0xffffe000) + 4) =
           *(int *)(((uint)&local_58 & 0xffffe000) + 4) + 0x200;
      piVar15 = (int *)(iVar12 + 0x13c8);
      local_40 = "%s%sRTW: rtsen=%d, cts2slef=%d\n";
      do {
        piVar11 = (int *)*piVar15;
        while (iVar3 = rtw_end_of_queue_search(piVar15,piVar11), iVar3 == 0) {
          iVar3 = *piVar11;
          if ((char *)(uint)*(ushort *)(piVar11 + 8) == local_2c[0]) {
            if (3 < rtw_drv_log_level) {
              local_48 = (uint)*(byte *)((int)piVar11 + 0x1e);
              local_4c = (uint)*(byte *)((int)piVar11 + 0x1d);
              local_50 = (uint)*(byte *)(piVar11 + 7);
              local_58._4_4_ = (uint)*(byte *)((int)piVar11 + 0x1b);
              local_58._0_4_ = (char *)(uint)*(byte *)((int)piVar11 + 0x1a);
              printk("%s%sRTW: sta\'s macaddr:%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC2,&_LC2,
                     *(undefined1 *)((int)piVar11 + 0x19));
              if (3 < rtw_drv_log_level) {
                local_58._0_4_ = (char *)(uint)*(byte *)(piVar11 + 0xae);
                printk(local_40,&_LC2,&_LC2,*(undefined1 *)((int)piVar11 + 0x2b9));
                if (3 < rtw_drv_log_level) {
                  local_50 = (uint)*(byte *)(piVar11 + 0xe);
                  local_58._4_4_ = (uint)*(byte *)(piVar11 + 6);
                  local_58._0_4_ = (char *)(uint)*(ushort *)(piVar11 + 8);
                  printk("%s%sRTW: state=0x%x, aid=%d, macid=%d, raid=%d\n",&_LC2,&_LC2,
                         piVar11[0x7e]);
                  if (3 < rtw_drv_log_level) {
                    local_58._4_4_ = (uint)*(byte *)((int)piVar11 + 0x2ba);
                    local_58._0_4_ = (char *)(uint)*(byte *)(piVar11 + 0x2ce);
                    printk("%s%sRTW: qos_en=%d, ht_en=%d, init_rate=%d\n",&_LC2,&_LC2,piVar11[0x7f])
                    ;
                    if (3 < rtw_drv_log_level) {
                      local_50 = (uint)*(byte *)((int)piVar11 + 0xb47);
                      local_58._4_4_ = (uint)*(byte *)((int)piVar11 + 0xb46);
                      local_58._0_4_ = (char *)(uint)*(byte *)((int)piVar11 + 0xb45);
                      printk("%s%sRTW: bwmode=%d, ch_offset=%d, sgi_20m=%d,sgi_40m=%d\n",&_LC2,&_LC2
                             ,piVar11[5]);
                      if ((3 < rtw_drv_log_level) &&
                         (printk("%s%sRTW: ampdu_enable = %d\n",&_LC2,&_LC2,
                                 *(undefined1 *)((int)piVar11 + 0xb39)), 3 < rtw_drv_log_level)) {
                        local_58._0_4_ = (char *)(uint)*(byte *)((int)piVar11 + 0xb49);
                        printk("%s%sRTW: agg_enable_bitmap=%x, candidate_tid_bitmap=%x\n",&_LC2,
                               &_LC2,*(undefined1 *)(piVar11 + 0x2d2));
                        if (((3 < rtw_drv_log_level) &&
                            (((printk("%s%sRTW: capability=0x%x\n",&_LC2,&_LC2,
                                      *(undefined2 *)(piVar11 + 0x31d)), 3 < rtw_drv_log_level &&
                              (printk("%s%sRTW: flags=0x%x\n",&_LC2,&_LC2,piVar11[0x2f5]),
                              3 < rtw_drv_log_level)) &&
                             (printk("%s%sRTW: wpa_psk=0x%x\n",&_LC2,&_LC2,piVar11[799]),
                             3 < rtw_drv_log_level)))) &&
                           (((printk("%s%sRTW: wpa2_group_cipher=0x%x\n",&_LC2,&_LC2,piVar11[0x321])
                             , 3 < rtw_drv_log_level &&
                             (printk("%s%sRTW: wpa2_pairwise_cipher=0x%x\n",&_LC2,&_LC2,
                                     piVar11[0x323]), 3 < rtw_drv_log_level)) &&
                            (printk("%s%sRTW: qos_info=0x%x\n",&_LC2,&_LC2,
                                    *(undefined1 *)((int)piVar11 + 0xcbb)), 3 < rtw_drv_log_level)))
                           ) {
                          printk("%s%sRTW: dot118021XPrivacy=0x%x\n",&_LC2,&_LC2,piVar11[0x83]);
                        }
                      }
                    }
                  }
                }
              }
            }
            sta_rx_reorder_ctl_dump(0,piVar11 + -2);
          }
          piVar11 = (int *)iVar3;
        }
        piVar15 = piVar15 + 2;
      } while ((int *)(iVar12 + 0x14c8) != piVar15);
      __local_bh_enable_ip(0x7653a,0x200);
      break;
    case 0xb:
      if (uVar8 == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: disable driver ctrl vcs\n",&_LC2,&_LC2);
        }
        *(undefined1 *)(iVar12 + 0x4878) = 0;
      }
      else if (uVar8 == 1) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: enable driver ctrl vcs = %d\n",&_LC2,&_LC2,local_38);
        }
        iVar3 = 1;
        *(undefined1 *)(iVar12 + 0x4878) = 1;
        pcVar14 = local_2c[0];
        if ((char *)0x2 < local_2c[0]) {
          pcVar14 = (char *)0x4879;
        }
        if (local_2c[0] < (char *)0x3) {
          iVar3 = 0x4879;
        }
        else {
          pcVar14[iVar12] = '\x01';
        }
        if (local_2c[0] < (char *)0x3) {
          *(char *)(iVar12 + iVar3) = (char)pcVar14;
        }
      }
      break;
    case 0xc:
      if (uVar8 == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: dump rx packet (%d)\n",&_LC2,&_LC2,local_38);
        }
        rtw_hal_set_def_var(iVar12,8,local_2c);
      }
      else if (uVar8 == 1) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: dump tx packet (%d)\n",&_LC2,&_LC2,local_38);
        }
        rtw_hal_set_def_var(iVar12,0x18,local_2c);
      }
      break;
    case 0xe:
      if (uVar8 == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: disable driver ctrl rx_ampdu_factor\n",&_LC2,&_LC2);
        }
        *(undefined1 *)(iVar12 + 0x487b) = 0xff;
      }
      else if (uVar8 == 1) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: enable driver ctrl rx_ampdu_factor = %d\n",&_LC2,&_LC2,local_38);
          puVar7 = extraout_r2;
        }
        pcVar14 = local_2c[0];
        if ((char *)0x3 < local_2c[0]) {
          pcVar14 = (char *)0x487b;
          puVar7 = (uint *)0xff;
        }
        if (local_2c[0] < (char *)0x4) {
          puVar7 = (uint *)0x487b;
        }
        else {
          pcVar14[iVar12] = (char)puVar7;
        }
        if (local_2c[0] < (char *)0x4) {
          *(char *)(iVar12 + (int)puVar7) = (char)pcVar14;
        }
      }
      break;
    case 0xf:
      if (local_38 == (char *)0x0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: ###### silent reset test.......#####\n",&_LC2,&_LC2);
        }
        rtw_hal_sreset_reset(iVar12);
      }
      else {
        *(char **)(*(int *)(iVar12 + 0x4558) + 0x8378) = local_38;
      }
      break;
    case 0x10:
      dump_drv_version(0);
      break;
    case 0x11:
      if (local_38 != (char *)0x1) {
        if (*(char *)(iVar12 + 0x47d5) != '\x01' || local_38 != (char *)0x0) {
          if ((local_38 == (char *)0x2) ||
             (*(char *)(iVar12 + 0x47d5) == '\x02' && local_38 == (char *)0x0)) {
            linked_info_dump(iVar12,(uint)local_38 & 0xff);
            return 0;
          }
          return 0;
        }
      }
      *(undefined1 *)(iVar12 + 0x47d5) = uVar1;
      break;
    case 0x12:
      if (iVar12 == -0x2ab0 || (char *)0x3 < local_38) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: get rx_stbc=%d\n",&_LC2,&_LC2,*(undefined1 *)(iVar12 + 0x2ebb));
        }
      }
      else {
        *(undefined1 *)(iVar12 + 0x2ebb) = uVar1;
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: set rx_stbc=%d\n",&_LC2,&_LC2,(uint)local_38 & 0xff);
        }
      }
      break;
    case 0x13:
      if (iVar12 == -0x2ab0 || (char *)0x1 < local_38) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: get ampdu_enable=%d\n",&_LC2,&_LC2,*(undefined1 *)(iVar12 + 0x2eba));
        }
      }
      else {
        *(undefined1 *)(iVar12 + 0x2eba) = uVar1;
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: set ampdu_enable=%d\n",&_LC2,&_LC2,(uint)local_38 & 0xff);
        }
      }
      break;
    case 0x14:
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: get wifi_spec=%d\n",&_LC2,&_LC2,*(undefined1 *)(iVar12 + 0x2edb));
      }
      break;
    case 0x15:
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: ==>silent resete cnts:%d\n",&_LC2,&_LC2,
               *(undefined4 *)(*(int *)(iVar12 + 0x14) + 0xbc4));
      }
      break;
    case 0x19:
      if (uVar8 == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: driver disable LDPC\n",&_LC2,&_LC2);
        }
        *(undefined1 *)(iVar12 + 0x2ed0) = 0;
      }
      else if (uVar8 == 1) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: driver set LDPC cap = 0x%x\n",&_LC2,&_LC2,local_38);
        }
        *(byte *)(iVar12 + 0x2ed0) = (byte)local_2c[0] & 0x33;
      }
      break;
    case 0x1a:
      if (uVar8 == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: driver disable STBC\n",&_LC2,&_LC2);
        }
        *(undefined1 *)(iVar12 + 0x2ed1) = 0;
      }
      else if (uVar8 == 1) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: driver set STBC cap = 0x%x\n",&_LC2,&_LC2,local_38);
        }
        *(byte *)(iVar12 + 0x2ed1) = (byte)local_2c[0] & 0x33;
      }
      break;
    case 0x1b:
      if (uVar8 == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: disable driver ctrl max_rx_rate, reset to default_rate_set\n",&_LC2,&_LC2
                );
        }
        init_mlme_default_rate_set(iVar12);
        *(char *)(iVar12 + 0x2eb8) = (char)rtw_ht_enable;
      }
      else if (uVar8 == 1) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: enable driver ctrl max_rx_rate = 0x%x\n",&_LC2,&_LC2,local_38);
        }
        uVar2 = (uint)local_2c[0] & 0xff;
        if (uVar2 < 0xc) {
          *(undefined1 *)(iVar12 + 0x2eb8) = 0;
          pbVar9 = (byte *)(iVar12 + 0x720);
          do {
            pbVar9 = pbVar9 + 1;
            if (uVar2 < *pbVar9) {
              *pbVar9 = 0xff;
            }
          } while ((byte *)(iVar12 + 0x72d) != pbVar9);
        }
        else if (uVar2 < 0x1c) {
          uVar2 = 0;
          for (uVar13 = 0; (int)uVar13 < (int)(((uint)local_2c[0] & 0xff) - 0xb);
              uVar13 = uVar13 + 1) {
            uVar2 = uVar2 | 1 << (uVar13 & 0xff);
          }
          set_mcs_rate_by_mask(iVar12 + 0x72e,uVar2);
        }
      }
      break;
    case 0x1c:
      if (uVar8 == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: disable driver ctrl ampdu density\n",&_LC2,&_LC2);
        }
        *(undefined1 *)(iVar12 + 0x487a) = 0xff;
      }
      else if (uVar8 == 1) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: enable driver ctrl ampdu density = %d\n",&_LC2,&_LC2,local_38);
          puVar7 = extraout_r2_00;
        }
        pcVar14 = local_2c[0];
        if ((char *)0x7 < local_2c[0]) {
          pcVar14 = (char *)0x487a;
          puVar7 = (uint *)0xff;
        }
        if (local_2c[0] < (char *)0x8) {
          puVar7 = (uint *)0x487a;
        }
        else {
          pcVar14[iVar12] = (char)puVar7;
        }
        if (local_2c[0] < (char *)0x8) {
          *(char *)(iVar12 + (int)puVar7) = (char)pcVar14;
        }
      }
      break;
    case 0x1f:
      pcVar14 = local_38;
      if (0 < (int)local_38) {
        uVar2 = 0;
        pcVar14 = (char *)0x0;
        local_34 = local_38;
        do {
          iVar3 = ATOMIC_READ(*(int *)(iVar12 + 0x14) + 4);
          if (iVar3 == 1) {
            pcVar14 = local_34;
            goto LAB_00076c4e;
          }
          local_3c = ATOMIC_READ(*(int *)(iVar12 + 0x14) + 0xb6c);
          local_3c = local_3c & 4;
          if (local_3c != 0) {
            pcVar14 = local_34;
            goto LAB_00076c4e;
          }
          _rtw_write8(iVar12,7,_LANCHOR2);
          pcVar4 = (char *)_rtw_read32(iVar12,4);
          local_40 = (char *)_rtw_read32(iVar12,0x10250014);
          _rtw_write32(iVar12,0x10250014,0);
          rtw_msleep_os(0x32);
          pcVar5 = (char *)_rtw_sd_iread32(iVar12,4);
          _rtw_write32(iVar12,0x10250014,local_40);
          if ((pcVar4 != pcVar5) && (DAT_001c711c = DAT_001c711c + 1, 1 < rtw_drv_log_level)) {
            local_58._0_4_ = pcVar5;
            printk("%s%sRTW: ERROR d_data :0x%08x, i_data : 0x%08x\n",&_LC2,&_LC2,pcVar4);
          }
          if ((uint)_LANCHOR2 != (uint)pcVar5 >> 0x18) {
            DAT_001c7120 = DAT_001c7120 + 1;
            _rtw_write8(iVar12,7,0xaa);
            if (1 < rtw_drv_log_level) {
              local_58._0_4_ = pcVar5;
              printk("%s%sRTW: ERROR test_code :0x%02x, i_data : 0x%08x\n",&_LC2,&_LC2,_LANCHOR2);
            }
          }
          if (uVar2 == 100) {
            rtw_msleep_os(2000);
            if (rtw_drv_log_level < 4) {
              uVar2 = local_3c;
            }
            else {
              local_58._0_4_ = local_38;
              printk("%s%sRTW:  Indirect access testing..........%d/%d\n",&_LC2,&_LC2,pcVar14);
              uVar2 = local_3c;
            }
          }
          else {
            uVar2 = uVar2 + 1;
          }
          _LANCHOR2 = ~_LANCHOR2;
          rtw_msleep_os(0x32);
          pcVar14 = pcVar14 + 1;
        } while (local_38 != pcVar14);
        pcVar14 = local_34;
      }
LAB_00076c4e:
      if ((((3 < rtw_drv_log_level) &&
           (printk("%s%sRTW: ========Indirect access test=========\n",&_LC2,&_LC2),
           3 < rtw_drv_log_level)) &&
          (printk("%s%sRTW:  test_cnts = %d\n",&_LC2,&_LC2,pcVar14), 3 < rtw_drv_log_level)) &&
         ((printk("%s%sRTW:  direct & indirect read32 data missatch cnts = %d\n",&_LC2,&_LC2,
                  DAT_001c711c), 3 < rtw_drv_log_level &&
          (printk("%s%sRTW:  indirect rdata is not equal to wdata cnts = %d\n",&_LC2,&_LC2,
                  DAT_001c7120), 3 < rtw_drv_log_level)))) {
        printk("%s%sRTW: ========Indirect access test=========\n\n",&_LC2,&_LC2);
      }
      DAT_001c7120 = 0;
      DAT_001c711c = 0;
      break;
    case 0x20:
      if (uVar8 == 0xaa) {
        rtw_dump_rsvd_page(0,iVar12,((uint)local_38 & 0xffffff) >> 0x10,(uint)local_38 & 0xff);
      }
      else {
        local_58._0_4_ = (char *)((uint)local_38 & 0xffff);
        rtw_dump_fifo(0,iVar12,uVar13 & 0xf,(uint)local_38 >> 0x10);
      }
      break;
    case 0x23:
      if (3 < rtw_drv_log_level) {
        puVar10 = &_LC356;
        if (local_38 == (char *)0x1) {
          puVar10 = &_LC355;
        }
        printk("%s%sRTW: turn %s the bNotifyChannelChange Variable\n",&_LC2,&_LC2,puVar10);
      }
      *(char *)(iVar12 + 0x47d6) = (char)local_2c[0];
      break;
    case 0x24:
      if (3 < rtw_drv_log_level) {
        puVar10 = &_LC356;
        if (local_38 == (char *)0x1) {
          puVar10 = &_LC355;
        }
        printk("%s%sRTW: turn %s the bShowGetP2PState Variable\n",&_LC2,&_LC2,puVar10);
      }
      *(char *)(iVar12 + 0x47d8) = (char)local_2c[0];
      break;
    case 0xaa:
      if (((uint)local_38 & 0x40) != 0) {
        local_2c[0] = (char *)0xff;
      }
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: chang data rate to :0x%02x\n",&_LC2,&_LC2,local_2c[0]);
      }
      *(char *)(iVar12 + 0x4863) = (char)local_2c[0];
      break;
    case 0xdd:
      if (local_38 == (char *)0x0) {
        mac_reg_dump(0,iVar12);
      }
      else if (local_38 == (char *)0x1) {
        bb_reg_dump(0,iVar12);
      }
      else if (local_38 == (char *)0x2) {
        rf_reg_dump(0,iVar12);
      }
      else if (local_38 == (char *)0xb) {
        bb_reg_dump_ex(0,iVar12);
      }
      break;
    case 0xee:
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW:  === please control /proc  to trun on/off PHYDM func ===\n",&_LC2,&_LC2);
      }
      break;
    case 0xfd:
      _rtw_write8(iVar12,0xc50,uVar13 & 0xff);
      if (3 < rtw_drv_log_level) {
        uVar6 = _rtw_read8(iVar12,0xc50);
        printk("%s%sRTW: wr(0xc50)=0x%x\n",&_LC2,&_LC2,uVar6);
      }
      _rtw_write8(iVar12,0xc58,uVar13 & 0xff);
      if (3 < rtw_drv_log_level) {
        uVar6 = _rtw_read8(iVar12,0xc58);
        printk("%s%sRTW: wr(0xc58)=0x%x\n",&_LC2,&_LC2,uVar6);
      }
      break;
    case 0xfe:
      if (3 < rtw_drv_log_level) {
        uVar6 = _rtw_read8(iVar12,0xc50);
        printk("%s%sRTW: rd(0xc50)=0x%x\n",&_LC2,&_LC2,uVar6);
        if (3 < rtw_drv_log_level) {
          uVar6 = _rtw_read8(iVar12,0xc58);
          printk("%s%sRTW: rd(0xc58)=0x%x\n",&_LC2,&_LC2,uVar6);
        }
      }
      break;
    case 0xff:
      if (3 < rtw_drv_log_level) {
        uVar6 = _rtw_read32(iVar12,0x210);
        printk("%s%sRTW: dbg(0x210)=0x%x\n",&_LC2,&_LC2,uVar6);
        if (3 < rtw_drv_log_level) {
          uVar6 = _rtw_read32(iVar12,0x608);
          printk("%s%sRTW: dbg(0x608)=0x%x\n",&_LC2,&_LC2,uVar6);
          if (3 < rtw_drv_log_level) {
            uVar6 = _rtw_read32(iVar12,0x280);
            printk("%s%sRTW: dbg(0x280)=0x%x\n",&_LC2,&_LC2,uVar6);
            if (3 < rtw_drv_log_level) {
              uVar6 = _rtw_read32(iVar12,0x284);
              printk("%s%sRTW: dbg(0x284)=0x%x\n",&_LC2,&_LC2,uVar6);
              if (3 < rtw_drv_log_level) {
                uVar6 = _rtw_read32(iVar12,0x288);
                printk("%s%sRTW: dbg(0x288)=0x%x\n",&_LC2,&_LC2,uVar6);
                if (3 < rtw_drv_log_level) {
                  uVar6 = _rtw_read32(iVar12,0x664);
                  printk("%s%sRTW: dbg(0x664)=0x%x\n",&_LC2,&_LC2,uVar6);
                  if ((3 < rtw_drv_log_level) &&
                     (printk("%s%sRTW: \n",&_LC2,&_LC2), 3 < rtw_drv_log_level)) {
                    uVar6 = _rtw_read32(iVar12,0x430);
                    printk("%s%sRTW: dbg(0x430)=0x%x\n",&_LC2,&_LC2,uVar6);
                    if (3 < rtw_drv_log_level) {
                      uVar6 = _rtw_read32(iVar12,0x438);
                      printk("%s%sRTW: dbg(0x438)=0x%x\n",&_LC2,&_LC2,uVar6);
                      if (3 < rtw_drv_log_level) {
                        uVar6 = _rtw_read32(iVar12,0x440);
                        printk("%s%sRTW: dbg(0x440)=0x%x\n",&_LC2,&_LC2,uVar6);
                        if (3 < rtw_drv_log_level) {
                          uVar6 = _rtw_read32(iVar12,0x458);
                          printk("%s%sRTW: dbg(0x458)=0x%x\n",&_LC2,&_LC2,uVar6);
                          if (3 < rtw_drv_log_level) {
                            uVar6 = _rtw_read32(iVar12,0x484);
                            printk("%s%sRTW: dbg(0x484)=0x%x\n",&_LC2,&_LC2,uVar6);
                            if (3 < rtw_drv_log_level) {
                              uVar6 = _rtw_read32(iVar12,0x488);
                              printk("%s%sRTW: dbg(0x488)=0x%x\n",&_LC2,&_LC2,uVar6);
                              if (3 < rtw_drv_log_level) {
                                uVar6 = _rtw_read32(iVar12,0x444);
                                printk("%s%sRTW: dbg(0x444)=0x%x\n",&_LC2,&_LC2,uVar6);
                                if (3 < rtw_drv_log_level) {
                                  uVar6 = _rtw_read32(iVar12,0x448);
                                  printk("%s%sRTW: dbg(0x448)=0x%x\n",&_LC2,&_LC2,uVar6);
                                  if (3 < rtw_drv_log_level) {
                                    uVar6 = _rtw_read32(iVar12,0x44c);
                                    printk("%s%sRTW: dbg(0x44c)=0x%x\n",&_LC2,&_LC2,uVar6);
                                    if (3 < rtw_drv_log_level) {
                                      uVar6 = _rtw_read32(iVar12,0x450);
                                      printk("%s%sRTW: dbg(0x450)=0x%x\n",&_LC2,&_LC2,uVar6);
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}
