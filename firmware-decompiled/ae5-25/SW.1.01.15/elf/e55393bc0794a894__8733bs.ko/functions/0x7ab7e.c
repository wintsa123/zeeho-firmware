// 功能：实现 cfg80211_rtw_connect：初始化、分配或创建对象并建立所需关联；调用 printk、s、FUN_0007ab04、FUN_0007aa00、rtw_ps_deny，使用字符串 "%s%sRTW: =>%s(%s) - Start to Connection "，并访问全局量 LAB_0007ac96，按多分支选择处理路径。
// 名称：cfg80211_rtw_connect
// 地址：0x7ab7e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint cfg80211_rtw_connect(undefined4 param_1,uint param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  uint local_88;
  uint local_84;
  char *local_80;
  uint local_7c;
  uint local_78;
  char local_6d;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  uint local_58;
  undefined4 local_52;
  undefined2 local_4e;
  int local_4c;
  undefined1 auStack_48 [36];

  iVar9 = *(int *)(param_2 + 0x480);
  *(undefined1 *)(iVar9 + 0x46e8) = 1;
  if ((3 < rtw_drv_log_level) &&
     (local_88 = param_2,
     printk("%s%sRTW: =>%s(%s) - Start to Connection\n",&_LC1,&_LC1,"cfg80211_rtw_connect"),
     3 < rtw_drv_log_level)) {
    local_7c = param_3[6];
    local_80 = (char *)(uint)*(byte *)((int)param_3 + 0x6d);
    local_84 = (uint)*(byte *)(param_3 + 0x1b);
    local_88 = param_3[0x1a];
    printk("%s%sRTW: privacy=%d, key=%p, key_len=%d, key_idx=%d, auth_type=%d\n",&_LC1,&_LC1,
           (char)param_3[9]);
  }
  iVar2 = FUN_0007ab04(param_3);
  if (iVar2 == 0) {
LAB_0007ac96:
    if (*(char *)(iVar9 + 0x4741) == '\0') goto LAB_0007abe0;
    if (rtw_drv_log_level < 4) {
      uVar8 = 0xfffffff0;
      goto LAB_0007ac14;
    }
    printk("%s%sRTW: %s wdev_priv.block is set\n",&_LC1,&_LC1,"cfg80211_rtw_connect");
    uVar8 = 0xfffffff0;
  }
  else {
    param_3[6] = 4;
    *(undefined1 *)(iVar9 + 0x1dfe) = 4;
    *(undefined1 *)(iVar9 + 0x1dfd) = 3;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s set sme->auth_type for SAE compat\n",&_LC1,&_LC1,"cfg80211_rtw_connect");
      goto LAB_0007ac96;
    }
    if (*(char *)(iVar9 + 0x4741) != '\0') {
      uVar8 = 0xfffffff0;
      goto LAB_0007ac14;
    }
