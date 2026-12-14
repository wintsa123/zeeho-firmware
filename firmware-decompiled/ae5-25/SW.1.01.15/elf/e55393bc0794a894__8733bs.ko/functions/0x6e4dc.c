// 功能：实现 rtw_p2p_set：设置、写入或发送数据；调用 printk、_rtw_memcmp、rtw_p2p_enable、set_channel_bwmode、_rtw_memset，使用字符串 "%s%sRTW: [%s] extra = %s "，并访问全局量 LAB_0006e52c，根据条件分支处理。
// 名称：rtw_p2p_set
// 地址：0x6e4dc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_p2p_set(int param_1,undefined4 param_2,int param_3,char *param_4)

{
  char *pcVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  size_t sVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  ushort uVar12;
  char *pcVar13;
  int *piVar14;
  undefined1 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined2 *puVar18;
  undefined1 *puVar19;
  int iVar20;
  char *pcVar21;
  uint uVar22;
  undefined1 *puVar23;
  undefined4 uVar24;
  char *local_88;
  size_t local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  char local_60 [6];
  undefined2 local_5a;
  undefined4 local_58 [13];

  uVar24 = *(undefined4 *)(param_1 + 0x480);
  if (3 < rtw_drv_log_level) {
    local_88 = param_4;
    printk("%s%sRTW: [%s] extra = %s\n",&_LC2,&_LC2,"rtw_p2p_set");
  }
  iVar6 = _rtw_memcmp(param_4,"enable=",7);
  if (iVar6 != 0) {
    iVar17 = *(int *)(param_1 + 0x480);
    cVar5 = param_4[7];
    if (cVar5 == '0') {
LAB_0006e52c:
      rtw_p2p_enable(iVar17,0);
      iVar6 = 0;
    }
    else {
      if (cVar5 == '1') {
        uVar10 = 1;
      }
      else if (cVar5 == '2') {
        uVar10 = 2;
      }
      else {
        if (cVar5 != '3') goto LAB_0006e52c;
        uVar10 = 3;
      }
      iVar20 = rtw_p2p_enable(iVar17,uVar10);
      iVar6 = 0;
      if (iVar20 != 0) {
        if (*(int *)(iVar17 + 0x437c) == 2) {
          uVar2 = *(undefined1 *)(iVar17 + 0x4390);
          *(undefined1 *)(iVar17 + 0x4391) = uVar2;
          uVar11 = 0;
          uVar3 = 0;
        }
        else {
          uVar2 = *(undefined1 *)(iVar17 + 0x6c8);
          *(undefined1 *)(iVar17 + 0x4391) = uVar2;
          uVar3 = *(undefined1 *)(iVar17 + 0x6ca);
          uVar11 = *(undefined1 *)(iVar17 + 0x6c9);
        }
        set_channel_bwmode(iVar17,uVar2,uVar3,uVar11);
        iVar6 = 0;
      }
    }
    goto LAB_0006e536;
  }
  local_80 = _rtw_memcmp(param_4,"setDN=",6);
  if (local_80 != 0) {
    uVar12 = *(short *)(param_3 + 4) - 6;
    *(ushort *)(param_3 + 4) = uVar12;
    iVar17 = *(int *)(param_1 + 0x480);
    if (3 < rtw_drv_log_level) {
      local_84 = uVar12 - 1;
      local_88 = param_4 + 6;
      printk("%s%sRTW: [%s] %s %d\n",&_LC2,&_LC2,"rtw_p2p_setDN");
    }
    iVar8 = iVar17 + 0x43b0;
    _rtw_memset(iVar8,0,0x20);
    iVar20 = *(ushort *)(param_3 + 4) - 1;
    iVar6 = 0;
    if (iVar20 < 0x21) {
      _rtw_memcpy(iVar8,param_4 + 6);
      *(short *)(iVar17 + 0x43d0) = *(short *)(param_3 + 4) + -1;
    }
    else {
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR Invalid wrqu->data.length:%d\n",&_LC2,&_LC2,iVar20);
      }
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/os_dep/linux/ioctl_linux.c",0xffa);
    }
    goto LAB_0006e536;
  }
  iVar6 = _rtw_memcmp(param_4,"profilefound=",0xd);
  if (iVar6 != 0) {
    uVar12 = *(short *)(param_3 + 4) - 0xd;
    *(ushort *)(param_3 + 4) = uVar12;
    local_7c = *(int *)(param_1 + 0x480);
    if (3 < rtw_drv_log_level) {
      local_84 = uVar12 - 1;
      local_88 = param_4 + 0xd;
      printk("%s%sRTW: [%s] In value = %s, len = %d\n",&_LC2,&_LC2,"rtw_p2p_profilefound");
    }
    iVar17 = local_7c;
    iVar6 = local_80;
    if (*(int *)(local_7c + 0x437c) != 0) {
      if (param_4[0xd] == '0') {
        _rtw_memset(local_7c + 0x41ab,0,0x186);
        *(undefined1 *)(iVar17 + 0x43d2) = 0;
        iVar6 = local_80;
      }
      else if (*(byte *)(local_7c + 0x43d2) < 10) {
        pcVar21 = param_4;
        do {
          bVar4 = *(byte *)(iVar17 + 0x43d2);
          uVar3 = key_2char2num(pcVar21[0xe],pcVar21[0xf]);
          *(undefined1 *)((uint)bVar4 * 0x27 + iVar17 + iVar6 + 0x41cc) = uVar3;
          iVar6 = iVar6 + 1;
          pcVar21 = pcVar21 + 3;
        } while (iVar6 != 6);
        *(char *)(local_7c + 0x43d2) = *(char *)(local_7c + 0x43d2) + '\x01';
        iVar6 = local_80;
      }
    }
    goto LAB_0006e536;
  }
  local_80 = _rtw_memcmp(param_4,"prov_disc=",10);
  if (local_80 != 0) {
    *(short *)(param_3 + 4) = *(short *)(param_3 + 4) + -10;
    FUN_0006e088(param_1,param_2,param_3,param_4 + 10);
    iVar6 = 0;
    goto LAB_0006e536;
  }
  iVar6 = _rtw_memcmp(param_4,"nego=",5);
  if (iVar6 == 0) {
    iVar6 = _rtw_memcmp(param_4,"intent=",7);
    if (iVar6 == 0) {
      iVar6 = _rtw_memcmp(param_4,"ssid=",5);
      if (iVar6 == 0) {
        iVar6 = _rtw_memcmp(param_4,"got_wpsinfo=",0xc);
        if (iVar6 == 0) {
          iVar6 = _rtw_memcmp(param_4,"listen_ch=",10);
          if (iVar6 == 0) {
            local_7c = _rtw_memcmp(param_4,"op_ch=",6);
            if (local_7c == 0) {
              iVar6 = _rtw_memcmp(param_4,"invite=",7);
              if (iVar6 == 0) {
                iVar6 = _rtw_memcmp(param_4,"persistent=",0xb);
                if (iVar6 == 0) {
                  iVar17 = _rtw_memcmp(param_4,"uuid=",5);
                  iVar6 = 0;
                  if (iVar17 != 0) {
                    *(short *)(param_3 + 4) = *(short *)(param_3 + 4) + -5;
                    pcVar21 = param_4 + 5;
                    iVar6 = *(int *)(param_1 + 0x480);
                    if (3 < rtw_drv_log_level) {
                      local_88 = pcVar21;
                      printk("%s%sRTW: [%s] data = %s\n",&_LC2,&_LC2,"rtw_p2p_set_wps_uuid");
                    }
                    sVar7 = strlen(pcVar21);
                    if ((sVar7 == 0x24) &&
                       (iVar17 = hexstr2bin(pcVar21,iVar6 + 0x4427,4), iVar17 == 0)) {
                      if ((param_4[0xd] == '-') &&
                         (iVar17 = hexstr2bin(param_4 + 0xe,iVar6 + 0x442b,2), iVar17 == 0)) {
                        if ((param_4[0x12] == '-') &&
                           (iVar17 = hexstr2bin(param_4 + 0x13,iVar6 + 0x442d,2), iVar17 == 0)) {
                          if ((param_4[0x17] == '-') &&
                             (iVar17 = hexstr2bin(param_4 + 0x18,iVar6 + 0x442f,2), iVar17 == 0)) {
                            if ((param_4[0x1c] == '-') &&
                               (iVar17 = hexstr2bin(param_4 + 0x1d,iVar6 + 0x4431,6), iVar17 == 0))
                            {
                              *(undefined1 *)(iVar6 + 0x4426) = 1;
                              iVar6 = 0;
                              goto LAB_0006e536;
                            }
                          }
                        }
                      }
                    }
                    *(undefined1 *)(iVar6 + 0x4426) = 0;
                    iVar6 = -0x16;
                  }
                }
                else {
                  *(short *)(param_3 + 4) = *(short *)(param_3 + 4) + -0xb;
                  iVar17 = *(int *)(param_1 + 0x480);
                  iVar6 = 0;
                  if (rtw_drv_log_level < 4) {
                    if (*(int *)(iVar17 + 0x437c) == 0) goto LAB_0006e536;
                  }
                  else {
                    local_88 = param_4 + 0xb;
                    printk("%s%sRTW: [%s] data = %s\n",&_LC2,&_LC2,"rtw_p2p_set_persistent");
                    if (*(int *)(iVar17 + 0x437c) == 0) {
                      if (3 < rtw_drv_log_level) {
                        printk("%s%sRTW: [%s] WiFi Direct is disable!\n",&_LC2,&_LC2,
                               "rtw_p2p_set_persistent");
                      }
                      goto LAB_0006e536;
                    }
                  }
                  if (param_4[0xb] == '0') {
                    *(undefined1 *)(iVar17 + 0x441b) = 0;
                  }
                  else {
                    *(bool *)(iVar17 + 0x441b) = param_4[0xb] == '1';
                  }
                  printk("[%s] persistent_supported = %d\n","rtw_p2p_set_persistent",
                         *(undefined1 *)(iVar17 + 0x441b));
                }
              }
              else {
                uVar12 = *(short *)(param_3 + 4) - 8;
                *(ushort *)(param_3 + 4) = uVar12;
                local_80 = *(int *)(param_1 + 0x480);
                local_5a = 0;
                memset(local_58,0,0x30);
                local_6c = 0;
                local_68 = 0x32;
                if (rtw_drv_log_level < 4) {
                  if ((0x25 < uVar12) && (*(int *)(local_80 + 0x437c) != 0)) {
LAB_0006edf4:
                    iVar6 = local_80;
                    *(undefined1 *)(local_80 + 0x417b) = 0;
                    _rtw_memset(local_80 + 0x419d,0,6);
                    local_74 = iVar6 + 0x417c;
                    _rtw_memset(local_74,0,0x20);
                    *(undefined1 *)(iVar6 + 0x419c) = 0;
                    *(undefined1 *)(iVar6 + 0x41a9) = *(undefined1 *)(local_80 + 0x4391);
                    iVar6 = iVar6 + 0x41a3;
                    _rtw_memset(iVar6,0,6);
                    *(undefined1 *)(local_80 + 0x417a) = 3;
                    puVar23 = (undefined1 *)(local_80 + 0x41a9);
                    puVar19 = (undefined1 *)(local_80 + 0x41a3);
                    pcVar21 = param_4;
                    do {
                      uVar3 = key_2char2num(pcVar21[7],pcVar21[8]);
                      puVar15 = puVar19 + 1;
                      *puVar19 = uVar3;
                      pcVar21 = pcVar21 + 3;
                      puVar19 = puVar15;
                    } while (puVar15 != puVar23);
                    *(int *)(((uint)&local_88 & 0xffffe000) + 4) =
                         *(int *)(((uint)&local_88 & 0xffffe000) + 4) + 0x200;
                    iVar17 = local_80 + 0x60;
                    puVar16 = *(undefined4 **)(local_80 + 0x60);
LAB_0006eeac:
                    iVar20 = rtw_end_of_queue_search(iVar17,puVar16);
                    if (iVar20 != 1) {
                      local_78 = rtw_bss_ex_get_p2p_ie((int)puVar16 + 0x69,0,&local_6c);
                      if (local_78 == 0) goto LAB_0006eeaa;
                      local_68 = 0x32;
                      local_88 = (char *)&local_68;
                      iVar20 = rtw_get_p2p_attr_content(local_78,local_6c,3,&local_5a);
                      if (iVar20 == 0) {
                        local_88 = (char *)&local_68;
                        iVar20 = rtw_get_p2p_attr_content(local_78,local_6c,0xd,&local_5a);
                        if ((iVar20 == 0) || (iVar20 = _rtw_memcmp(&local_5a,iVar6,6), iVar20 == 0))
                        goto LAB_0006eeaa;
                        uVar22 = *(uint *)((int)puVar16 + 0xd1);
                      }
                      else {
                        iVar20 = _rtw_memcmp(&local_5a,iVar6,6);
                        if (iVar20 == 0) goto LAB_0006eeaa;
                        uVar22 = *(uint *)((int)puVar16 + 0xd1);
                      }
                      __local_bh_enable_ip(0x6eefa,0x200);
                      iVar6 = local_80;
                      iVar17 = hal_chk_wl_func(local_80,2);
                      if ((uVar22 == 0) || (iVar17 == 0)) {
                        if (uVar22 == 0) goto LAB_0006f708;
                      }
                      else {
                        iVar17 = *(int *)(iVar6 + 0x4370);
                        local_64 = 0;
                        iVar6 = rtw_bss_ex_get_wfd_ie((int)puVar16 + 0x69,0,&local_64);
                        if (iVar6 != 0) {
                          if (3 < rtw_drv_log_level) {
                            printk("%s%sRTW: [%s] Found WFD IE!\n",&_LC2,&_LC2,"rtw_p2p_invite_req")
                            ;
                          }
                          local_88 = local_60;
                          iVar6 = rtw_get_wfd_attr_content(iVar6,local_64,0);
                          if (iVar6 != 0) {
                            *(bool *)(iVar17 + 10) = (*(byte *)(iVar6 + 1) & 0x10) != 0;
                          }
                        }
                        if (*(char *)(iVar17 + 10) == '\0') {
                          if (3 < rtw_drv_log_level) {
                            printk("%s%sRTW: [%s] WFD Session not avaiable!\n",&_LC2,&_LC2,
                                   "rtw_p2p_invite_req");
                          }
                          goto LAB_0006ed6e;
                        }
                      }
                      puVar23 = (undefined1 *)(local_80 + 0x41a3);
                      puVar19 = (undefined1 *)(local_80 + 0x419d);
                      pcVar21 = param_4 + 0x19;
                      while( true ) {
                        iVar6 = local_80;
                        if (puVar23 == puVar19) break;
                        uVar3 = key_2char2num(*pcVar21,pcVar21[1]);
                        *puVar19 = uVar3;
                        puVar19 = puVar19 + 1;
                        pcVar21 = pcVar21 + 3;
                      }
                      *(char *)(local_80 + 0x419c) = *(char *)(param_3 + 4) + -0x24;
                      _rtw_memcpy(local_74,param_4 + 0x2b);
                      iVar17 = local_80;
                      *(undefined1 *)(iVar6 + 0x417b) = 1;
                      *(char *)(iVar6 + 0x41aa) = (char)uVar22;
                      iVar6 = *(int *)(local_80 + 0x437c);
                      if (iVar6 != *(int *)(local_80 + 0x4378)) {
                        *(int *)(local_80 + 0x4378) = iVar6;
                      }
                      if (iVar6 != 0xf) {
                        *(undefined4 *)(local_80 + 0x437c) = 0xf;
                      }
                      set_channel_bwmode(local_80,uVar22 & 0xff,0);
                      mod_timer(iVar17 + 0x40d4,jiffies + 10);
                      mod_timer(iVar17 + 0x40b4,jiffies + 500);
                      goto LAB_0006ed6e;
                    }
                    __local_bh_enable_ip(0x6eefa,0x200);
                    hal_chk_wl_func(local_80,2);
LAB_0006f708:
                    if (3 < rtw_drv_log_level) {
                      printk("%s%sRTW: [%s] NOT Found in the Scanning Queue!\n",&_LC2,&_LC2,
                             "rtw_p2p_invite_req");
                    }
                  }
                }
                else {
                  local_88 = param_4 + 7;
                  printk("%s%sRTW: [%s] data = %s\n",&_LC2,&_LC2,"rtw_p2p_invite_req");
                  if (*(ushort *)(param_3 + 4) < 0x26) {
                    if (3 < rtw_drv_log_level) {
                      printk("%s%sRTW: [%s] Wrong format!\n",&_LC2,&_LC2,"rtw_p2p_invite_req");
                    }
                  }
                  else {
                    if (*(int *)(local_80 + 0x437c) != 0) goto LAB_0006edf4;
                    if (3 < rtw_drv_log_level) {
                      printk("%s%sRTW: [%s] WiFi Direct is disable!\n",&_LC2,&_LC2,
                             "rtw_p2p_invite_req");
                    }
                  }
                }
LAB_0006ed6e:
                iVar6 = local_7c;
              }
            }
            else {
              uVar12 = *(short *)(param_3 + 4) - 7;
              *(ushort *)(param_3 + 4) = uVar12;
              iVar17 = *(int *)(param_1 + 0x480);
              param_4[uVar12 + 6] = '\0';
              cVar5 = rtw_atoi();
              if (cVar5 != '\0') {
                *(char *)(iVar17 + 0x4391) = cVar5;
              }
              iVar6 = 0;
              if (3 < rtw_drv_log_level) {
                local_88 = (char *)(uint)*(byte *)(iVar17 + 0x4391);
                printk("%s%sRTW: [%s] op_ch = %d\n",&_LC2,&_LC2,"rtw_p2p_set_op_ch");
              }
            }
          }
          else {
            uVar12 = *(short *)(param_3 + 4) - 0xb;
            *(ushort *)(param_3 + 4) = uVar12;
            iVar17 = *(int *)(param_1 + 0x480);
            param_4[uVar12 + 10] = '\0';
            bVar4 = rtw_atoi();
            uVar22 = (uint)bVar4;
            if ((uVar22 < 0xc) && ((0x842U >> uVar22 & 1) != 0)) {
              *(byte *)(iVar17 + 0x4390) = bVar4;
              set_channel_bwmode(iVar17,uVar22,0);
            }
            iVar6 = 0;
            if (3 < rtw_drv_log_level) {
              local_88 = (char *)(uint)*(byte *)(iVar17 + 0x4390);
              printk("%s%sRTW: [%s] listen_ch = %d\n",&_LC2,&_LC2,"rtw_p2p_set_listen_ch");
            }
          }
        }
        else {
          *(short *)(param_3 + 4) = *(short *)(param_3 + 4) + -0xc;
          iVar17 = *(int *)(param_1 + 0x480);
          if (3 < rtw_drv_log_level) {
            local_88 = param_4 + 0xc;
            printk("%s%sRTW: [%s] data = %s\n",&_LC2,&_LC2,"rtw_p2p_got_wpsinfo");
          }
          cVar5 = param_4[0xc];
          iVar6 = 0;
          if (cVar5 == '0') {
            *(undefined4 *)(iVar17 + 0x4420) = 0;
          }
          else if (cVar5 == '1') {
            *(undefined4 *)(iVar17 + 0x4420) = 1;
          }
          else if (cVar5 == '2') {
            *(undefined4 *)(iVar17 + 0x4420) = 2;
          }
          else {
            if (cVar5 == '3') {
              uVar10 = 3;
            }
            else {
              uVar10 = 0;
            }
            *(undefined4 *)(iVar17 + 0x4420) = uVar10;
          }
        }
      }
      else {
        *(short *)(param_3 + 4) = *(short *)(param_3 + 4) + -5;
        pcVar21 = param_4 + 5;
        iVar17 = *(int *)(param_1 + 0x480);
        if (3 < rtw_drv_log_level) {
          local_84 = strlen(pcVar21);
          local_88 = pcVar21;
          printk("%s%sRTW: [%s] ssid = %s, len = %zu\n",&_LC2,&_LC2,"rtw_p2p_set_go_nego_ssid");
        }
        sVar7 = strlen(pcVar21);
        iVar6 = 0;
        if (sVar7 < 0x21) {
          _rtw_memcpy(iVar17 + 0x43d9,pcVar21);
          sVar7 = strlen(pcVar21);
          *(char *)(iVar17 + 0x43f9) = (char)sVar7;
        }
        else {
          if (1 < rtw_drv_log_level) {
            printk("%s%sRTW: ERROR Invalid strlen(extra): %zu\n",&_LC2,&_LC2,sVar7);
          }
          warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/os_dep/linux/ioctl_linux.c",0xf63);
        }
      }
    }
    else {
      uVar12 = *(short *)(param_3 + 4) - 8;
      *(ushort *)(param_3 + 4) = uVar12;
      iVar6 = *(int *)(param_1 + 0x480);
      param_4[uVar12 + 7] = '\0';
      bVar4 = rtw_atoi();
      if (bVar4 < 0x10) {
        *(byte *)(iVar6 + 0x43a2) = bVar4;
      }
      iVar6 = 0;
      if (3 < rtw_drv_log_level) {
        local_88 = (char *)(uint)bVar4;
        printk("%s%sRTW: [%s] intent = %d\n",&_LC2,&_LC2,"rtw_p2p_set_intent");
      }
    }
    goto LAB_0006e536;
  }
  *(short *)(param_3 + 4) = *(short *)(param_3 + 4) + -5;
  iVar6 = *(int *)(param_1 + 0x480);
  local_5a = 0;
  local_58[0] = 0;
  if (rtw_drv_log_level < 4) {
    if (*(int *)(iVar6 + 0x437c) != 0) goto LAB_0006e7f0;
  }
  else {
    local_88 = param_4 + 5;
    printk("%s%sRTW: [%s] data = %s\n",&_LC2,&_LC2,"rtw_p2p_connect");
    if (*(int *)(iVar6 + 0x437c) == 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [%s] WiFi Direct is disable!\n",&_LC2,&_LC2,"rtw_p2p_connect");
      }
    }
    else {
LAB_0006e7f0:
      if (*(int *)(iVar6 + 0x4420) != 0) {
        pcVar21 = param_4;
        puVar18 = &local_5a;
        do {
          uVar3 = key_2char2num(pcVar21[5],pcVar21[6]);
          *(undefined1 *)puVar18 = uVar3;
          pcVar21 = pcVar21 + 3;
          puVar18 = (undefined2 *)((int)puVar18 + 1);
        } while (pcVar21 != param_4 + 0x12);
        *(int *)(((uint)&local_88 & 0xffffe000) + 4) =
             *(int *)(((uint)&local_88 & 0xffffe000) + 4) + 0x200;
        piVar14 = *(int **)(iVar6 + 0x60);
        while (iVar17 = rtw_end_of_queue_search(iVar6 + 0x60,piVar14), iVar17 != 1) {
          iVar17 = _rtw_memcmp((int)piVar14 + 0x6d,&local_5a,6);
          if (iVar17 != 0) {
            uVar22 = *(uint *)((int)piVar14 + 0xd1);
            if (uVar22 == 0) {
              uVar22 = (uint)*(byte *)(iVar6 + 0x433d);
              if (uVar22 == 0) {
                if (3 < rtw_drv_log_level) {
                  printk("%s%sRTW: %s  uintPeerChannel = 0\n",&_LC2,&_LC2,"rtw_p2p_connect");
                }
                break;
              }
              *(uint *)((int)piVar14 + 0xd1) = uVar22;
            }
            __local_bh_enable_ip(0x6e856,0x200);
            _rtw_memset(iVar6 + 0x4332,0,0xc);
            _rtw_memset(iVar6 + 0x433e,0,0x26);
            *(short *)(iVar6 + 0x4332) = (short)uVar22;
            _rtw_memcpy(iVar6 + 0x4336,(int)piVar14 + 0x6d,6);
            *(undefined1 *)(iVar6 + 0x433c) = 1;
            del_timer(iVar6 + 0x40b4);
            uVar22 = *(uint *)(iVar6 + 0x437c);
            if ((uVar22 & 0xfffffff7) == 2) {
              if (uVar22 != *(uint *)(iVar6 + 0x4378)) goto LAB_0006e93c;
LAB_0006e944:
              if (uVar22 != 9) goto LAB_0006e948;
            }
            else {
              *(undefined4 *)(iVar6 + 0x437c) = 2;
              if (*(int *)(iVar6 + 0x4378) != 2) {
                uVar22 = 2;
LAB_0006e93c:
                *(uint *)(iVar6 + 0x4378) = uVar22;
                goto LAB_0006e944;
              }
LAB_0006e948:
              *(undefined4 *)(iVar6 + 0x437c) = 9;
            }
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: [%s] Start PreTx Procedure!\n",&_LC2,&_LC2,"rtw_p2p_connect");
            }
            mod_timer(iVar6 + 0x40d4,jiffies + 10);
            mod_timer(iVar6 + 0x40b4,jiffies + 500);
            goto LAB_0006e9aa;
          }
          piVar14 = (int *)*piVar14;
        }
        __local_bh_enable_ip(0x6e856,0x200);
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [%s] Not Found in Scanning Queue~\n",&_LC2,&_LC2,"rtw_p2p_connect");
        }
      }
    }
  }
