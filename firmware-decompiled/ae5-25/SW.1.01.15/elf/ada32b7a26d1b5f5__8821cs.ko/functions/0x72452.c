// 功能：实现 rtw_priv_get：查询、读取或获取所需数据；调用 printk、ATOMIC_READ、CARRY4、arm_copy_from_user、_rtw_memset，使用字符串 "%s%sRTW: %s fail =>(padapter->bup == _FALSE …"，并访问全局量 LAB_00074034，按多分支选择处理路径。
// 名称：rtw_priv_get
// 地址：0x72452
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_priv_get(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  char cVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  ushort uVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  char *pcVar9;
  size_t sVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  int iVar22;
  char *pcVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  char *pcVar27;
  char *pcVar28;
  undefined1 auStackY_120 [128];
  char *local_8c;
  undefined1 *local_88;
  int local_80;
  undefined1 *local_7c;
  char **local_70;
  ushort local_54;
  ushort local_52;
  char *local_50;
  uint local_4c;
  char *local_48;
  char *local_44;
  char *local_40;

  uVar5 = *(ushort *)((int)param_3 + 6);
  iVar17 = *(int *)(param_1 + 0x480);
  iVar25 = *(int *)(iVar17 + 0x4558);
  if (*(int *)(iVar17 + 0x46bc) == 0) {
    if (rtw_drv_log_level < 4) {
      return 0xffffff9c;
    }
    printk("%s%sRTW:  %s fail =>(padapter->bup == _FALSE )\n",&_LC2,&_LC2,"rtw_priv_get");
    return 0xffffff9c;
  }
  iVar6 = ATOMIC_READ(*(int *)(iVar17 + 0x14) + 4);
  if ((iVar6 == 1) || (iVar17 = ATOMIC_READ(*(int *)(iVar17 + 0x14) + 8), iVar17 == 1)) {
    if (rtw_drv_log_level < 4) {
      return 0xffffff9c;
    }
    printk("%s%sRTW: %s fail =>(padapter->bSurpriseRemoved == _TRUE) || ( padapter->bDriverStopped == _TRUE)\n"
           ,&_LC2,&_LC2,"rtw_priv_get");
    return 0xffffff9c;
  }
  if (param_4 == (char *)0x0) {
    *(undefined2 *)(param_3 + 1) = 0;
    return 0xfffffffb;
  }
  if (0x35 < uVar5) {
    if (uVar5 == 0x38) {
      uVar19 = *(undefined4 *)(param_1 + 0x480);
      uVar18 = (uint)(ushort)param_3[1];
      if (uVar18 < 0x21) {
        uVar11 = *param_3;
        uVar16 = *(uint *)(((uint)(auStackY_120 + 0x80) & 0xffffe000) + 8);
        if (!CARRY4(uVar11,uVar18) && uVar11 + uVar18 <= uVar16) {
          uVar16 = 0;
        }
        if (uVar16 == 0) {
          uVar11 = arm_copy_from_user(&local_48,uVar11,uVar18);
        }
        else {
          uVar11 = uVar18;
        }
        if (uVar11 == 0) {
          _rtw_memset(param_4,0,(short)param_3[1]);
          iVar17 = sscanf((char *)&local_48,"%hhu,%lx,%lx",(uchar *)&local_52,(ulong *)&local_50,
                          &local_4c);
          if (iVar17 == 3) {
            if (local_50 < (char *)0x4000) {
              if (3 < rtw_drv_log_level) {
                printk("%s%sRTW: %s(%s) width:%u, addr:0x%lx, data:0x%lx\n",&_LC2,&_LC2,
                       "rtw_mp_sd_iwrite");
              }
              if ((char)local_52 == '\x02') {
                if (local_4c < 0x10000) {
                  _rtw_sd_iwrite16(uVar19,local_50,local_4c & 0xffff);
                }
              }
              else if ((char)local_52 == '\x04') {
                _rtw_sd_iwrite32(uVar19,local_50,local_4c);
              }
              else if ((char)local_52 == '\x01') {
                if (local_4c < 0x100) {
                  _rtw_sd_iwrite8(uVar19,local_50,local_4c & 0xff);
                }
              }
              else {
                *(undefined2 *)(param_3 + 1) = 0;
              }
            }
            else if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: %s(%s) addr:0x%lx\n",&_LC2,&_LC2,"rtw_mp_sd_iwrite");
            }
          }
          else if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s(%s) sscanf fail\n",&_LC2,&_LC2,"rtw_mp_sd_iwrite");
          }
        }
        else {
          __memzero((int)&local_48 + (uVar18 - uVar11),uVar11);
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s(%s) copy_from_user fail\n",&_LC2,&_LC2,"rtw_mp_sd_iwrite");
          }
        }
      }
      else if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s(%s) wrqu->length:%d\n",&_LC2,&_LC2,"rtw_mp_sd_iwrite");
      }
      return 0;
    }
    if (uVar5 == 0x39) {
      if (rtw_drv_log_level < 4) {
        return 0;
      }
      printk("%s%sRTW: get IC Type\n",&_LC2,&_LC2);
      return 0;
    }
    if (uVar5 != 0x37) {
      return 0xfffffffb;
    }
    uVar19 = *(undefined4 *)(param_1 + 0x480);
    uVar18 = (uint)(ushort)param_3[1];
    if (uVar18 < 0x11) {
      uVar11 = *param_3;
      uVar16 = *(uint *)(((uint)(auStackY_120 + 0x80) & 0xffffe000) + 8);
      if (!CARRY4(uVar11,uVar18) && uVar11 + uVar18 <= uVar16) {
        uVar16 = 0;
      }
      if (uVar16 == 0) {
        uVar11 = arm_copy_from_user(&local_48,uVar11,uVar18);
      }
      else {
        uVar11 = uVar18;
      }
      if (uVar11 == 0) {
        _rtw_memset(param_4,0,(short)param_3[1]);
        iVar17 = sscanf((char *)&local_48,"%hhu,%lx",(uchar *)&local_50,&local_4c);
        if (iVar17 == 2) {
          if (local_4c < 0x4000) {
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: %s(%s) width:%u, addr:0x%lx\n",&_LC2,&_LC2,"rtw_mp_sd_iread");
            }
            uVar18 = (uint)local_50 & 0xff;
            if (uVar18 == 2) {
              uVar18 = _rtw_sd_iread16(uVar19,local_4c);
              sprintf(param_4,"0x%04x",uVar18);
              sVar10 = strlen(param_4);
              *(short *)(param_3 + 1) = (short)sVar10;
            }
            else if (uVar18 == 4) {
              uVar18 = _rtw_sd_iread32(uVar19,local_4c);
              sprintf(param_4,"0x%08x",uVar18);
              sVar10 = strlen(param_4);
              *(short *)(param_3 + 1) = (short)sVar10;
            }
            else if (uVar18 == 1) {
              uVar18 = _rtw_sd_iread8(uVar19,local_4c);
              sprintf(param_4,"0x%02x",uVar18);
              sVar10 = strlen(param_4);
              *(short *)(param_3 + 1) = (short)sVar10;
            }
            else {
              *(undefined2 *)(param_3 + 1) = 0;
            }
          }
          else if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s(%s) addr:0x%lx\n",&_LC2,&_LC2,"rtw_mp_sd_iread");
          }
        }
        else if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s(%s) sscanf fail\n",&_LC2,&_LC2,"rtw_mp_sd_iread");
        }
      }
      else {
        __memzero((int)&local_48 + (uVar18 - uVar11));
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s(%s) copy_from_user fail\n",&_LC2,&_LC2,"rtw_mp_sd_iread");
        }
      }
    }
    else if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) wrqu->length:%d\n",&_LC2,&_LC2,"rtw_mp_sd_iread");
    }
    return 0;
  }
  iVar17 = 99;
  do {
    if (*(char *)(iVar25 + 0x7874) == '\0') {
      *(undefined1 *)(iVar25 + 0x7abe) = 1;
      break;
    }
    rtw_msleep_os(10);
    iVar17 = iVar17 + -1;
  } while (iVar17 != 0);
  if (((uVar5 & 0xfffd) == 8) || (uVar5 == 0x33 || uVar5 == 5)) {
    *(undefined1 *)(iVar25 + 0x7abe) = 0;
  }
  uVar2 = *(undefined2 *)((int)param_3 + 6);
  iVar17 = *(int *)(param_1 + 0x480);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s mutx in %d\n",&_LC2,&_LC2,"rtw_priv_mp_get");
  }
  mutex_lock_interruptible(*(int *)(iVar17 + 0x14) + 0xb8);
  switch(uVar2) {
  case 1:
    rtw_mp_write_reg(param_1,param_2,param_3,param_4);
    break;
  case 2:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get  READ_REG\n",&_LC2,&_LC2);
    }
    rtw_mp_read_reg(param_1,param_2,param_3,param_4);
    break;
  case 3:
    rtw_mp_write_rf(param_1,param_2,param_3,param_4);
    break;
  case 4:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get  READ_RF\n",&_LC2,&_LC2);
    }
    rtw_mp_read_rf(param_1,param_2,param_3,param_4);
    break;
  case 5:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case mp_start\n",&_LC2,&_LC2);
    }
    rtw_mp_start(param_1,param_2,param_3,param_4);
    break;
  case 6:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case mp_stop\n",&_LC2,&_LC2);
    }
    rtw_mp_stop(param_1,param_2,param_3,param_4);
    break;
  case 7:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case mp_rate\n",&_LC2,&_LC2);
    }
    rtw_mp_rate(param_1,param_2,param_3,param_4);
    break;
  case 8:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case mp_channel\n",&_LC2,&_LC2);
    }
    rtw_mp_channel(param_1,param_2,param_3,param_4);
    break;
  case 9:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case mp_ch_offset\n",&_LC2,&_LC2);
    }
    rtw_mp_ch_offset(param_1,param_2,param_3,param_4);
    break;
  case 10:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case mp_bandwidth\n",&_LC2,&_LC2);
    }
    rtw_mp_bandwidth(param_1,param_2,param_3,param_4);
    break;
  case 0xb:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case MP_TXPOWER\n",&_LC2,&_LC2);
    }
    rtw_mp_txpower(param_1,param_2,param_3,param_4);
    break;
  case 0xc:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case MP_ANT_TX\n",&_LC2,&_LC2);
    }
    rtw_mp_ant_tx(param_1,param_2,param_3,param_4);
    break;
  case 0xd:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case MP_ANT_RX\n",&_LC2,&_LC2);
    }
    rtw_mp_ant_rx(param_1,param_2,param_3,param_4);
    break;
  case 0xe:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case MP_CTX\n",&_LC2,&_LC2);
    }
    rtw_mp_ctx(param_1,param_2,param_3,param_4);
    break;
  case 0xf:
    rtw_mp_trx_query(param_1,param_2,param_3,param_4);
    break;
  case 0x10:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case MP_ARX\n",&_LC2,&_LC2);
    }
    rtw_mp_arx(param_1,param_2,param_3,param_4);
    break;
  case 0x11:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case MP_PSD\n",&_LC2,&_LC2);
    }
    rtw_mp_psd(param_1,param_2,param_3,param_4);
    break;
  case 0x12:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case MP_PWRTRK\n",&_LC2,&_LC2);
    }
    rtw_mp_pwrtrk(param_1,param_2,param_3,param_4);
    break;
  case 0x13:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case MP_THER\n",&_LC2,&_LC2);
    }
    rtw_mp_thermal(param_1,param_2,param_3,param_4);
    break;
  case 0x15:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: efuse get EFUSE_GET\n",&_LC2,&_LC2);
    }
    FUN_00070b8c(param_1,param_2,param_3,param_4);
    break;
  case 0x16:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case efuse set\n",&_LC2,&_LC2);
    }
    local_48 = (char *)0x0;
    local_44 = (char *)0x0;
    local_40 = (char *)0x0;
    local_54 = 0;
    iVar26 = *(int *)(param_1 + 0x480);
    iVar24 = *(int *)(iVar26 + 0x14);
    iVar6 = *(int *)(iVar26 + 0x4558);
    uVar18 = *param_3;
    uVar16 = (uint)(ushort)param_3[1];
    uVar11 = *(uint *)(((uint)(auStackY_120 + 0x80) & 0xffffe000) + 8);
    if (!CARRY4(uVar18,uVar16) && uVar18 + uVar16 <= uVar11) {
      uVar11 = 0;
    }
    if (uVar11 == 0) {
      local_8c = (char *)arm_copy_from_user(param_4,uVar18,uVar16);
    }
    else {
      local_8c = (char *)uVar16;
    }
    if (local_8c != (char *)0x0) {
      __memzero(param_4 + (uVar16 - (int)local_8c),local_8c);
      break;
    }
    param_4[(ushort)param_3[1]] = '\0';
    EFUSE_GetEfuseDefinition(iVar26,0,4,&local_52);
    puVar7 = (undefined1 *)dbg_rtw_zmalloc(0x400,1,"rtw_mp_efuse_set",0x241c);
    if (puVar7 == (undefined1 *)0x0) {
      uVar3 = 0xb;
      local_80 = 0;
      local_7c = (undefined1 *)0x0;
    }
    else {
      iVar8 = dbg_rtw_malloc(0x400,1,"rtw_mp_efuse_set",0x2421);
      if (iVar8 == 0) {
        uVar3 = 0xb;
        local_80 = 0;
        local_7c = (undefined1 *)0x0;
      }
      else {
        local_80 = dbg_rtw_malloc(local_52,1,"rtw_mp_efuse_set",0x2426);
        if (local_80 == 0) {
          uVar3 = 0xb;
          local_7c = (undefined1 *)0x0;
        }
        else {
          local_7c = (undefined1 *)dbg_rtw_malloc(0x400,1,"rtw_mp_efuse_set",0x242b);
          if (local_7c == (undefined1 *)0x0) {
            uVar3 = 0xb;
          }
          else {
            uVar3 = *(undefined1 *)(iVar24 + 0xbec);
            rtw_pm_set_lps(iVar26,0);
            local_50 = param_4;
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: %s: in=%s\n",&_LC2,&_LC2,"rtw_mp_efuse_set");
            }
            local_70 = &local_48;
            for (uVar18 = 0; pcVar9 = strsep(&local_50,","), pcVar27 = local_48,
                pcVar9 != (char *)0x0 && uVar18 < 3; uVar18 = uVar18 + 1) {
              *local_70 = pcVar9;
              local_70 = local_70 + 1;
            }
            iVar24 = strcmp(local_48,"wmap");
            pcVar9 = local_40;
            if (iVar24 == 0) {
              if ((local_44 != (char *)0x0) && (local_8c = local_40, local_40 != (char *)0x0)) {
                uVar18 = simple_strtoul(local_44,&local_4c,0x10);
                sVar10 = strlen(pcVar9);
                if (((sVar10 & 1) == 0) && (1 < (sVar10 & 0xffff))) {
                  uVar18 = uVar18 & 0xfff;
                  uVar11 = (sVar10 & 0xffff) >> 1;
                  if (((3 < rtw_drv_log_level) &&
                      (printk("%s%sRTW: %s: addr=0x%X\n",&_LC2,&_LC2,"rtw_mp_efuse_set"),
                      3 < rtw_drv_log_level)) &&
                     (printk("%s%sRTW: %s: cnts=%d\n",&_LC2,&_LC2,"rtw_mp_efuse_set"),
                     3 < rtw_drv_log_level)) {
                    printk("%s%sRTW: %s: map data=%s\n",&_LC2,&_LC2,"rtw_mp_efuse_set");
                  }
                  local_88 = puVar7;
                  do {
                    uVar4 = key_2char2num(*local_8c,local_8c[1]);
                    puVar13 = local_88 + 1;
                    *local_88 = uVar4;
                    local_8c = local_8c + 2;
                    local_88 = puVar13;
                  } while (puVar13 != puVar7 + uVar11);
                  EFUSE_GetEfuseDefinition(iVar26,0,4,&local_54);
                  if ((uint)local_54 < uVar18 + uVar11) {
                    if (3 < rtw_drv_log_level) {
                      printk("%s%sRTW: %s: addr(0x%X)+cnts(%d) parameter error!\n",&_LC2,&_LC2,
                             "rtw_mp_efuse_set");
                    }
                  }
                  else {
                    iVar6 = rtw_efuse_map_write(iVar26,uVar18,uVar11,puVar7);
                    if (iVar6 == 0) {
                      if (3 < rtw_drv_log_level) {
                        printk("%s%sRTW: %s: rtw_efuse_map_write error!!\n",&_LC2,&_LC2,
                               "rtw_mp_efuse_set");
                      }
                    }
                    else {
                      *param_4 = '\0';
                      if (3 < rtw_drv_log_level) {
                        printk("%s%sRTW: %s: after rtw_efuse_map_write to _rtw_memcmp\n",&_LC2,&_LC2
                               ,"rtw_mp_efuse_set");
                      }
                      iVar6 = rtw_efuse_mask_map_read(iVar26,uVar18,uVar11,local_80);
                      if (iVar6 == 1) {
                        iVar6 = _rtw_memcmp(local_80,puVar7,uVar11);
                        if (iVar6 == 0) {
                          builtin_strncpy(param_4,"WiFi write map compare FAIL\n",0x1d);
                          if (3 < rtw_drv_log_level) {
                            printk("%s%sRTW: %s: WiFi write map compare Fail\n",&_LC2,&_LC2,
                                   "rtw_mp_efuse_set");
                          }
                        }
                        else {
                          if (3 < rtw_drv_log_level) {
                            printk("%s%sRTW: %s: WiFi write map afterf compare success\n",&_LC2,
                                   &_LC2,"rtw_mp_efuse_set");
                          }
                          builtin_strncpy(param_4,"WiFi write map compare OK\n",0x1b);
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              iVar24 = strcmp(pcVar27,"wraw");
              pcVar9 = local_40;
              if (iVar24 == 0) {
                if ((local_44 != (char *)0x0) && (local_40 != (char *)0x0)) {
                  uVar18 = simple_strtoul(local_44,&local_4c,0x10);
                  sVar10 = strlen(pcVar9);
                  if (((sVar10 & 1) == 0) && (1 < (sVar10 & 0xffff))) {
                    uVar11 = (sVar10 & 0xffff) >> 1;
                    if (((3 < rtw_drv_log_level) &&
                        (printk("%s%sRTW: %s: addr=0x%X\n",&_LC2,&_LC2,"rtw_mp_efuse_set"),
                        3 < rtw_drv_log_level)) &&
                       (printk("%s%sRTW: %s: cnts=%d\n",&_LC2,&_LC2,"rtw_mp_efuse_set"),
                       3 < rtw_drv_log_level)) {
                      printk("%s%sRTW: %s: raw data=%s\n",&_LC2,&_LC2,"rtw_mp_efuse_set");
                    }
                    local_8c = pcVar9;
                    puVar13 = local_7c;
                    do {
                      uVar4 = key_2char2num(*local_8c,local_8c[1]);
                      puVar20 = puVar13 + 1;
                      *puVar13 = uVar4;
                      puVar13 = puVar20;
                      local_8c = local_8c + 2;
                    } while (puVar20 != local_7c + uVar11);
                    iVar6 = rtw_efuse_access(iVar26,1,uVar18 & 0xfff,uVar11);
                    if ((iVar6 == 0) && (3 < rtw_drv_log_level)) {
                      printk("%s%sRTW: %s: rtw_efuse_access error!!\n",&_LC2,&_LC2,
                             "rtw_mp_efuse_set");
                    }
                  }
                }
              }
              else {
                iVar24 = strcmp(pcVar27,"btwraw");
                pcVar9 = local_40;
                if (iVar24 == 0) {
                  if ((local_44 != (char *)0x0) && (local_40 != (char *)0x0)) {
                    uVar18 = simple_strtoul(local_44,&local_4c,0x10);
                    sVar10 = strlen(pcVar9);
                    if (((sVar10 & 1) == 0) && (1 < (sVar10 & 0xffff))) {
                      uVar11 = (sVar10 & 0xffff) >> 1;
                      if (((3 < rtw_drv_log_level) &&
                          (printk("%s%sRTW: %s: addr=0x%X\n",&_LC2,&_LC2,"rtw_mp_efuse_set"),
                          3 < rtw_drv_log_level)) &&
                         (printk("%s%sRTW: %s: cnts=%d\n",&_LC2,&_LC2,"rtw_mp_efuse_set"),
                         3 < rtw_drv_log_level)) {
                        printk("%s%sRTW: %s: raw data=%s\n",&_LC2,&_LC2,"rtw_mp_efuse_set");
                      }
                      for (uVar16 = 0; uVar16 < uVar11; uVar16 = uVar16 + 1) {
                        uVar4 = key_2char2num(*pcVar9,pcVar9[1]);
                        local_7c[uVar16] = uVar4;
                        pcVar9 = pcVar9 + 2;
                      }
                      iVar6 = rtw_efuse_bt_access(iVar26,1,uVar18 & 0xfff,uVar11);
                      if ((iVar6 == 0) && (3 < rtw_drv_log_level)) {
                        printk("%s%sRTW: %s: rtw_efuse_access error!!\n",&_LC2,&_LC2,
                               "rtw_mp_efuse_set");
                      }
                    }
                  }
                }
                else {
                  iVar24 = strcmp(pcVar27,"mac");
                  pcVar9 = local_44;
                  if (iVar24 == 0) {
                    if ((local_44 != (char *)0x0) &&
                       (iVar6 = hal_efuse_macaddr_offset(iVar26), iVar6 != -1)) {
                      uVar5 = hal_efuse_macaddr_offset(iVar26);
                      sVar10 = strlen(pcVar9);
                      uVar18 = sVar10 & 0xffff;
                      if (((sVar10 & 1) == 0) && (1 < uVar18)) {
                        if (uVar18 < 0xe) {
                          uVar18 = uVar18 >> 1;
                          if (((3 < rtw_drv_log_level) &&
                              (printk("%s%sRTW: %s: addr=0x%X\n",&_LC2,&_LC2,"rtw_mp_efuse_set"),
                              3 < rtw_drv_log_level)) &&
                             (printk("%s%sRTW: %s: cnts=%d\n",&_LC2,&_LC2,"rtw_mp_efuse_set"),
                             3 < rtw_drv_log_level)) {
                            printk("%s%sRTW: %s: MAC address=%s\n",&_LC2,&_LC2,"rtw_mp_efuse_set");
                          }
                          for (uVar11 = 0; uVar11 < uVar18; uVar11 = uVar11 + 1) {
                            uVar4 = key_2char2num(*pcVar9,pcVar9[1]);
                            puVar7[uVar11] = uVar4;
                            pcVar9 = pcVar9 + 2;
                          }
                          EFUSE_GetEfuseDefinition(iVar26,0,4,&local_54);
                          if ((uint)local_54 < uVar18 + uVar5) {
                            if (3 < rtw_drv_log_level) {
                              printk("%s%sRTW: %s: addr(0x%X)+cnts(%d) parameter error!\n",&_LC2,
                                     &_LC2,"rtw_mp_efuse_set");
                            }
                          }
                          else {
                            iVar6 = rtw_efuse_map_write(iVar26,uVar5,uVar18,puVar7);
                            if ((iVar6 == 0) && (3 < rtw_drv_log_level)) {
                              printk("%s%sRTW: %s: rtw_efuse_map_write error!!\n",&_LC2,&_LC2,
                                     "rtw_mp_efuse_set");
                            }
                          }
                        }
                        else if (3 < rtw_drv_log_level) {
                          printk("%s%sRTW: %s: error data for mac addr=\"%s\"\n",&_LC2,&_LC2,
                                 "rtw_mp_efuse_set");
                        }
                      }
                    }
                  }
                  else {
                    iVar24 = strcmp(pcVar27,"vidpid");
                    pcVar9 = local_44;
                    if (iVar24 == 0) {
                      if (local_44 != (char *)0x0) {
                        sVar10 = strlen(local_44);
                        if (((sVar10 & 1) == 0) && (1 < (sVar10 & 0xffff))) {
                          uVar18 = (sVar10 & 0xffff) >> 1;
                          if ((3 < rtw_drv_log_level) &&
                             ((printk("%s%sRTW: %s: addr=0x%X\n",&_LC2,&_LC2,"rtw_mp_efuse_set"),
                              3 < rtw_drv_log_level &&
                              (printk("%s%sRTW: %s: cnts=%d\n",&_LC2,&_LC2,"rtw_mp_efuse_set"),
                              3 < rtw_drv_log_level)))) {
                            printk("%s%sRTW: %s: VID/PID=%s\n",&_LC2,&_LC2,"rtw_mp_efuse_set");
                          }
                          for (uVar11 = 0; uVar11 < uVar18; uVar11 = uVar11 + 1) {
                            uVar4 = key_2char2num(*pcVar9,pcVar9[1]);
                            puVar7[uVar11] = uVar4;
                            pcVar9 = pcVar9 + 2;
                          }
                          EFUSE_GetEfuseDefinition(iVar26,0,4,&local_54);
                          if ((uint)local_54 < uVar18 + 0xff) {
                            if (3 < rtw_drv_log_level) {
                              printk("%s%sRTW: %s: addr(0x%X)+cnts(%d) parameter error!\n",&_LC2,
                                     &_LC2,"rtw_mp_efuse_set");
                            }
                          }
                          else {
                            iVar6 = rtw_efuse_map_write(iVar26,0xff,uVar18,puVar7);
                            if ((iVar6 == 0) && (3 < rtw_drv_log_level)) {
                              printk("%s%sRTW: %s: rtw_efuse_map_write error!!\n",&_LC2,&_LC2,
                                     "rtw_mp_efuse_set");
                            }
                          }
                        }
                      }
                    }
                    else {
                      iVar24 = strcmp(pcVar27,"wldumpfake");
                      if (iVar24 == 0) {
                        uVar5 = local_52;
                        if (0x3ff < local_52) {
                          uVar5 = 0x400;
                        }
                        iVar6 = rtw_efuse_mask_map_read(iVar26,0,uVar5,iVar6 + 4000);
                        if (iVar6 == 1) {
                          if (3 < rtw_drv_log_level) {
                            printk("%s%sRTW: %s: WiFi hw efuse dump to Fake map success\n",&_LC2,
                                   &_LC2,"rtw_mp_efuse_set");
                          }
                        }
                        else if (3 < rtw_drv_log_level) {
                          printk("%s%sRTW: %s: WiFi hw efuse dump to Fake map Fail\n",&_LC2,&_LC2,
                                 "rtw_mp_efuse_set");
                        }
                      }
                      else {
                        iVar24 = strcmp(pcVar27,"btwmap");
                        if (iVar24 == 0) {
                          _rtw_write8(iVar26,0xa3,5);
                          iVar6 = _rtw_read8(iVar26,0xa0);
                          if (3 < rtw_drv_log_level) {
                            printk("%s%sRTW: %s: btwmap before read 0xa0 BT Status =0x%x\n",&_LC2,
                                   &_LC2,"rtw_mp_efuse_set");
                          }
                          pcVar27 = local_40;
                          if (iVar6 == 4) {
                            if ((local_44 != (char *)0x0) && (local_40 != (char *)0x0)) {
                              uVar18 = simple_strtoul(local_44,&local_4c,0x10);
                              sVar10 = strlen(pcVar27);
                              if (((sVar10 & 1) == 0) && (1 < (sVar10 & 0xffff))) {
                                uVar11 = (sVar10 & 0xffff) >> 1;
                                if (((3 < rtw_drv_log_level) &&
                                    (printk("%s%sRTW: %s: addr=0x%X\n",&_LC2,&_LC2,
                                            "rtw_mp_efuse_set"), 3 < rtw_drv_log_level)) &&
                                   (printk("%s%sRTW: %s: cnts=%d\n",&_LC2,&_LC2,"rtw_mp_efuse_set"),
                                   3 < rtw_drv_log_level)) {
                                  printk("%s%sRTW: %s: BT data=%s\n",&_LC2,&_LC2,"rtw_mp_efuse_set")
                                  ;
                                }
                                for (uVar16 = 0; uVar16 < uVar11; uVar16 = uVar16 + 1) {
                                  uVar4 = key_2char2num(*pcVar27,pcVar27[1]);
                                  puVar7[uVar16] = uVar4;
                                  pcVar27 = pcVar27 + 2;
                                }
                                iVar6 = rtw_BT_efuse_map_write(iVar26,uVar18 & 0xfff,uVar11,puVar7);
                                if (iVar6 == 0) {
                                  if (3 < rtw_drv_log_level) {
                                    printk("%s%sRTW: %s: rtw_BT_efuse_map_write error!!\n",&_LC2,
                                           &_LC2,"rtw_mp_efuse_set");
                                  }
                                  builtin_strncpy(param_4,"BT write FAIL !!!\n",0x13);
                                }
                                else {
                                  *param_4 = '\0';
                                  if (3 < rtw_drv_log_level) {
                                    printk("%s%sRTW: %s: after rtw_BT_efuse_map_write to _rtw_memcmp\n"
                                           ,&_LC2,&_LC2,"rtw_mp_efuse_set");
                                  }
                                  iVar6 = rtw_BT_efuse_map_read(iVar26,uVar18 & 0xfff,uVar11,iVar8);
                                  if (iVar6 == 1) {
                                    iVar6 = _rtw_memcmp(iVar8,puVar7,uVar11);
                                    if (iVar6 == 0) {
                                      builtin_strncpy(param_4,"BT write map compare FAIL",0x1a);
                                      if (3 < rtw_drv_log_level) {
                                        printk("%s%sRTW: %s: BT write map compare FAIL BTStatus=0x%x\n"
                                               ,&_LC2,&_LC2,"rtw_mp_efuse_set");
                                      }
                                    }
                                    else {
                                      if (3 < rtw_drv_log_level) {
                                        printk("%s%sRTW: %s: BT write map compare OK BTStatus=0x%x\n"
                                               ,&_LC2,&_LC2,"rtw_mp_efuse_set");
                                      }
                                      builtin_strncpy(param_4,"BT write map compare OK",0x18);
                                    }
                                  }
                                }
                              }
                            }
                          }
                          else {
                            pcVar27 = "BT Status not Active ,can\'t do Write\n";
                            pcVar9 = param_4;
                            do {
                              pcVar28 = pcVar9;
                              pcVar23 = pcVar27;
                              uVar19 = *(undefined4 *)(pcVar23 + 4);
                              uVar12 = *(undefined4 *)(pcVar23 + 8);
                              uVar14 = *(undefined4 *)(pcVar23 + 0xc);
                              *(undefined4 *)pcVar28 = *(undefined4 *)pcVar23;
                              *(undefined4 *)(pcVar28 + 4) = uVar19;
                              *(undefined4 *)(pcVar28 + 8) = uVar12;
                              *(undefined4 *)(pcVar28 + 0xc) = uVar14;
                              pcVar9 = pcVar28 + 0x10;
                              pcVar27 = pcVar23 + 0x10;
                            } while (pcVar23 + 0x10 != "rite\n");
                            pcVar9[0] = 'r';
                            pcVar9[1] = 'i';
                            pcVar9[2] = 't';
                            pcVar9[3] = 'e';
                            *(undefined2 *)(pcVar28 + 0x14) = *(undefined2 *)(pcVar23 + 0x14);
                          }
                        }
                        else {
                          iVar24 = strcmp(pcVar27,"btwfake");
                          pcVar9 = local_40;
                          if (iVar24 == 0) {
                            if ((local_44 != (char *)0x0) && (local_40 != (char *)0x0)) {
                              if (*(char *)(iVar26 + 0x360e) == '\x01') {
                                uVar18 = simple_strtoul(local_44,&local_4c,0x10);
                                sVar10 = strlen(pcVar9);
                                if (((sVar10 & 1) == 0) && (1 < (sVar10 & 0xffff))) {
                                  if ((3 < rtw_drv_log_level) &&
                                     ((printk("%s%sRTW: %s: addr=0x%X\n",&_LC2,&_LC2,
                                              "rtw_mp_efuse_set"), 3 < rtw_drv_log_level &&
                                      (printk("%s%sRTW: %s: cnts=%d\n",&_LC2,&_LC2,
                                              "rtw_mp_efuse_set"), 3 < rtw_drv_log_level)))) {
                                    printk("%s%sRTW: %s: BT tmp data=%s\n",&_LC2,&_LC2,
                                           "rtw_mp_efuse_set");
                                  }
                                  puVar13 = (undefined1 *)(iVar6 + (uVar18 & 0xfff) + 0x37ac);
                                  for (; local_8c < (sVar10 & 0xffff) >> 1;
                                      local_8c = (char *)((int)local_8c + 1)) {
                                    uVar4 = key_2char2num(*pcVar9,pcVar9[1]);
                                    *puVar13 = uVar4;
                                    puVar13 = puVar13 + 1;
                                    pcVar9 = pcVar9 + 2;
                                  }
                                }
                              }
                              else {
                                if (3 < rtw_drv_log_level) {
                                  printk("%s%sRTW: %s: btwfake not to be exec, please first to mp_start\n"
                                         ,&_LC2,&_LC2,"rtw_mp_efuse_set");
                                }
                                pcVar27 =
                                "Error, btwfake cant to be exec, please first to mp_start !!!!\n";
                                pcVar9 = param_4;
                                do {
                                  pcVar28 = pcVar9;
                                  pcVar23 = pcVar27;
                                  uVar19 = *(undefined4 *)(pcVar23 + 4);
                                  uVar12 = *(undefined4 *)(pcVar23 + 8);
                                  uVar14 = *(undefined4 *)(pcVar23 + 0xc);
                                  *(undefined4 *)pcVar28 = *(undefined4 *)pcVar23;
                                  *(undefined4 *)(pcVar28 + 4) = uVar19;
                                  *(undefined4 *)(pcVar28 + 8) = uVar12;
                                  *(undefined4 *)(pcVar28 + 0xc) = uVar14;
                                  pcVar9 = pcVar28 + 0x10;
                                  pcVar27 = pcVar23 + 0x10;
                                } while (pcVar23 + 0x10 != "mp_start !!!!\n");
                                uVar19 = *(undefined4 *)(pcVar23 + 0x14);
                                uVar12 = *(undefined4 *)(pcVar23 + 0x18);
                                pcVar9[0] = 'm';
                                pcVar9[1] = 'p';
                                pcVar9[2] = '_';
                                pcVar9[3] = 's';
                                *(undefined4 *)(pcVar28 + 0x14) = uVar19;
                                *(undefined4 *)(pcVar28 + 0x18) = uVar12;
                                cVar1 = pcVar23[0x1e];
                                *(undefined2 *)(pcVar28 + 0x1c) = *(undefined2 *)(pcVar23 + 0x1c);
                                pcVar28[0x1e] = cVar1;
                              }
                            }
                          }
                          else {
                            iVar24 = strcmp(pcVar27,"btdumpfake");
                            if (iVar24 == 0) {
                              iVar6 = rtw_BT_efuse_map_read(iVar26,0,0x400,iVar6 + 0x37ac);
                              if (iVar6 == 1) {
                                if (3 < rtw_drv_log_level) {
                                  printk("%s%sRTW: %s: BT read all map success\n",&_LC2,&_LC2,
                                         "rtw_mp_efuse_set");
                                }
                              }
                              else if (3 < rtw_drv_log_level) {
                                printk("%s%sRTW: %s: BT read all map Fail!\n",&_LC2,&_LC2,
                                       "rtw_mp_efuse_set");
                              }
                            }
                            else {
                              iVar24 = strcmp(pcVar27,"btfk2map");
                              if (iVar24 == 0) {
                                if ((*(char *)(iVar26 + 0x2faa) == '\x01') ||
                                   (*(char *)(iVar26 + 0x360d) != '\x01')) {
                                  _rtw_write8(iVar26,0xa3,5);
                                  iVar24 = _rtw_read8(iVar26,0xa0);
                                  if (3 < rtw_drv_log_level) {
                                    printk("%s%sRTW: %s: btwmap before read 0xa0 BT Status =0x%x\n",
                                           &_LC2,&_LC2,"rtw_mp_efuse_set");
                                  }
                                  if (iVar24 == 4) {
                                    if (*(char *)(iVar26 + 0x360e) == '\x01') {
                                      iVar24 = rtw_BT_efuse_map_write(iVar26,0,0x400);
                                      if (iVar24 == 0) {
                                        if (3 < rtw_drv_log_level) {
                                          printk("%s%sRTW: %s: rtw_BT_efuse_map_write error!\n",
                                                 &_LC2,&_LC2,"rtw_mp_efuse_set");
                                        }
                                        builtin_strncpy(param_4,"BT write FAIL !!!\n",0x13);
                                      }
                                      else {
                                        if (3 < rtw_drv_log_level) {
                                          printk("%s%sRTW: pEfuseHal->fakeBTEfuseModifiedMap OFFSET\tVALUE(hex)\n"
                                                 ,&_LC2,&_LC2);
                                        }
                                        puVar13 = (undefined1 *)(iVar6 + 0x37b4);
                                        local_70 = (char **)local_8c;
                                        do {
                                          printk("0x%02x\t",local_70);
                                          puVar20 = puVar13 + -8;
                                          do {
                                            puVar21 = puVar20 + 1;
                                            printk("%02X ",*puVar20);
                                            puVar20 = puVar21;
                                          } while (puVar13 != puVar21);
                                          printk(&_LC145);
                                          for (; puVar21 != puVar13 + 8; puVar21 = puVar21 + 1) {
                                            printk("%02X ",*puVar21);
                                          }
                                          printk(&_LC142);
                                          local_70 = (char **)((int)local_70 + 0x10);
                                          puVar13 = puVar13 + 0x10;
                                        } while (local_70 != (char **)0x400);
                                        printk(&_LC142);
                                        if (3 < rtw_drv_log_level) {
                                          printk("%s%sRTW: %s: rtw_BT_efuse_map_read _rtw_memcmp\n",
                                                 &_LC2,&_LC2,"rtw_mp_efuse_set");
                                        }
                                        iVar22 = iVar6 + 0x33ac;
                                        iVar24 = rtw_BT_efuse_map_read(iVar26,0,0x400,iVar22);
                                        if (iVar24 == 1) {
                                          iVar24 = _rtw_memcmp(iVar6 + 0x37ac,iVar22,0x400);
                                          if (iVar24 == 0) {
                                            builtin_strncpy(param_4,"BT write map compare FAIL",0x1a
                                                           );
                                            iVar24 = rtw_BT_efuse_map_write
                                                               (iVar26,0,0x400,iVar6 + 0x37ac);
                                            if ((iVar24 == 0) && (3 < rtw_drv_log_level)) {
                                              printk(
                                                  "%s%sRTW: %s: rtw_BT_efuse_map_write compare error,retry = %d!\n"
                                                  ,&_LC2,&_LC2,"rtw_mp_efuse_set");
                                            }
                                            iVar24 = rtw_BT_efuse_map_read(iVar26,1,0x400,iVar22);
                                            if (iVar24 == 1) {
                                              if (3 < rtw_drv_log_level) {
                                                printk(
                                                  "%s%sRTW: pEfuseHal->fakeBTEfuseInitMap OFFSET\tVALUE(hex)\n"
                                                  ,&_LC2,&_LC2);
                                              }
                                              puVar13 = (undefined1 *)(iVar6 + 0x33b4);
                                              do {
                                                printk("0x%02x\t",local_8c);
                                                puVar20 = puVar13 + -8;
                                                do {
                                                  puVar21 = puVar20 + 1;
                                                  printk("%02X ",*puVar20);
                                                  puVar20 = puVar21;
                                                } while (puVar21 != puVar13);
                                                printk(&_LC145);
                                                for (puVar20 = puVar13; puVar20 != puVar13 + 8;
                                                    puVar20 = puVar20 + 1) {
                                                  printk("%02X ",*puVar20);
                                                }
                                                printk(&_LC142);
                                                local_8c = (char *)((int)local_8c + 0x10);
                                                puVar13 = puVar13 + 0x10;
                                              } while (local_8c != (char *)0x400);
                                              printk(&_LC142);
                                            }
                                            if (3 < rtw_drv_log_level) {
                                              printk(
                                                  "%s%sRTW: %s: BT write map afterf compare not match to write efuse try write Map again , BTStatus=0x%x\n"
                                                  ,&_LC2,&_LC2,"rtw_mp_efuse_set");
                                            }
                                          }
                                          else {
                                            builtin_strncpy(param_4,"BT write map compare OK",0x18);
                                            if (3 < rtw_drv_log_level) {
                                              printk(
                                                  "%s%sRTW: %s: BT write map afterf compare success BTStatus=0x%x\n"
                                                  ,&_LC2,&_LC2,"rtw_mp_efuse_set");
                                            }
                                          }
                                        }
                                      }
                                    }
                                    else {
                                      if (3 < rtw_drv_log_level) {
                                        printk("%s%sRTW: %s: btfk2map not to be exec, please first to mp_start\n"
                                               ,&_LC2,&_LC2,"rtw_mp_efuse_set");
                                      }
                                      pcVar9 =
                                      "Error, btfk2map cant to be exec, please first to mp_start !!!!\n"
                                      ;
                                      pcVar27 = param_4;
                                      do {
                                        uVar19 = *(undefined4 *)pcVar9;
                                        uVar12 = *(undefined4 *)(pcVar9 + 4);
                                        uVar14 = *(undefined4 *)(pcVar9 + 8);
                                        uVar15 = *(undefined4 *)(pcVar9 + 0xc);
                                        pcVar9 = pcVar9 + 0x10;
                                        *(undefined4 *)pcVar27 = uVar19;
                                        *(undefined4 *)(pcVar27 + 4) = uVar12;
                                        *(undefined4 *)(pcVar27 + 8) = uVar14;
                                        *(undefined4 *)(pcVar27 + 0xc) = uVar15;
                                        pcVar27 = pcVar27 + 0x10;
                                      } while (pcVar9 !=
                                               "%s%sRTW: %s: rtw_BT_efuse_map_write error!\n");
                                    }
                                  }
                                  else {
                                    pcVar9 = "BT Status not Active Write FAIL\n";
                                    pcVar27 = param_4;
                                    do {
                                      uVar19 = *(undefined4 *)pcVar9;
                                      uVar12 = *(undefined4 *)(pcVar9 + 4);
                                      uVar14 = *(undefined4 *)(pcVar9 + 8);
                                      uVar15 = *(undefined4 *)(pcVar9 + 0xc);
                                      pcVar9 = pcVar9 + 0x10;
                                      *(undefined4 *)pcVar27 = uVar19;
                                      *(undefined4 *)(pcVar27 + 4) = uVar12;
                                      *(undefined4 *)(pcVar27 + 8) = uVar14;
                                      *(undefined4 *)(pcVar27 + 0xc) = uVar15;
                                      pcVar27 = pcVar27 + 0x10;
                                    } while (pcVar9 != "");
                                    *pcVar27 = '\0';
                                  }
                                }
                                else {
                                  if (3 < rtw_drv_log_level) {
                                    printk("%s%sRTW: %s: File BT eFuse mask file not to be loaded\n"
                                           ,&_LC2,&_LC2,"rtw_mp_efuse_set");
                                  }
                                  memcpy(param_4,
                                         "Not load BT eFuse mask file yet, Please advance to use [ efuse_bt_mask ], now remove the Adapter.!!!!\n"
                                         ,0x67);
                                  ATOMIC_SET(*(int *)(iVar26 + 0x14) + 4,1);
                                }
                              }
                              else {
                                iVar24 = strcmp(pcVar27,"wlfk2map");
                                if (iVar24 == 0) {
                                  *param_4 = '\0';
                                  if ((*(char *)(iVar26 + 0x2fa9) == '\x01') ||
                                     (*(char *)(iVar26 + 0x360c) != '\x01')) {
                                    if (*(char *)(iVar26 + 0x360e) == '\x01') {
                                      uVar18 = (uint)local_52;
                                      if (0x3ff < uVar18) {
                                        uVar18 = 0x400;
                                      }
                                      iVar24 = rtw_efuse_map_write(iVar26,0,uVar18,iVar6 + 4000);
                                      if (iVar24 == 0) {
                                        if (3 < rtw_drv_log_level) {
                                          printk("%s%sRTW: %s: rtw_efuse_map_write fakeEfuseModifiedMap error!\n"
                                                 ,&_LC2,&_LC2,"rtw_mp_efuse_set");
                                        }
                                      }
                                      else {
                                        iVar24 = rtw_efuse_mask_map_read(iVar26,0,local_52,local_80)
                                        ;
                                        if (iVar24 == 1) {
                                          iVar6 = iVar6 + 4000;
                                          for (uVar11 = 0; uVar11 < uVar18; uVar11 = uVar11 + 1) {
                                            if (*(char *)(iVar26 + 0x2fa8) == '\0') {
                                              if (*(char *)(iVar26 + 0x2fa9) == '\x01') {
                                                iVar24 = rtw_file_efuse_IsMasked
                                                                   (iVar26,uVar11 & 0xffff,
                                                                    maskfileBuffer);
                                              }
                                              else {
                                                iVar24 = efuse_IsMasked(iVar26,uVar11 & 0xffff);
                                              }
                                              if (iVar24 != 1) goto LAB_00074034;
                                            }
                                            else {
LAB_00074034:
                                              if (3 < rtw_drv_log_level) {
                                                printk(
                                                  "%s%sRTW: compare readMapWiFi[0x%02x] = %x, ModifiedMap = %x\n"
                                                  ,&_LC2,&_LC2,uVar11);
                                              }
                                              iVar24 = _rtw_memcmp(local_80 + uVar11,iVar6,1);
                                              if (iVar24 == 0) goto LAB_000740bc;
                                            }
                                            iVar6 = iVar6 + 1;
                                          }
                                          if (3 < rtw_drv_log_level) {
                                            printk("%s%sRTW: %s: WiFi write map afterf compare OK\n"
                                                   ,&_LC2,&_LC2,"rtw_mp_efuse_set");
                                          }
                                          builtin_strncpy(param_4,"WiFi write map compare OK\n",0x1b
                                                         );
                                        }
                                        else {
LAB_000740bc:
                                          builtin_strncpy(param_4,"WiFi write map compare FAIL\n",
                                                          0x1d);
                                          if (3 < rtw_drv_log_level) {
                                            printk("%s%sRTW: %s: WiFi write map compare Fail\n",
                                                   &_LC2,&_LC2,"rtw_mp_efuse_set");
                                          }
                                        }
                                      }
                                    }
                                    else {
                                      if (3 < rtw_drv_log_level) {
                                        printk("%s%sRTW: %s: wlfk2map not to be exec, please first to mp_start\n"
                                               ,&_LC2,&_LC2,"rtw_mp_efuse_set");
                                      }
                                      pcVar9 =
                                      "Error, wlfk2map cant to be exec, please first to mp_start !!!!\n"
                                      ;
                                      pcVar27 = param_4;
                                      do {
                                        uVar19 = *(undefined4 *)pcVar9;
                                        uVar12 = *(undefined4 *)(pcVar9 + 4);
                                        uVar14 = *(undefined4 *)(pcVar9 + 8);
                                        uVar15 = *(undefined4 *)(pcVar9 + 0xc);
                                        pcVar9 = pcVar9 + 0x10;
                                        *(undefined4 *)pcVar27 = uVar19;
                                        *(undefined4 *)(pcVar27 + 4) = uVar12;
                                        *(undefined4 *)(pcVar27 + 8) = uVar14;
                                        *(undefined4 *)(pcVar27 + 0xc) = uVar15;
                                        pcVar27 = pcVar27 + 0x10;
                                      } while (pcVar9 !=
                                               "%s%sRTW: %s: rtw_efuse_map_write fakeEfuseModifiedMap error!\n"
                                              );
                                    }
                                  }
                                  else {
                                    if (3 < rtw_drv_log_level) {
                                      printk("%s%sRTW: %s: File eFuse mask file not to be loaded\n",
                                             &_LC2,&_LC2,"rtw_mp_efuse_set");
                                    }
                                    memcpy(param_4,
                                           "Not load eFuse mask file yet, Please use the efuse_mask CMD, now remove the interface !!!!\n"
                                           ,0x5c);
                                    ATOMIC_SET(*(int *)(iVar26 + 0x14) + 4,1);
                                  }
                                }
                                else {
                                  iVar24 = strcmp(pcVar27,"wlwfake");
                                  pcVar9 = local_40;
                                  if (iVar24 == 0) {
                                    if ((local_44 != (char *)0x0) && (local_40 != (char *)0x0)) {
                                      if (*(char *)(iVar26 + 0x360e) == '\x01') {
                                        uVar18 = simple_strtoul(local_44,&local_4c,0x10);
                                        sVar10 = strlen(pcVar9);
                                        if (((sVar10 & 1) == 0) && (1 < (sVar10 & 0xffff))) {
                                          if ((3 < rtw_drv_log_level) &&
                                             ((printk("%s%sRTW: %s: addr=0x%X\n",&_LC2,&_LC2,
                                                      "rtw_mp_efuse_set"), 3 < rtw_drv_log_level &&
                                              (printk("%s%sRTW: %s: cnts=%d\n",&_LC2,&_LC2,
                                                      "rtw_mp_efuse_set"), 3 < rtw_drv_log_level))))
                                          {
                                            printk("%s%sRTW: %s: map tmp data=%s\n",&_LC2,&_LC2,
                                                   "rtw_mp_efuse_set");
                                          }
                                          puVar13 = (undefined1 *)(iVar6 + (uVar18 & 0xfff) + 4000);
                                          for (; local_8c < (sVar10 & 0xffff) >> 1;
                                              local_8c = (char *)((int)local_8c + 1)) {
                                            uVar4 = key_2char2num(*pcVar9,pcVar9[1]);
                                            *puVar13 = uVar4;
                                            pcVar9 = pcVar9 + 2;
                                            puVar13 = puVar13 + 1;
                                          }
                                          sVar10 = strlen(param_4);
                                          _rtw_memset(param_4,0,sVar10);
                                          builtin_strncpy(param_4,"wlwfake OK\n",0xc);
                                        }
                                      }
                                      else {
                                        if (3 < rtw_drv_log_level) {
                                          printk("%s%sRTW: %s: wlwfake not to be exec, please first to mp_start\n"
                                                 ,&_LC2,&_LC2,"rtw_mp_efuse_set");
                                        }
                                        pcVar27 =
                                        "Error, wlwfake cant to be exec, please first to mp_start !!!!\n"
                                        ;
                                        pcVar9 = param_4;
                                        do {
                                          pcVar28 = pcVar9;
                                          pcVar23 = pcVar27;
                                          uVar19 = *(undefined4 *)(pcVar23 + 4);
                                          uVar12 = *(undefined4 *)(pcVar23 + 8);
                                          uVar14 = *(undefined4 *)(pcVar23 + 0xc);
                                          *(undefined4 *)pcVar28 = *(undefined4 *)pcVar23;
                                          *(undefined4 *)(pcVar28 + 4) = uVar19;
                                          *(undefined4 *)(pcVar28 + 8) = uVar12;
                                          *(undefined4 *)(pcVar28 + 0xc) = uVar14;
                                          pcVar9 = pcVar28 + 0x10;
                                          pcVar27 = pcVar23 + 0x10;
                                        } while (pcVar23 + 0x10 != "mp_start !!!!\n");
                                        uVar19 = *(undefined4 *)(pcVar23 + 0x14);
                                        uVar12 = *(undefined4 *)(pcVar23 + 0x18);
                                        pcVar9[0] = 'm';
                                        pcVar9[1] = 'p';
                                        pcVar9[2] = '_';
                                        pcVar9[3] = 's';
                                        *(undefined4 *)(pcVar28 + 0x14) = uVar19;
                                        *(undefined4 *)(pcVar28 + 0x18) = uVar12;
                                        cVar1 = pcVar23[0x1e];
                                        *(undefined2 *)(pcVar28 + 0x1c) =
                                             *(undefined2 *)(pcVar23 + 0x1c);
                                        pcVar28[0x1e] = cVar1;
                                      }
                                    }
                                  }
                                  else {
                                    iVar24 = strcmp(pcVar27,"wfakemac");
                                    pcVar9 = local_44;
                                    if (iVar24 == 0) {
                                      if (local_44 != (char *)0x0) {
                                        if (*(char *)(iVar26 + 0x360e) == '\x01') {
                                          iVar24 = hal_efuse_macaddr_offset(iVar26);
                                          if (iVar24 != -1) {
                                            uVar18 = hal_efuse_macaddr_offset(iVar26);
                                            sVar10 = strlen(pcVar9);
                                            uVar11 = sVar10 & 0xffff;
                                            if (((sVar10 & 1) == 0) && (1 < uVar11)) {
                                              if (uVar11 < 0xe) {
                                                if (((3 < rtw_drv_log_level) &&
                                                    (printk("%s%sRTW: %s: addr=0x%X\n",&_LC2,&_LC2,
                                                            "rtw_mp_efuse_set"),
                                                    3 < rtw_drv_log_level)) &&
                                                   (printk("%s%sRTW: %s: cnts=%d\n",&_LC2,&_LC2,
                                                           "rtw_mp_efuse_set"),
                                                   3 < rtw_drv_log_level)) {
                                                  printk("%s%sRTW: %s: MAC address=%s\n",&_LC2,&_LC2
                                                         ,"rtw_mp_efuse_set");
                                                }
                                                uVar18 = uVar18 & 0xffff;
                                                for (uVar16 = 0; uVar16 < uVar11 >> 1;
                                                    uVar16 = uVar16 + 1) {
                                                  if (uVar18 < 0x400) {
                                                    uVar4 = key_2char2num(pcVar9[uVar16 * 2],
                                                                          pcVar9[uVar16 * 2 + 1]);
                                                    *(undefined1 *)(iVar6 + 4000 + uVar18) = uVar4;
                                                  }
                                                  uVar18 = uVar18 + 1;
                                                }
                                                sVar10 = strlen(param_4);
                                                _rtw_memset(param_4,0,sVar10);
                                                builtin_strncpy(param_4,
                                                  "write mac addr to fake map OK\n",0x1f);
                                              }
                                              else if (3 < rtw_drv_log_level) {
                                                printk(
                                                  "%s%sRTW: %s: error data for mac addr=\"%s\"\n",
                                                  &_LC2,&_LC2,"rtw_mp_efuse_set");
                                              }
                                            }
                                          }
                                        }
                                        else {
                                          if (3 < rtw_drv_log_level) {
                                            printk(
                                                  "%s%sRTW: %s: wfakemac not to be exec, please first to mp_start\n"
                                                  ,&_LC2,&_LC2,"rtw_mp_efuse_set");
                                          }
                                          pcVar9 =
                                          "Error, wfakemac cant to be exec, please first to mp_start !!!!\n"
                                          ;
                                          pcVar27 = param_4;
                                          do {
                                            uVar19 = *(undefined4 *)pcVar9;
                                            uVar12 = *(undefined4 *)(pcVar9 + 4);
                                            uVar14 = *(undefined4 *)(pcVar9 + 8);
                                            uVar15 = *(undefined4 *)(pcVar9 + 0xc);
                                            pcVar9 = pcVar9 + 0x10;
                                            *(undefined4 *)pcVar27 = uVar19;
                                            *(undefined4 *)(pcVar27 + 4) = uVar12;
                                            *(undefined4 *)(pcVar27 + 8) = uVar14;
                                            *(undefined4 *)(pcVar27 + 0xc) = uVar15;
                                            pcVar27 = pcVar27 + 0x10;
                                          } while (pcVar9 != "write mac addr to fake map OK\n");
                                        }
                                      }
                                    }
                                    else {
                                      iVar24 = strcmp(pcVar27,"update");
                                      if (iVar24 == 0) {
                                        if (3 < rtw_drv_log_level) {
                                          printk("%s%sRTW: To Use new eFuse map ver3\n",&_LC2,&_LC2)
                                          ;
                                        }
                                        pcVar27 = local_44;
                                        if (local_44 != (char *)0x0) {
                                          iVar24 = strcmp(local_44,"fake");
                                          if (iVar24 == 0) {
                                            *(undefined1 *)(iVar26 + 0x3fef) = 1;
                                            if (3 < rtw_drv_log_level) {
                                              printk("%s%sRTW: Set efuse update without file\n",
                                                     &_LC2,&_LC2);
                                            }
                                          }
                                          else {
                                            iVar24 = strcmp(pcVar27,"phy");
                                            if (iVar24 == 0) {
                                              *(undefined1 *)(iVar26 + 0x3ff0) = 0;
                                              *(undefined1 *)(iVar26 + 0x3fef) = 0;
                                              if (3 < rtw_drv_log_level) {
                                                printk("%s%sRTW: Set efuse update with phy\n",&_LC2,
                                                       &_LC2);
                                              }
                                            }
                                            else {
                                              *(undefined1 *)(iVar26 + 0x3ff0) = 1;
                                              strcpy((char *)(iVar26 + 0x3ff1),pcVar27);
                                              if (3 < rtw_drv_log_level) {
                                                printk("%s%sRTW: Got file path %s\n",&_LC2,&_LC2,
                                                       (char *)(iVar26 + 0x3ff1));
                                              }
                                            }
                                          }
                                        }
                                        iVar24 = (**(code **)(iVar26 + 0x456c))(iVar26);
                                        if (iVar24 == 0) {
                                          sVar10 = strlen(param_4);
                                          _rtw_memset(param_4,0,sVar10);
                                          builtin_strncpy(param_4,"eFuse Update FAIL\n",0x13);
                                          if (3 < rtw_drv_log_level) {
                                            printk("%s%sRTW: eFuse Update FAIL\n",&_LC2,&_LC2);
                                            goto LAB_00074594;
                                          }
                                        }
                                        else {
                                          sVar10 = strlen(param_4);
                                          _rtw_memset(param_4,0,sVar10);
                                          if (*(char *)(iVar6 + 0x3bd4) == '\0') {
                                            hal_load_txpwr_info(iVar26);
                                          }
                                          phy_load_tx_power_ext_info(iVar26,1);
                                          builtin_strncpy(param_4,"eFuse Update OK\n",0x11);
                                          if (3 < rtw_drv_log_level) {
                                            printk("%s%sRTW: eFuse Update OK\n",&_LC2,&_LC2);
LAB_00074594:
                                            if (3 < rtw_drv_log_level) {
                                              printk("%s%sRTW: To Use new eFuse map ver3 done\n",
                                                     &_LC2,&_LC2);
                                            }
                                          }
                                        }
                                      }
                                      else {
                                        iVar6 = strcmp(pcVar27,"analyze");
                                        if (iVar6 == 0) {
                                          rtw_efuse_analyze(iVar26,0);
                                          sVar10 = strlen(param_4);
                                          _rtw_memset(param_4,0,sVar10);
                                          pcVar27 = "eFuse Analyze OK,please to check kernel log\n";
                                          pcVar9 = param_4;
                                          do {
                                            pcVar28 = pcVar9;
                                            pcVar23 = pcVar27;
                                            uVar19 = *(undefined4 *)(pcVar23 + 4);
                                            uVar12 = *(undefined4 *)(pcVar23 + 8);
                                            uVar14 = *(undefined4 *)(pcVar23 + 0xc);
                                            *(undefined4 *)pcVar28 = *(undefined4 *)pcVar23;
                                            *(undefined4 *)(pcVar28 + 4) = uVar19;
                                            *(undefined4 *)(pcVar28 + 8) = uVar12;
                                            *(undefined4 *)(pcVar28 + 0xc) = uVar14;
                                            pcVar9 = pcVar28 + 0x10;
                                            pcVar27 = pcVar23 + 0x10;
                                          } while (pcVar23 + 0x10 != " kernel log\n");
                                          uVar19 = *(undefined4 *)(pcVar23 + 0x14);
                                          uVar12 = *(undefined4 *)(pcVar23 + 0x18);
                                          pcVar9[0] = ' ';
                                          pcVar9[1] = 'k';
                                          pcVar9[2] = 'e';
                                          pcVar9[3] = 'r';
                                          *(undefined4 *)(pcVar28 + 0x14) = uVar19;
                                          *(undefined4 *)(pcVar28 + 0x18) = uVar12;
                                          pcVar28[0x1c] = pcVar23[0x1c];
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
      dbg_rtw_mfree(puVar7,0x400,1,"rtw_mp_efuse_set");
      if (iVar8 != 0) {
        dbg_rtw_mfree(iVar8,0x400,1,"rtw_mp_efuse_set");
      }
    }
    if (local_80 != 0) {
      dbg_rtw_mfree(local_80,local_52,1,"rtw_mp_efuse_set");
    }
    if (local_7c != (undefined1 *)0x0) {
      dbg_rtw_mfree(local_7c,0x400,1,"rtw_mp_efuse_set");
    }
    sVar10 = strlen(param_4);
    *(short *)(param_3 + 1) = (short)sVar10;
    if (*(char *)(iVar26 + 0x2af5) == '\0') {
      rtw_pm_set_lps(iVar26,uVar3);
    }
    break;
  case 0x17:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case MP_RESET_STATS\n",&_LC2,&_LC2);
    }
    rtw_mp_reset_stats(param_1,param_2,param_3,param_4);
    break;
  case 0x18:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case MP_DUMP\n",&_LC2,&_LC2);
    }
    rtw_mp_dump(param_1,param_2,param_3,param_4);
    break;
  case 0x19:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get  MP_PHYPARA\n",&_LC2,&_LC2);
    }
    rtw_mp_phypara(param_1,param_2,param_3,param_4);
    break;
  case 0x1a:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set MP_SetRFPathSwitch\n",&_LC2,&_LC2);
    }
    rtw_mp_SetRFPath(param_1,param_2,param_3,param_4);
    break;
  case 0x1b:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get MP_QueryDrvStats\n",&_LC2,&_LC2);
    }
    rtw_mp_QueryDrv(param_1,param_2,param_3,param_4);
    break;
  case 0x1e:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set MP_PwrCtlDM\n",&_LC2,&_LC2);
    }
    rtw_mp_PwrCtlDM(param_1,param_2,param_3,param_4);
    break;
  case 0x1f:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get MP_GETVER\n",&_LC2,&_LC2);
    }
    rtw_mp_getver(param_1,param_2,param_3,param_4);
    break;
  case 0x20:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get MP_MON\n",&_LC2,&_LC2);
    }
    rtw_mp_mon(param_1,param_2,param_3,param_4);
    break;
  case 0x21:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get EFUSE_BT_MASK\n",&_LC2,&_LC2);
    }
    rtw_bt_efuse_mask_file(param_1,param_2,param_3,param_4);
    break;
  case 0x22:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get EFUSE_MASK\n",&_LC2,&_LC2);
    }
    rtw_efuse_mask_file(param_1,param_2,param_3,param_4);
    break;
  case 0x23:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get EFUSE_FILE\n",&_LC2,&_LC2);
    }
    rtw_efuse_file_map(param_1,param_2,param_3,param_4);
    break;
  case 0x24:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get EFUSE_FILE_STORE\n",&_LC2,&_LC2);
    }
    rtw_efuse_file_map_store(param_1,param_2,param_3,param_4);
    break;
  case 0x25:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get MP_TX\n",&_LC2,&_LC2);
    }
    rtw_mp_tx(param_1,param_2,param_3,param_4);
    break;
  case 0x26:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get MP_RX\n",&_LC2,&_LC2);
    }
    rtw_mp_rx(param_1,param_2,param_3,param_4);
    break;
  case 0x29:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get MP_HW_TX_MODE\n",&_LC2,&_LC2);
    }
    rtw_mp_hwtx(param_1,param_2,param_3,param_4);
    break;
  case 0x2a:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get MP_GET_TXPOWER_INX\n",&_LC2,&_LC2);
    }
    rtw_mp_txpower_index(param_1,param_2,param_3,param_4);
    break;
  case 0x2c:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get MP_SETPWRLMT\n",&_LC2,&_LC2);
    }
    rtw_mp_pwrlmt(param_1,param_2,param_3,param_4);
    break;
  case 0x2d:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get MP_SETPWRBYRATE\n",&_LC2,&_LC2);
    }
    rtw_mp_pwrbyrate(param_1,param_2,param_3,param_4);
    break;
  case 0x2e:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get BT EFUSE_FILE\n",&_LC2,&_LC2);
    }
    rtw_bt_efuse_file_map(param_1,param_2,param_3,param_4);
    break;
  case 0x30:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get MP_SWRFPath\n",&_LC2,&_LC2);
    }
    rtw_mp_switch_rf_path(param_1,param_2,param_3,param_4);
    break;
  case 0x31:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get MP_LINK\n",&_LC2,&_LC2);
    }
    rtw_mp_link(param_1,param_2,param_3,param_4);
    break;
  case 0x32:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get MP_DPK_TRK\n",&_LC2,&_LC2);
    }
    rtw_mp_dpk_track(param_1,param_2,param_3,param_4);
    break;
  case 0x33:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set MP_DPK\n",&_LC2,&_LC2);
    }
    rtw_mp_dpk(param_1,param_2,param_3,param_4);
    break;
  case 0x34:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mp_get TSSI_DE\n",&_LC2,&_LC2);
    }
    rtw_mp_get_tsside(param_1,param_2,param_3,param_4);
    break;
  case 0x35:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: set case MP_TSSI_DE\n",&_LC2,&_LC2);
    }
    rtw_mp_set_tsside(param_1,param_2,param_3,param_4);
  }
  mutex_unlock(*(int *)(iVar17 + 0x14) + 0xb8);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s mutx done_%d\n",&_LC2,&_LC2,"rtw_priv_mp_get");
  }
  rtw_msleep_os(10);
  *(undefined1 *)(iVar25 + 0x7abe) = 0;
  return 0;
}