LAB_0007abe0:
    if ((*(uint *)(iVar9 + 0x18) & 0x81) == 0) {
LAB_0007abe8:
      if (param_3[4] == 0) {
        uVar8 = 0xffffffea;
      }
      else {
        uVar8 = param_3[5];
        if (uVar8 != 0) goto LAB_0007abf8;
        uVar8 = 0xffffffea;
      }
    }
    else {
      FUN_0007aa00(param_1,param_2);
      if (3 < rtw_drv_log_level) {
        local_88 = *(uint *)(iVar9 + 0x18);
        printk("%s%sRTW: %s disconnect before connecting! fw_state=0x%x\n",&_LC1,&_LC1,
               "cfg80211_rtw_connect");
        goto LAB_0007abe8;
      }
      if (param_3[4] == 0) {
        uVar8 = 0xffffffea;
        goto LAB_0007ac14;
      }
      uVar8 = param_3[5];
      if (uVar8 == 0) {
        uVar8 = 0xffffffea;
        goto LAB_0007ac14;
      }
LAB_0007abf8:
      if (uVar8 < 0x21) {
        rtw_ps_deny(iVar9,2);
        iVar2 = _rtw_pwr_wakeup(iVar9,2000,"cfg80211_rtw_connect");
        uVar8 = 0xffffffff;
        if (iVar2 != 0) {
          rtw_mi_scan_abort(iVar9,1);
          rtw_join_abort_timeout(iVar9,300);
          _rtw_memset(&local_4c,0,0x24);
          local_4c = param_3[5];
          _rtw_memcpy(auStack_48,param_3[4]);
          if (3 < rtw_drv_log_level) {
            local_88 = param_3[5];
            printk("%s%sRTW: ssid=%s, len=%zu\n",&_LC1,&_LC1,auStack_48);
            puVar4 = (undefined1 *)param_3[2];
            if ((puVar4 != (undefined1 *)0x0) && (3 < rtw_drv_log_level)) {
              local_78 = (uint)(byte)puVar4[5];
              local_7c = (uint)(byte)puVar4[4];
              local_80 = (char *)(uint)(byte)puVar4[3];
              local_84 = (uint)(byte)puVar4[2];
              local_88 = (uint)(byte)puVar4[1];
              printk("%s%sRTW: bssid=%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC1,&_LC1,*puVar4);
            }
          }
          *(undefined4 *)(iVar9 + 0x1e10) = 1;
          *(undefined4 *)(iVar9 + 0x16fc) = 0;
          *(undefined4 *)(iVar9 + 0x17e4) = 0;
          *(undefined4 *)(iVar9 + 0x16f8) = 0;
          *(undefined4 *)(iVar9 + 0x1e0c) = 0;
          *(undefined1 *)(iVar9 + 0x1dfd) = 0;
          *(undefined1 *)(iVar9 + 0x1dff) = 1;
          uVar8 = param_3[0xb];
          if (3 < rtw_drv_log_level) {
            local_88 = uVar8;
            printk("%s%sRTW: %s, wpa_version=%d\n",&_LC1,&_LC1,"rtw_cfg80211_set_wpa_version");
          }
          if (uVar8 == 0) {
            *(undefined4 *)(iVar9 + 0x1e0c) = 0;
          }
          else if ((uVar8 & 3) != 0) {
            *(undefined4 *)(iVar9 + 0x1e0c) = 4;
          }
          iVar2 = iVar9 + 0x16f8;
          uVar8 = FUN_0007916c(iVar2,param_3[6]);
          if (-1 < (int)uVar8) {
            if (3 < rtw_drv_log_level) {
              local_88 = param_3[8];
              printk("%s%sRTW: %s, ie_len=%zu\n",&_LC1,&_LC1,"cfg80211_rtw_connect");
            }
            iVar11 = param_3[7];
            uVar10 = param_3[8];
            local_6c = 0;
            local_68 = 0;
            local_6d = '\0';
            local_64 = 0;
            local_60 = 0;
            local_5c = 0;
            local_52 = 0;
            local_4e = 0;
            if (uVar10 == 0 || iVar11 == 0) {
              *(uint *)(iVar9 + 0x18) = *(uint *)(iVar9 + 0x18) & 0xfffffeff;
              rtw_mi_update_iface_status((uint *)(iVar9 + 0x18),0x100);
LAB_0007ae88:
              uVar8 = 0;
              if ((param_3[0xd] == 0) ||
                 (uVar8 = FUN_000791f0(iVar2,param_3[0xe],1), -1 < (int)uVar8)) {
                if (((char)param_3[0x1b] == '\0') || (param_3[0x1a] == 0)) {
LAB_0007b5fa:
                  uVar8 = FUN_000791f0(iVar2,param_3[0xc],0);
                  if ((int)uVar8 < 0) {
                    return uVar8;
                  }
                  if (param_3[0x13] != 0) {
                    uVar8 = param_3[0x14];
                    if (3 < rtw_drv_log_level) {
                      local_88 = uVar8;
                      printk("%s%sRTW: %s, key_mgt=0x%x\n",&_LC1,&_LC1,"rtw_cfg80211_set_key_mgt");
                    }
                    if (uVar8 == 0xfac01) {
                      *(undefined4 *)(iVar9 + 0x16f8) = 2;
                      *(undefined4 *)(iVar9 + 7000) = 1;
                      uVar8 = 0;
                    }
                    else if (uVar8 == 0xfac02) {
                      *(undefined4 *)(iVar9 + 0x16f8) = 2;
                      *(undefined4 *)(iVar9 + 7000) = 2;
                      uVar8 = 0;
                    }
                    else if (uVar8 == 0xfac08) {
                      *(undefined4 *)(iVar9 + 7000) = 8;
                      uVar8 = 0;
                    }
                    else if (rtw_drv_log_level < 4) {
                      uVar8 = 0;
                    }
                    else {
                      printk("%s%sRTW: Invalid key mgt: 0x%x\n",&_LC1,&_LC1,uVar8);
                      uVar8 = 0;
                    }
                  }
                  rtw_set_802_11_authentication_mode(iVar9,*(undefined4 *)(iVar9 + 0x1e0c));
                  if (*param_3 == 0) {
                    uVar7 = 0;
                  }
                  else {
                    uVar7 = *(undefined2 *)(*param_3 + 6);
                  }
                  iVar2 = rtw_set_802_11_connect(iVar9,param_3[2],&local_4c,uVar7);
                  if (iVar2 == 0) {
                    uVar8 = 0xffffffff;
                  }
                  else {
                    *(int *)(((uint)&local_88 & 0xffffe000) + 4) =
                         *(int *)(((uint)&local_88 & 0xffffe000) + 4) + 0x200;
                    if (*(int *)(iVar9 + 0x46f0) != 0) {
                      _rtw_mfree(*(int *)(iVar9 + 0x46f0),0xd8);
                      *(undefined4 *)(iVar9 + 0x46f0) = 0;
                      if (3 < rtw_drv_log_level) {
                        local_88 = param_2;
                        printk("%s%sRTW: %s(%s) free existing connect_req\n",&_LC1,&_LC1,
                               "cfg80211_rtw_connect");
                      }
                    }
                    iVar2 = _rtw_malloc(0xd8);
                    *(int *)(iVar9 + 0x46f0) = iVar2;
                    if (iVar2 == 0) {
                      if (2 < rtw_drv_log_level) {
                        local_88 = param_2;
                        printk("%s%sRTW: WARN %s(%s) alloc connect_req fail\n",&_LC1,&_LC1,
                               "cfg80211_rtw_connect");
                      }
                    }
                    else {
                      _rtw_memcpy(iVar2,param_3,0xd8);
                    }
                    __local_bh_enable_ip(0x7b730,0x200);
                    if (3 < rtw_drv_log_level) {
                      local_84 = *(uint *)(iVar9 + 0x17e4);
                      local_88 = *(uint *)(iVar9 + 0x16fc);
                      printk("%s%sRTW: set ssid:dot11AuthAlgrthm=%d, dot11PrivacyAlgrthm=%d, dot118021XGrpPrivacy=%d\n"
                             ,&_LC1,&_LC1,*(undefined4 *)(iVar9 + 0x16f8));
                    }
                  }
                }
                else {
                  if (3 < rtw_drv_log_level) {
                    printk("%s%sRTW: %s(): Shared/Auto WEP\n",&_LC1,&_LC1,"cfg80211_rtw_connect");
                  }
                  bVar1 = *(byte *)((int)param_3 + 0x6d);
                  if (*(byte *)(param_3 + 0x1b) == 0 || 4 < bVar1) {
                    uVar8 = 0xffffffea;
                  }
                  else {
                    if (*(byte *)(param_3 + 0x1b) < 6) {
                      puVar6 = (undefined4 *)_rtw_malloc(0x11);
                      if (puVar6 == (undefined4 *)0x0) {
LAB_0007b870:
                        if (rtw_drv_log_level < 4) {
                          uVar8 = 0xfffffff4;
                        }
                        else {
                          printk("%s%sRTW:  wpa_set_encryption: pwep allocate fail !!!\n",&_LC1,
                                 &_LC1);
                          uVar8 = 0xfffffff4;
                        }
                        goto LAB_0007ad3a;
                      }
                      _rtw_memset(puVar6,0,0x11);
                      puVar6[2] = 5;
                      *puVar6 = 0x11;
                      uVar12 = 0x11;
                    }
                    else {
                      puVar6 = (undefined4 *)_rtw_malloc(0x19);
                      if (puVar6 == (undefined4 *)0x0) goto LAB_0007b870;
                      _rtw_memset(puVar6,0,0x19);
                      puVar6[2] = 0xd;
                      *puVar6 = 0x19;
                      *(undefined4 *)(iVar9 + 0x16fc) = 5;
                      *(undefined4 *)(iVar9 + 0x17e4) = 5;
                      uVar12 = 0x19;
                    }
                    puVar6[1] = bVar1 | 0x80000000;
                    _rtw_memcpy(puVar6 + 3,param_3[0x1a],puVar6[2]);
                    iVar11 = rtw_set_802_11_add_wep(iVar9,puVar6);
                    if (iVar11 == 0) {
                      _rtw_mfree(puVar6,uVar12);
                      uVar8 = 0xffffffa1;
                    }
                    else {
                      _rtw_mfree(puVar6,uVar12);
                      if (-1 < (int)uVar8) goto LAB_0007b5fa;
                    }
                  }
                }
              }
            }
            else {
              if (uVar10 < 0x401) {
                uVar3 = _rtw_zmalloc(uVar10);
                if (uVar3 == 0) {
                  uVar8 = 0xfffffff4;
                }
                else {
                  _rtw_memcpy(uVar3,iVar11,uVar10);
                  if (3 < rtw_drv_log_level) {
                    printk("%s%sRTW: set wpa_ie(length:%zu):\n",&_LC1,&_LC1,uVar10);
                  }
                  local_88 = uVar3;
                  local_84 = uVar10;
                  RTW_BUF_DUMP_SEL(4,0,0);
                  if (uVar10 < 4) {
                    uVar8 = 0xffffffff;
                  }
                  else {
                    iVar11 = rtw_get_wpa_ie(uVar3,&local_64,uVar10);
                    if ((iVar11 != 0) && (0 < local_64)) {
                      local_88 = 0;
                      iVar5 = rtw_parse_wpa_ie(iVar11,local_64 + 2,&local_6c,&local_68);
                      if (iVar5 == 1) {
                        *(undefined4 *)(iVar9 + 0x16f8) = 2;
                        *(undefined4 *)(iVar9 + 0x1e0c) = 4;
                        _rtw_memcpy(iVar9 + 0x2488,iVar11,local_64 + 2);
                        if (3 < rtw_drv_log_level) {
                          printk("%s%sRTW: got wpa_ie, wpa_ielen:%u\n",&_LC1,&_LC1,local_64);
                        }
                      }
                    }
                    iVar11 = rtw_get_wpa2_ie(uVar3,&local_60,uVar10);
                    if ((iVar11 != 0) && (0 < local_60)) {
                      local_7c = 0;
                      local_80 = &local_6d;
                      local_84 = 0;
                      local_88 = 0;
                      iVar5 = rtw_parse_wpa2_ie(iVar11,local_60 + 2,&local_6c,&local_68);
                      if (iVar5 == 1) {
                        *(undefined4 *)(iVar9 + 0x16f8) = 2;
                        *(undefined4 *)(iVar9 + 0x1e0c) = 7;
                        _rtw_memcpy(iVar9 + 0x2488,iVar11,local_60 + 2);
                        if (3 < rtw_drv_log_level) {
                          printk("%s%sRTW: got wpa2_ie, wpa2_ielen:%u\n",&_LC1,&_LC1,local_60);
                        }
                      }
                      iVar11 = rtw_get_ie(uVar3,0xf4,&local_5c,uVar10);
                      if ((iVar11 == 0) || (local_5c < 1)) {
                        _rtw_memset(iVar9 + 0x1de4,0,0x10);
                        *(undefined4 *)(iVar9 + 0x1df4) = 0;
                      }
                      else if (local_5c + 2 < 0x11) {
                        _rtw_memset(iVar9 + 0x1de4,0,0x10);
                        *(int *)(iVar9 + 0x1df4) = local_5c + 2;
                        _rtw_memcpy(iVar9 + 0x1de4,iVar11);
                      }
                      else if (1 < rtw_drv_log_level) {
                        printk("%s%sRTW: ERROR %s:no more buf to save RSNX Cap!\n",&_LC1,&_LC1,
                               "rtw_cfg80211_set_wpa_ie");
                      }
                    }
                    if (local_6c == 0) {
                      local_6c = 1;
                      if (local_68 != 0) {
switchD_0007b014_caseD_1:
                        *(undefined4 *)(iVar9 + 0x17e4) = 0;
                        *(undefined4 *)(iVar9 + 0x1e10) = 1;
                        goto switchD_0007b1b2_caseD_3;
                      }
LAB_0007affa:
                      local_68 = 1;
                      if (local_6c < 0x21) {
                        if (0 < local_6c) {
                          switch(local_6c) {
                          case 1:
                            goto switchD_0007b014_caseD_1;
                          case 2:
                            goto switchD_0007b014_caseD_2;
                          case 4:
                            goto switchD_0007b014_caseD_4;
                          case 8:
                            goto switchD_0007b014_caseD_8;
                          case 0x10:
                            goto switchD_0007b014_caseD_10;
                          case 0x20:
                            goto switchD_0007b014_caseD_20;
                          }
                        }
                      }
                      else {
                        if (local_6c == 0x40) {
LAB_0007b290:
                          *(undefined4 *)(iVar9 + 0x17e4) = 0x17;
                          *(undefined4 *)(iVar9 + 0x1e10) = 6;
                          goto switchD_0007b1b2_caseD_3;
                        }
                        if (local_6c == 0x80) goto LAB_0007b1de;
                      }
switchD_0007b014_caseD_3:
                      *(undefined4 *)(iVar9 + 0x16fc) = 0;
                      *(undefined4 *)(iVar9 + 0x1e10) = 1;
                    }
                    else {
                      if (local_68 == 0) goto LAB_0007affa;
                      if (local_6c < 0x21) {
                        switch(local_6c) {
                        case 1:
                          goto switchD_0007b014_caseD_1;
                        case 2:
switchD_0007b014_caseD_2:
                          *(undefined4 *)(iVar9 + 0x17e4) = 1;
                          *(undefined4 *)(iVar9 + 0x1e10) = 0;
                          break;
                        case 4:
switchD_0007b014_caseD_4:
                          *(undefined4 *)(iVar9 + 0x17e4) = 5;
                          *(undefined4 *)(iVar9 + 0x1e10) = 0;
                          break;
                        case 8:
switchD_0007b014_caseD_8:
                          *(undefined4 *)(iVar9 + 0x17e4) = 2;
                          *(undefined4 *)(iVar9 + 0x1e10) = 4;
                          break;
                        case 0x10:
switchD_0007b014_caseD_10:
                          *(undefined4 *)(iVar9 + 0x17e4) = 4;
                          *(undefined4 *)(iVar9 + 0x1e10) = 6;
                          break;
                        case 0x20:
switchD_0007b014_caseD_20:
                          *(undefined4 *)(iVar9 + 0x17e4) = 7;
                          *(undefined4 *)(iVar9 + 0x1e10) = 6;
                        }
                      }
                      else {
                        if (local_6c == 0x40) goto LAB_0007b290;
                        if (local_6c != 0x80) goto switchD_0007b1b2_caseD_3;
LAB_0007b1de:
                        *(undefined4 *)(iVar9 + 0x17e4) = 0x14;
                        *(undefined4 *)(iVar9 + 0x1e10) = 6;
                      }
switchD_0007b1b2_caseD_3:
                      if (local_68 < 0x21) {
                        switch(local_68) {
                        case 1:
                          goto switchD_0007b014_caseD_3;
                        case 2:
                          *(undefined4 *)(iVar9 + 0x16fc) = 1;
                          *(undefined4 *)(iVar9 + 0x1e10) = 0;
                          break;
                        case 4:
                          *(undefined4 *)(iVar9 + 0x16fc) = 5;
                          *(undefined4 *)(iVar9 + 0x1e10) = 0;
                          break;
                        case 8:
                          *(undefined4 *)(iVar9 + 0x16fc) = 2;
                          *(undefined4 *)(iVar9 + 0x1e10) = 4;
                          break;
                        case 0x10:
                          *(undefined4 *)(iVar9 + 0x16fc) = 4;
                          *(undefined4 *)(iVar9 + 0x1e10) = 6;
                          break;
                        case 0x20:
                          *(undefined4 *)(iVar9 + 0x16fc) = 7;
                          *(undefined4 *)(iVar9 + 0x1e10) = 6;
                        }
                      }
                      else if (local_68 == 0x40) {
                        *(undefined4 *)(iVar9 + 0x16fc) = 0x17;
                        *(undefined4 *)(iVar9 + 0x1e10) = 6;
                      }
                      else if (local_68 == 0x80) {
                        *(undefined4 *)(iVar9 + 0x16fc) = 0x14;
                        *(undefined4 *)(iVar9 + 0x1e10) = 6;
                      }
                    }
                    if (local_6d == '\x01') {
                      if (rtw_drv_log_level < 4) {
                        uVar8 = 0xffffffea;
                      }
                      else {
                        local_88 = *(uint *)(iVar9 + 0x463c);
                        printk("%s%sRTW: %s(%s) invalid MFP setting\n",&_LC1,&_LC1,
                               "rtw_cfg80211_set_wpa_ie");
                        uVar8 = 0xffffffea;
                      }
                    }
                    else {
                      *(char *)(iVar9 + 0x1b54) = local_6d;
                      iVar11 = rtw_get_wps_ie(uVar3,uVar10,0,&local_58);
                      if ((iVar11 == 0) || (local_58 == 0)) {
                        *(uint *)(iVar9 + 0x18) = *(uint *)(iVar9 + 0x18) & 0xfffffeff;
                        rtw_mi_update_iface_status((uint *)(iVar9 + 0x18),0x100);
                      }
                      else {
                        if (3 < rtw_drv_log_level) {
                          printk("%s%sRTW: got wps_ie, wps_ielen:%u\n",&_LC1,&_LC1);
                        }
                        uVar8 = local_58;
                        if (0x1ff < local_58) {
                          uVar8 = 0x200;
                        }
                        *(uint *)(iVar9 + 0x1d5c) = uVar8;
                        _rtw_memcpy(iVar9 + 0x1b5c,iVar11);
                        *(uint *)(iVar9 + 0x18) = *(uint *)(iVar9 + 0x18) | 0x100;
                        rtw_mi_update_iface_status((uint *)(iVar9 + 0x18),0x100);
                      }
                      iVar11 = rtw_get_owe_ie(uVar3,uVar10,0,&local_58);
                      if ((iVar11 != 0) && (local_58 != 0)) {
                        if (3 < rtw_drv_log_level) {
                          printk("%s%sRTW: got owe_ie, owe_ielen:%u\n",&_LC1,&_LC1);
                        }
                        if (0x7f < local_58) {
                          local_58 = 0x80;
                        }
                        *(uint *)(iVar9 + 0x1de0) = local_58;
                        _rtw_memcpy(iVar9 + 0x1d60,iVar11);
                      }
                      local_58 = 0;
                      iVar11 = rtw_get_p2p_ie(uVar3,uVar10,0,&local_58);
                      if (iVar11 != 0) {
                        if (*(int *)(iVar9 + 0x66c) != 0) {
                          uVar12 = *(undefined4 *)(iVar9 + 0x670);
                          *(undefined4 *)(iVar9 + 0x670) = 0;
                          _rtw_mfree(*(int *)(iVar9 + 0x66c),uVar12);
                          *(undefined4 *)(iVar9 + 0x66c) = 0;
                        }
                        iVar5 = _rtw_malloc(local_58);
                        *(int *)(iVar9 + 0x66c) = iVar5;
                        if (iVar5 == 0) {
                          if (3 < rtw_drv_log_level) {
                            local_88 = 0x1058;
                            printk("%s%sRTW: %s()-%d: rtw_malloc() ERROR!\n",&_LC1,&_LC1,
                                   "rtw_cfg80211_set_wpa_ie");
                          }
                          uVar8 = 0;
                          goto LAB_0007ae78;
                        }
                        _rtw_memcpy(iVar5,iVar11,local_58);
                        *(uint *)(iVar9 + 0x670) = local_58;
                      }
                      local_58 = 0;
                      iVar11 = rtw_get_wfd_ie(uVar3,uVar10,0,&local_58);
                      if ((iVar11 == 0) ||
                         (iVar11 = rtw_mlme_update_wfd_ie_data(iVar9 + 0x18,4,iVar11,local_58),
                         iVar11 == 1)) {
                        if (*(uint *)(iVar9 + 0x16fc) < 0x18) {
                          if ((0x90009cU >> (*(uint *)(iVar9 + 0x16fc) & 0xff) & 1) == 0) {
                            uVar8 = 0;
                          }
                          else {
                            rtw_hal_set_hwreg(iVar9,0xf,&local_52);
                            uVar8 = 0;
                          }
                        }
                        else {
                          uVar8 = 0;
                        }
                      }
                      else {
                        uVar8 = 0;
                      }
                    }
                  }
LAB_0007ae78:
                  _rtw_mfree(uVar3,uVar10);
                  if (uVar8 == 0) goto LAB_0007ae88;
                }
              }
              else {
                uVar8 = 0xffffffea;
              }
              *(uint *)(iVar9 + 0x18) = *(uint *)(iVar9 + 0x18) & 0xfffffeff;
              rtw_mi_update_iface_status((uint *)(iVar9 + 0x18),0x100);
            }
          }
        }
LAB_0007ad3a:
        rtw_ps_deny_cancel(iVar9,2);
      }
      else {
        uVar8 = 0xfffffff9;
      }
    }
  }
  if (3 < rtw_drv_log_level) {
    local_88 = uVar8;
    printk("%s%sRTW: <=%s, ret %d\n",&_LC1,&_LC1,"cfg80211_rtw_connect");
  }
LAB_0007ac14:
  *(undefined1 *)(iVar9 + 0x46e8) = 0;
  return uVar8;
}