LAB_0006e9aa:
  iVar6 = local_80;
LAB_0006e536:
  iVar17 = hal_chk_wl_func(uVar24,2);
  if (iVar17 != 0) {
    iVar17 = _rtw_memcmp(param_4,&_LC120,3);
    if (iVar17 == 0) {
      iVar17 = _rtw_memcmp(param_4,&_LC122,3);
      if (iVar17 == 0) {
        iVar17 = _rtw_memcmp(param_4,"wfd_type=",9);
        if (iVar17 == 0) {
          iVar17 = _rtw_memcmp(param_4,"wfd_enable=",0xb);
          if (iVar17 == 0) {
            iVar17 = _rtw_memcmp(param_4,"driver_iface=",0xd);
            if (iVar17 != 0) {
              *(short *)(param_3 + 4) = *(short *)(param_3 + 4) + -0xd;
              if (param_4[0xd] == '1') {
                *(undefined1 *)(*(int *)(param_1 + 0x480) + 0x44a0) = 1;
                if (3 < rtw_drv_log_level) {
                  printk("%s%sRTW: [%s] driver_interface = WEXT\n",&_LC2,&_LC2,
                         "rtw_p2p_set_driver_iface");
                }
              }
              else if ((param_4[0xd] == '2') &&
                      (*(undefined1 *)(*(int *)(param_1 + 0x480) + 0x44a0) = 2,
                      3 < rtw_drv_log_level)) {
                printk("%s%sRTW: [%s] driver_interface = CFG80211\n",&_LC2,&_LC2,
                       "rtw_p2p_set_driver_iface");
              }
            }
          }
          else {
            *(short *)(param_3 + 4) = *(short *)(param_3 + 4) + -0xb;
            iVar17 = *(int *)(param_1 + 0x480);
            if (param_4[0xb] == '0') {
              rtw_wfd_enable(iVar17,0);
            }
            else if (param_4[0xb] == '1') {
              rtw_wfd_enable(iVar17,1);
            }
            if (3 < rtw_drv_log_level) {
              local_88 = (char *)(uint)**(ushort **)(iVar17 + 0x4370);
              printk("%s%sRTW: [%s] wfd_enable = %d\n",&_LC2,&_LC2,"rtw_p2p_set_wfd_enable");
            }
          }
        }
        else {
          *(short *)(param_3 + 4) = *(short *)(param_3 + 4) + -9;
          iVar17 = *(int *)(*(int *)(param_1 + 0x480) + 0x4370);
          if (3 < rtw_drv_log_level) {
            local_88 = param_4 + 9;
            printk("%s%sRTW: [%s] data = %s\n",&_LC2,&_LC2,"rtw_p2p_set_wfd_device_type");
          }
          *(bool *)(iVar17 + 0x14) = param_4[9] != '0';
        }
      }
      else {
        *(short *)(param_3 + 4) = *(short *)(param_3 + 4) + -3;
        iVar20 = *(int *)(param_1 + 0x480);
        local_60[0] = '\0';
        local_60[1] = '\0';
        local_60[2] = '\0';
        local_60[3] = '\0';
        local_60[4] = '\0';
        local_60[5] = '\0';
        local_5a = 0;
        memset(local_58,0,0x30);
        local_70 = 0;
        local_6c = 0x32;
        iVar17 = *(int *)(iVar20 + 0x4370);
        if (rtw_drv_log_level < 4) {
          if (*(int *)(iVar20 + 0x437c) == 0) {
            return iVar6;
          }
        }
        else {
          local_88 = param_4 + 3;
          printk("%s%sRTW: [%s] data = %s\n",&_LC2,&_LC2,"rtw_p2p_set_pc");
          if (*(int *)(iVar20 + 0x437c) == 0) {
            if (rtw_drv_log_level < 4) {
              return iVar6;
            }
            printk("%s%sRTW: [%s] WiFi Direct is disable!\n",&_LC2,&_LC2,"rtw_p2p_set_pc");
            return iVar6;
          }
        }
        pcVar13 = param_4 + 0x12;
        pcVar21 = local_60;
        do {
          pcVar1 = param_4 + 4;
          param_4 = param_4 + 3;
          cVar5 = key_2char2num(*param_4,*pcVar1);
          *pcVar21 = cVar5;
          pcVar21 = pcVar21 + 1;
        } while (pcVar13 != param_4);
        *(int *)(((uint)&local_88 & 0xffffe000) + 4) =
             *(int *)(((uint)&local_88 & 0xffffe000) + 4) + 0x200;
        piVar14 = *(int **)(iVar20 + 0x60);
        while (iVar8 = rtw_end_of_queue_search(iVar20 + 0x60,piVar14), iVar8 != 1) {
          iVar8 = rtw_bss_ex_get_p2p_ie((int)piVar14 + 0x69,0,&local_70);
          if (iVar8 != 0) {
            printk("[%s] Got P2P IE\n","rtw_p2p_set_pc");
            local_6c = 0x32;
            local_88 = (char *)&local_6c;
            iVar9 = rtw_get_p2p_attr_content(iVar8,local_70,3,&local_5a);
            if (iVar9 == 0) {
              local_88 = (char *)&local_6c;
              iVar8 = rtw_get_p2p_attr_content(iVar8,local_70,0xd,&local_5a);
              if (iVar8 != 0) {
                printk("[%s] P2P_ATTR_DEVICE_INFO\n","rtw_p2p_set_pc");
                iVar8 = _rtw_memcmp(&local_5a,local_60,6);
                if (iVar8 != 0) {
                  iVar20 = *(int *)((int)piVar14 + 0xd1);
                  goto LAB_0006f460;
                }
              }
            }
            else {
              printk("[%s] P2P_ATTR_DEVICE_ID\n","rtw_p2p_set_pc");
              iVar8 = _rtw_memcmp(&local_5a,local_60,6);
              if (iVar8 != 0) {
                iVar20 = *(int *)((int)piVar14 + 0xd1);
LAB_0006f460:
                __local_bh_enable_ip(0x6f460,0x200);
                printk("[%s] channel = %d\n","rtw_p2p_set_pc",iVar20);
                if (iVar20 != 0) {
                  local_68 = 0;
                  iVar20 = rtw_bss_ex_get_wfd_ie((int)piVar14 + 0x69,0,&local_68);
                  if (iVar20 == 0) {
                    return iVar6;
                  }
                  if (3 < rtw_drv_log_level) {
                    printk("%s%sRTW: [%s] Found WFD IE!\n",&_LC2,&_LC2,"rtw_p2p_set_pc");
                  }
                  local_88 = (char *)&local_64;
                  iVar20 = rtw_get_wfd_attr_content(iVar20,local_68,0);
                  if (iVar20 == 0) {
                    return iVar6;
                  }
                  *(bool *)(iVar17 + 0x13) = (*(byte *)(iVar20 + 1) & 0x80) != 0;
                  return iVar6;
                }
                goto LAB_0006f6ca;
              }
            }
          }
          piVar14 = (int *)*piVar14;
        }
        __local_bh_enable_ip(0x6f460,0x200);
        printk("[%s] channel = %d\n","rtw_p2p_set_pc",0);
LAB_0006f6ca:
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [%s] NOT Found in the Scanning Queue!\n",&_LC2,&_LC2,"rtw_p2p_set_pc");
        }
      }
    }
    else {
      *(short *)(param_3 + 4) = *(short *)(param_3 + 4) + -3;
      iVar17 = *(int *)(param_1 + 0x480);
      if (3 < rtw_drv_log_level) {
        local_88 = param_4 + 3;
        printk("%s%sRTW: [%s] data = %s\n",&_LC2,&_LC2,"rtw_p2p_set_sa");
      }
      if (param_4[3] == '0') {
        *(undefined1 *)(iVar17 + 0x441c) = 0;
      }
      else {
        *(bool *)(iVar17 + 0x441c) = param_4[3] == '1';
      }
      printk("[%s] session available = %d\n","rtw_p2p_set_sa",*(undefined1 *)(iVar17 + 0x441c));
    }
  }
  return iVar6;
LAB_0006eeaa:
  puVar16 = (undefined4 *)*puVar16;
  goto LAB_0006eeac;
}
