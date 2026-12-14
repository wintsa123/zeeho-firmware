// 功能：实现 cfg80211_rtw_add_key：设置、写入或发送数据；调用 printk、s、FUN_000800ea、dbg_rtw_malloc、_rtw_memset，使用字符串 "%s%sRTW: %s(%s) cipher=0x%x "，并访问全局量 LAB_000802fa，按多分支选择处理路径。
// 名称：cfg80211_rtw_add_key
// 地址：0x80294
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
cfg80211_rtw_add_key
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,ushort *param_5,
          int *param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  byte bVar6;
  char *__src;
  ushort uVar7;
  int iVar8;
  char *__dest;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined1 auStack_30 [12];

  iVar10 = *(int *)(param_2 + 0x480);
  iVar13 = *(int *)(iVar10 + 0x4744);
  if (param_5 == (ushort *)0x0) {
LAB_000802fa:
    if ((3 < rtw_drv_log_level) &&
       (printk("%s%sRTW: %s(%s) cipher=0x%x\n",&_LC1,&_LC1,"cfg80211_rtw_add_key",param_2,param_6[4]
              ), 3 < rtw_drv_log_level)) {
      uVar11 = param_3;
      printk("%s%sRTW: %s(%s) key_len=%d, key_index=%d\n",&_LC1,&_LC1,"cfg80211_rtw_add_key",param_2
             ,param_6[2],param_3);
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s(%s) pairwise=%d\n",&_LC1,&_LC1,"cfg80211_rtw_add_key",param_2,param_4,
               uVar11);
      }
    }
  }
  else if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s) adding key for %pM\n",&_LC1,&_LC1,"cfg80211_rtw_add_key",param_2,param_5
          );
    goto LAB_000802fa;
  }
  iVar4 = FUN_000800ea(iVar10);
  if (iVar4 != 1) {
    return 0xfffffdf4;
  }
  iVar4 = param_6[2] + 0x40;
  puVar5 = (undefined4 *)dbg_rtw_malloc(iVar4,1,"cfg80211_rtw_add_key",0x7c9);
  if (puVar5 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  _rtw_memset(puVar5,0,iVar4);
  puVar12 = puVar5 + 1;
  *puVar5 = 3;
  _rtw_memset(puVar12,0xff,6);
  iVar8 = param_6[4];
  if (iVar8 == 1) {
    __src = "none";
  }
  else {
    if (0xc < iVar8 - 0xfac01U) {
      uVar11 = 0xfffffdf4;
      goto LAB_00080728;
    }
    switch(iVar8) {
    case 0xfac01:
    case 0xfac05:
      __src = "WEP";
      break;
    case 0xfac02:
      __src = "TKIP";
      break;
    default:
      uVar11 = 0xfffffdf4;
      goto LAB_00080728;
    case 0xfac04:
      __src = "CCMP";
      break;
    case 0xfac06:
      __src = "BIP";
      break;
    case 0xfac08:
      __src = "GCMP";
      break;
    case 0xfac09:
      __src = "GCMP_256";
      break;
    case 0xfac0a:
      __src = "CCMP_256";
      break;
    case 0xfac0b:
      __src = "BIP_GMAC_128";
      break;
    case 0xfac0c:
      __src = "BIP_GMAC_256";
      break;
    case 0xfac0d:
      __src = "BIP_CMAC_256";
    }
  }
  __dest = (char *)(puVar5 + 3);
  strncpy(__dest,__src,0x10);
  bVar6 = 0;
  if (param_5 != (ushort *)0x0) {
    if ((param_5[1] & *param_5 & param_5[2]) == 0xffff) {
      bVar6 = 0;
    }
    else {
      bVar6 = (byte)param_4 & 1;
    }
  }
  *(byte *)(puVar5 + 7) = bVar6;
  *(char *)(puVar5 + 9) = (char)param_3;
  if (((param_6[3] != 0) && (param_6[1] != 0)) &&
     (_rtw_memcpy((int)puVar5 + 0x25), 3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s(%s) seq_len:%u, seq:0x%llx\n",&_LC1,&_LC1,"cfg80211_rtw_add_key",param_2,
           param_6[3],
           (uint)*(byte *)((int)puVar5 + 0x25) | (uint)*(byte *)(puVar5 + 10) << 0x18 |
           (uint)*(byte *)((int)puVar5 + 0x27) << 0x10 | (uint)*(byte *)((int)puVar5 + 0x26) << 8,
           (uint)*(byte *)((int)puVar5 + 0x2b) << 0x10 | (uint)*(byte *)(puVar5 + 0xb) << 0x18 |
           (uint)*(byte *)((int)puVar5 + 0x2a) << 8 | (uint)*(byte *)((int)puVar5 + 0x29));
  }
  if ((param_6[2] != 0) && (*param_6 != 0)) {
    *(short *)((int)puVar5 + 0x2e) = (short)param_6[2];
    _rtw_memcpy(puVar5 + 0xc,*param_6,param_6[2]);
  }
  uVar9 = *(uint *)(iVar10 + 0x18);
  if ((uVar9 & 8) != 0) {
    uVar11 = FUN_0007e4d8(param_2,puVar5);
    goto LAB_00080728;
  }
  uVar11 = 0;
  if ((uVar9 & 0x210) == 0) {
    if ((uVar9 & 0x60) == 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: error! fw_state=0x%x, iftype=%d\n",&_LC1,&_LC1,uVar9,
               *(undefined4 *)(iVar13 + 4));
      }
    }
    else {
      uVar11 = FUN_0007e4d8(param_2,puVar5);
    }
    goto LAB_00080728;
  }
  if (param_5 != (ushort *)0x0) {
    _rtw_memcpy(puVar12,param_5,6);
  }
  iVar10 = *(int *)(param_2 + 0x480);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s\n",&_LC1,&_LC1,"rtw_cfg80211_ap_set_encryption");
  }
  puVar5[8] = 0;
  *(undefined1 *)((int)puVar5 + 0x1b) = 0;
  if ((puVar5[1] != -1) || (*(short *)(puVar5 + 2) != -1)) {
    iVar13 = rtw_get_stainfo(iVar10 + 0x13b8,puVar12);
    if (iVar13 == 0) {
      if (rtw_drv_log_level < 4) {
        uVar11 = 0xffffffea;
      }
      else {
        printk("%s%sRTW: %s(%s), sta %02x:%02x:%02x:%02x:%02x:%02x not found\n",&_LC1,&_LC1,
               "rtw_cfg80211_ap_set_encryption",*(undefined4 *)(iVar10 + 0x46a4),
               *(undefined1 *)(puVar5 + 1),*(undefined1 *)((int)puVar5 + 5),
               *(undefined1 *)((int)puVar5 + 6),*(undefined1 *)((int)puVar5 + 7),
               *(undefined1 *)(puVar5 + 2),*(undefined1 *)((int)puVar5 + 9));
        uVar11 = 0xffffffea;
      }
    }
    else if (*(int *)(iVar10 + 0x1750) == 2) {
      if (*(char *)(puVar5 + 7) == '\x01') {
        uVar7 = *(ushort *)((int)puVar5 + 0x2e);
        if (uVar7 == 0x20) {
          _rtw_memcpy(iVar13 + 600,puVar5 + 0xc);
        }
        else {
          if (0xf < uVar7) {
            uVar7 = 0x10;
          }
          _rtw_memcpy(iVar13 + 600,puVar5 + 0xc,uVar7);
        }
        iVar8 = strcmp(__dest,"WEP");
        if (iVar8 == 0) {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s(%s) set WEP PTK of %02x:%02x:%02x:%02x:%02x:%02x idx:%u, len:%u\n",
                   &_LC1,&_LC1,"rtw_cfg80211_ap_set_encryption",*(undefined4 *)(iVar10 + 0x46a4),
                   *(undefined1 *)(iVar13 + 0x21),*(undefined1 *)(iVar13 + 0x22),
                   *(undefined1 *)(iVar13 + 0x23),*(undefined1 *)(iVar13 + 0x24),
                   *(undefined1 *)(iVar13 + 0x25),*(undefined1 *)(iVar13 + 0x26),
                   *(undefined1 *)(puVar5 + 9),*(undefined2 *)((int)puVar5 + 0x2e));
          }
          *(undefined4 *)(iVar13 + 0x214) = 1;
          if (*(short *)((int)puVar5 + 0x2e) == 0xd) {
            *(undefined4 *)(iVar13 + 0x214) = 5;
          }
        }
        else {
          iVar8 = strcmp(__dest,"TKIP");
          if (iVar8 == 0) {
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: %s(%s) set TKIP PTK of %02x:%02x:%02x:%02x:%02x:%02x idx:%u, len:%u\n"
                     ,&_LC1,&_LC1,"rtw_cfg80211_ap_set_encryption",*(undefined4 *)(iVar10 + 0x46a4),
                     *(undefined1 *)(iVar13 + 0x21),*(undefined1 *)(iVar13 + 0x22),
                     *(undefined1 *)(iVar13 + 0x23),*(undefined1 *)(iVar13 + 0x24),
                     *(undefined1 *)(iVar13 + 0x25),*(undefined1 *)(iVar13 + 0x26),
                     *(undefined1 *)(puVar5 + 9),*(undefined2 *)((int)puVar5 + 0x2e));
            }
            *(undefined4 *)(iVar13 + 0x214) = 2;
            _rtw_memcpy(iVar13 + 0x218,puVar5 + 0x10,8);
            _rtw_memcpy(iVar13 + 0x238,puVar5 + 0x12,8);
            *(undefined1 *)(iVar10 + 0x1e52) = 1;
          }
          else {
            iVar8 = strcmp(__dest,"CCMP");
            if (iVar8 == 0) {
              if (3 < rtw_drv_log_level) {
                printk("%s%sRTW: %s(%s) set CCMP PTK of %02x:%02x:%02x:%02x:%02x:%02x idx:%u, len:%u\n"
                       ,&_LC1,&_LC1,"rtw_cfg80211_ap_set_encryption",
                       *(undefined4 *)(iVar10 + 0x46a4),*(undefined1 *)(iVar13 + 0x21),
                       *(undefined1 *)(iVar13 + 0x22),*(undefined1 *)(iVar13 + 0x23),
                       *(undefined1 *)(iVar13 + 0x24),*(undefined1 *)(iVar13 + 0x25),
                       *(undefined1 *)(iVar13 + 0x26),*(undefined1 *)(puVar5 + 9),
                       *(undefined2 *)((int)puVar5 + 0x2e));
              }
              *(undefined4 *)(iVar13 + 0x214) = 4;
            }
            else {
              iVar8 = strcmp(__dest,"GCMP");
              if (iVar8 == 0) {
                if (3 < rtw_drv_log_level) {
                  printk("%s%sRTW: %s(%s) set GCMP PTK of %02x:%02x:%02x:%02x:%02x:%02x idx:%u, len:%u\n"
                         ,&_LC1,&_LC1,"rtw_cfg80211_ap_set_encryption",
                         *(undefined4 *)(iVar10 + 0x46a4),*(undefined1 *)(iVar13 + 0x21),
                         *(undefined1 *)(iVar13 + 0x22),*(undefined1 *)(iVar13 + 0x23),
                         *(undefined1 *)(iVar13 + 0x24),*(undefined1 *)(iVar13 + 0x25),
                         *(undefined1 *)(iVar13 + 0x26),*(undefined1 *)(puVar5 + 9),
                         *(undefined2 *)((int)puVar5 + 0x2e));
                }
                *(undefined4 *)(iVar13 + 0x214) = 7;
              }
              else {
                iVar8 = strcmp(__dest,"GCMP_256");
                if (iVar8 == 0) {
                  if (3 < rtw_drv_log_level) {
                    printk("%s%sRTW: %s(%s) set GCMP_256 PTK of %02x:%02x:%02x:%02x:%02x:%02x idx:%u, len:%u\n"
                           ,&_LC1,&_LC1,"rtw_cfg80211_ap_set_encryption",
                           *(undefined4 *)(iVar10 + 0x46a4),*(undefined1 *)(iVar13 + 0x21),
                           *(undefined1 *)(iVar13 + 0x22),*(undefined1 *)(iVar13 + 0x23),
                           *(undefined1 *)(iVar13 + 0x24),*(undefined1 *)(iVar13 + 0x25),
                           *(undefined1 *)(iVar13 + 0x26),*(undefined1 *)(puVar5 + 9),
                           *(undefined2 *)((int)puVar5 + 0x2e));
                  }
                  *(undefined4 *)(iVar13 + 0x214) = 0x17;
                }
                else {
                  iVar8 = strcmp(__dest,"CCMP_256");
                  if (iVar8 == 0) {
                    if (3 < rtw_drv_log_level) {
                      printk("%s%sRTW: %s(%s) set CCMP_256 PTK of %02x:%02x:%02x:%02x:%02x:%02x idx:%u, len:%u\n"
                             ,&_LC1,&_LC1,"rtw_cfg80211_ap_set_encryption",
                             *(undefined4 *)(iVar10 + 0x46a4),*(undefined1 *)(iVar13 + 0x21),
                             *(undefined1 *)(iVar13 + 0x22),*(undefined1 *)(iVar13 + 0x23),
                             *(undefined1 *)(iVar13 + 0x24),*(undefined1 *)(iVar13 + 0x25),
                             *(undefined1 *)(iVar13 + 0x26),*(undefined1 *)(puVar5 + 9),
                             *(undefined2 *)((int)puVar5 + 0x2e));
                    }
                    *(undefined4 *)(iVar13 + 0x214) = 0x14;
                  }
                  else {
                    iVar8 = strcmp(__dest,"none");
                    if (iVar8 != 0) {
                      if (2 < rtw_drv_log_level) {
                        printk("%s%sRTW: WARN %s(%s) set pairwise key of %02x:%02x:%02x:%02x:%02x:%02x, not support\n"
                               ,&_LC1,&_LC1,"rtw_cfg80211_ap_set_encryption",
                               *(undefined4 *)(iVar10 + 0x46a4),*(undefined1 *)(iVar13 + 0x21),
                               *(undefined1 *)(iVar13 + 0x22),*(undefined1 *)(iVar13 + 0x23),
                               *(undefined1 *)(iVar13 + 0x24),*(undefined1 *)(iVar13 + 0x25),
                               *(undefined1 *)(iVar13 + 0x26));
                      }
                      goto LAB_00080728;
                    }
                    if (3 < rtw_drv_log_level) {
                      printk("%s%sRTW: %s(%s) clear pairwise key of %02x:%02x:%02x:%02x:%02x:%02x idx:%u\n"
                             ,&_LC1,&_LC1,"rtw_cfg80211_ap_set_encryption",
                             *(undefined4 *)(iVar10 + 0x46a4),*(undefined1 *)(iVar13 + 0x21),
                             *(undefined1 *)(iVar13 + 0x22),*(undefined1 *)(iVar13 + 0x23),
                             *(undefined1 *)(iVar13 + 0x24),*(undefined1 *)(iVar13 + 0x25),
                             *(undefined1 *)(iVar13 + 0x26),*(undefined1 *)(puVar5 + 9));
                    }
                    *(undefined4 *)(iVar13 + 0x214) = 0;
                  }
                }
              }
            }
          }
        }
        bVar6 = *(byte *)(puVar5 + 0xb);
        bVar1 = *(byte *)((int)puVar5 + 0x2b);
        bVar2 = *(byte *)((int)puVar5 + 0x2a);
        bVar3 = *(byte *)((int)puVar5 + 0x29);
        *(uint *)(iVar13 + 0x278) =
             (uint)*(byte *)((int)puVar5 + 0x25) | (uint)*(byte *)(puVar5 + 10) << 0x18 |
             (uint)*(byte *)((int)puVar5 + 0x27) << 0x10 | (uint)*(byte *)((int)puVar5 + 0x26) << 8;
        *(uint *)(iVar13 + 0x27c) =
             (uint)bVar1 << 0x10 | (uint)bVar6 << 0x18 | (uint)bVar2 << 8 | (uint)bVar3;
        bVar6 = *(byte *)(puVar5 + 0xb);
        bVar1 = *(byte *)((int)puVar5 + 0x2b);
        bVar2 = *(byte *)((int)puVar5 + 0x2a);
        bVar3 = *(byte *)((int)puVar5 + 0x29);
        *(uint *)(iVar13 + 0x280) =
             (uint)*(byte *)((int)puVar5 + 0x25) | (uint)*(byte *)(puVar5 + 10) << 0x18 |
             (uint)*(byte *)((int)puVar5 + 0x27) << 0x10 | (uint)*(byte *)((int)puVar5 + 0x26) << 8;
        *(uint *)(iVar13 + 0x284) =
             (uint)bVar1 << 0x10 | (uint)bVar6 << 0x18 | (uint)bVar2 << 8 | (uint)bVar3;
        iVar8 = rtw_pn_to_iv((int)puVar5 + 0x25,auStack_30,*(undefined1 *)(puVar5 + 9),
                             *(undefined4 *)(iVar10 + 0x1754));
        if (iVar8 != 0) {
          iVar8 = iVar13 + 0x140;
          do {
            _rtw_memcpy(iVar8,auStack_30,8);
            iVar8 = iVar8 + 8;
          } while (iVar8 != iVar13 + 0x1c0);
        }
        *(undefined4 *)(iVar13 + 0x210) = 0;
        if ((*(int *)(iVar13 + 0x214) != 0) &&
           (*(undefined1 *)(iVar13 + 0xbe0) = 1, *(int *)(iVar10 + 0x1e64) == 7)) {
          *(uint *)(iVar13 + 0x200) = *(uint *)(iVar13 + 0x200) & 0xfeffffff;
        }
        rtw_ap_set_pairwise_key(iVar10,iVar13);
      }
      else if (2 < rtw_drv_log_level) {
        printk("%s%sRTW: WARN %s(%s) set group key of %02x:%02x:%02x:%02x:%02x:%02x, not support\n",
               &_LC1,&_LC1,"rtw_cfg80211_ap_set_encryption",*(undefined4 *)(iVar10 + 0x46a4),
               *(undefined1 *)(iVar13 + 0x21),*(undefined1 *)(iVar13 + 0x22),
               *(undefined1 *)(iVar13 + 0x23),*(undefined1 *)(iVar13 + 0x24),
               *(undefined1 *)(iVar13 + 0x25),*(undefined1 *)(iVar13 + 0x26));
      }
    }
    goto LAB_00080728;
  }
  bVar6 = *(byte *)(puVar5 + 9);
  if (5 < bVar6) {
    uVar11 = 0xffffffea;
    goto LAB_00080728;
  }
  iVar13 = strcmp(__dest,"none");
  if (iVar13 == 0) {
    uVar11 = 0;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: clear default encryption keys, keyid=%d\n",&_LC1,&_LC1,bVar6);
    }
    goto LAB_00080728;
  }
  iVar13 = strcmp(__dest,"WEP");
  if (iVar13 != 0) {
    if (*(char *)(puVar5 + 7) == '\0') {
      iVar13 = strcmp(__dest,"TKIP");
      if (iVar13 == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s(%s) set TKIP TX GTK idx:%u, len:%u\n",&_LC1,&_LC1,
                 "rtw_cfg80211_ap_set_encryption",*(undefined4 *)(iVar10 + 0x46a4),
                 *(undefined1 *)(puVar5 + 9),*(undefined2 *)((int)puVar5 + 0x2e));
        }
        *(undefined4 *)(iVar10 + 0x183c) = 2;
        iVar13 = iVar10 + 0x1750;
        uVar7 = *(ushort *)((int)puVar5 + 0x2e);
        if (0xf < uVar7) {
          uVar7 = 0x10;
        }
        _rtw_memcpy(iVar13 + (uint)*(byte *)(puVar5 + 9) * 0x20 + 0xf4,puVar5 + 0xc,uVar7);
        _rtw_memcpy(iVar13 + (uint)*(byte *)(puVar5 + 9) * 0x20 + 0x1b4,puVar5 + 0x10,8);
        _rtw_memcpy(iVar13 + (uint)*(byte *)(puVar5 + 9) * 0x20 + 0x274,puVar5 + 0x12,8);
        *(undefined1 *)(iVar10 + 0x1e52) = 1;
      }
      else {
        iVar13 = strcmp(__dest,"CCMP");
        if (iVar13 == 0) {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s(%s) set CCMP TX GTK idx:%u, len:%u\n",&_LC1,&_LC1,
                   "rtw_cfg80211_ap_set_encryption",*(undefined4 *)(iVar10 + 0x46a4),
                   *(undefined1 *)(puVar5 + 9),*(undefined2 *)((int)puVar5 + 0x2e));
          }
          *(undefined4 *)(iVar10 + 0x183c) = 4;
          uVar7 = *(ushort *)((int)puVar5 + 0x2e);
          if (0xf < uVar7) {
            uVar7 = 0x10;
          }
          _rtw_memcpy(iVar10 + (uint)*(byte *)(puVar5 + 9) * 0x20 + 0x1844,puVar5 + 0xc,uVar7);
        }
        else {
          iVar13 = strcmp(__dest,"GCMP");
          if (iVar13 == 0) {
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: %s(%s) set GCMP TX GTK idx:%u, len:%u\n",&_LC1,&_LC1,
                     "rtw_cfg80211_ap_set_encryption",*(undefined4 *)(iVar10 + 0x46a4),
                     *(undefined1 *)(puVar5 + 9),*(undefined2 *)((int)puVar5 + 0x2e));
            }
            *(undefined4 *)(iVar10 + 0x183c) = 7;
            uVar7 = *(ushort *)((int)puVar5 + 0x2e);
            if (0xf < uVar7) {
              uVar7 = 0x10;
            }
            _rtw_memcpy(iVar10 + (uint)*(byte *)(puVar5 + 9) * 0x20 + 0x1844,puVar5 + 0xc,uVar7);
          }
          else {
            iVar13 = strcmp(__dest,"GCMP_256");
            if (iVar13 == 0) {
              if (3 < rtw_drv_log_level) {
                printk("%s%sRTW: %s(%s) set GCMP_256 TX GTK idx:%u, len:%u\n",&_LC1,&_LC1,
                       "rtw_cfg80211_ap_set_encryption",*(undefined4 *)(iVar10 + 0x46a4),
                       *(undefined1 *)(puVar5 + 9),*(undefined2 *)((int)puVar5 + 0x2e));
              }
              *(undefined4 *)(iVar10 + 0x183c) = 0x17;
              uVar7 = *(ushort *)((int)puVar5 + 0x2e);
              if (0x1f < uVar7) {
                uVar7 = 0x20;
              }
              _rtw_memcpy(iVar10 + (uint)*(byte *)(puVar5 + 9) * 0x20 + 0x1844,puVar5 + 0xc,uVar7);
            }
            else {
              iVar13 = strcmp(__dest,"CCMP_256");
              if (iVar13 != 0) {
                iVar13 = strcmp(__dest,"BIP");
                if (iVar13 == 0) {
                  *(undefined4 *)(iVar10 + 0x1ab8) = 0x20;
                  if (3 < rtw_drv_log_level) {
                    printk("%s%sRTW: %s(%s) set TX CMAC-128 IGTK idx:%u, len:%u\n",&_LC1,&_LC1,
                           "rtw_cfg80211_ap_set_encryption",*(undefined4 *)(iVar10 + 0x46a4),
                           *(undefined1 *)(puVar5 + 9),*(undefined2 *)((int)puVar5 + 0x2e));
                  }
                  uVar7 = *(ushort *)((int)puVar5 + 0x2e);
                  if (0xf < uVar7) {
                    uVar7 = 0x10;
                  }
                  _rtw_memcpy(iVar10 + (*(byte *)(puVar5 + 9) + 0xd6) * 0x20,puVar5 + 0xc,uVar7);
                  *(uint *)(iVar10 + 0x1abc) = (uint)*(byte *)(puVar5 + 9);
                  bVar6 = *(byte *)(puVar5 + 0xb);
                  bVar1 = *(byte *)((int)puVar5 + 0x2b);
                  bVar2 = *(byte *)((int)puVar5 + 0x2a);
                  bVar3 = *(byte *)((int)puVar5 + 0x29);
                  *(uint *)(iVar10 + 0x1b80) =
                       (uint)*(byte *)((int)puVar5 + 0x25) | (uint)*(byte *)(puVar5 + 10) << 0x18 |
                       (uint)*(byte *)((int)puVar5 + 0x27) << 0x10 |
                       (uint)*(byte *)((int)puVar5 + 0x26) << 8;
                  *(uint *)(iVar10 + 0x1b84) =
                       (uint)bVar1 << 0x10 | (uint)bVar6 << 0x18 | (uint)bVar2 << 8 | (uint)bVar3;
                  *(undefined1 *)(iVar10 + 0x1e51) = 1;
                  uVar11 = 0;
                }
                else {
                  iVar13 = strcmp(__dest,"BIP_GMAC_128");
                  if (iVar13 == 0) {
                    if (3 < rtw_drv_log_level) {
                      printk("%s%sRTW: %s(%s) set TX GMAC-128 IGTK idx:%u, len:%u\n",&_LC1,&_LC1,
                             "rtw_cfg80211_ap_set_encryption",*(undefined4 *)(iVar10 + 0x46a4),
                             *(undefined1 *)(puVar5 + 9),*(undefined2 *)((int)puVar5 + 0x2e));
                    }
                    *(undefined4 *)(iVar10 + 0x1ab8) = 0x21;
                    _rtw_memcpy(iVar10 + (uint)*(byte *)(puVar5 + 9) * 0x20 + 0x1ac0,puVar5 + 0xc,
                                *(undefined2 *)((int)puVar5 + 0x2e));
                    *(uint *)(iVar10 + 0x1abc) = (uint)*(byte *)(puVar5 + 9);
                    bVar6 = *(byte *)(puVar5 + 0xb);
                    bVar1 = *(byte *)((int)puVar5 + 0x2b);
                    bVar2 = *(byte *)((int)puVar5 + 0x2a);
                    bVar3 = *(byte *)((int)puVar5 + 0x29);
                    *(uint *)(iVar10 + 0x1b80) =
                         (uint)*(byte *)((int)puVar5 + 0x25) | (uint)*(byte *)(puVar5 + 10) << 0x18
                         | (uint)*(byte *)((int)puVar5 + 0x27) << 0x10 |
                         (uint)*(byte *)((int)puVar5 + 0x26) << 8;
                    *(uint *)(iVar10 + 0x1b84) =
                         (uint)bVar3 | (uint)bVar1 << 0x10 | (uint)bVar6 << 0x18 | (uint)bVar2 << 8;
                    *(undefined1 *)(iVar10 + 0x1e51) = 1;
                    uVar11 = 0;
                  }
                  else {
                    iVar13 = strcmp(__dest,"BIP_GMAC_256");
                    if (iVar13 == 0) {
                      if (3 < rtw_drv_log_level) {
                        printk("%s%sRTW: %s(%s) set TX GMAC-256 IGTK idx:%u, len:%u\n",&_LC1,&_LC1,
                               "rtw_cfg80211_ap_set_encryption",*(undefined4 *)(iVar10 + 0x46a4),
                               *(undefined1 *)(puVar5 + 9),*(undefined2 *)((int)puVar5 + 0x2e));
                      }
                      *(undefined4 *)(iVar10 + 0x1ab8) = 0x22;
                      _rtw_memcpy(iVar10 + (uint)*(byte *)(puVar5 + 9) * 0x20 + 0x1ac0,puVar5 + 0xc,
                                  *(undefined2 *)((int)puVar5 + 0x2e));
                      *(uint *)(iVar10 + 0x1abc) = (uint)*(byte *)(puVar5 + 9);
                      bVar6 = *(byte *)(puVar5 + 0xb);
                      bVar1 = *(byte *)((int)puVar5 + 0x2b);
                      bVar2 = *(byte *)((int)puVar5 + 0x2a);
                      bVar3 = *(byte *)((int)puVar5 + 0x29);
                      *(uint *)(iVar10 + 0x1b80) =
                           (uint)*(byte *)((int)puVar5 + 0x25) |
                           (uint)*(byte *)(puVar5 + 10) << 0x18 |
                           (uint)*(byte *)((int)puVar5 + 0x27) << 0x10 |
                           (uint)*(byte *)((int)puVar5 + 0x26) << 8;
                      *(uint *)(iVar10 + 0x1b84) =
                           (uint)bVar1 << 0x10 | (uint)bVar6 << 0x18 | (uint)bVar2 << 8 |
                           (uint)bVar3;
                      *(undefined1 *)(iVar10 + 0x1e51) = 1;
                      uVar11 = 0;
                    }
                    else {
                      iVar13 = strcmp(__dest,"BIP_CMAC_256");
                      if (iVar13 == 0) {
                        if (3 < rtw_drv_log_level) {
                          printk("%s%sRTW: %s(%s) set TX CMAC-256 IGTK idx:%u, len:%u\n",&_LC1,&_LC1
                                 ,"rtw_cfg80211_ap_set_encryption",*(undefined4 *)(iVar10 + 0x46a4),
                                 *(undefined1 *)(puVar5 + 9),*(undefined2 *)((int)puVar5 + 0x2e));
                        }
                        *(undefined4 *)(iVar10 + 0x1ab8) = 0x23;
                        _rtw_memcpy(iVar10 + (uint)*(byte *)(puVar5 + 9) * 0x20 + 0x1ac0,
                                    puVar5 + 0xc,*(undefined2 *)((int)puVar5 + 0x2e));
                        *(uint *)(iVar10 + 0x1abc) = (uint)*(byte *)(puVar5 + 9);
                        bVar6 = *(byte *)(puVar5 + 0xb);
                        bVar1 = *(byte *)((int)puVar5 + 0x2b);
                        bVar2 = *(byte *)((int)puVar5 + 0x2a);
                        bVar3 = *(byte *)((int)puVar5 + 0x29);
                        *(uint *)(iVar10 + 0x1b80) =
                             (uint)*(byte *)((int)puVar5 + 0x25) |
                             (uint)*(byte *)(puVar5 + 10) << 0x18 |
                             (uint)*(byte *)((int)puVar5 + 0x27) << 0x10 |
                             (uint)*(byte *)((int)puVar5 + 0x26) << 8;
                        *(uint *)(iVar10 + 0x1b84) =
                             (uint)bVar3 |
                             (uint)bVar1 << 0x10 | (uint)bVar6 << 0x18 | (uint)bVar2 << 8;
                        *(undefined1 *)(iVar10 + 0x1e51) = 1;
                        uVar11 = 0;
                      }
                      else if (2 < rtw_drv_log_level) {
                        printk("%s%sRTW: WARN %s(%s) set group key, not support\n",&_LC1,&_LC1,
                               "rtw_cfg80211_ap_set_encryption",*(undefined4 *)(iVar10 + 0x46a4));
                      }
                    }
                  }
                }
                goto LAB_00080728;
              }
              if (3 < rtw_drv_log_level) {
                printk("%s%sRTW: %s(%s) set CCMP_256 TX GTK idx:%u, len:%u\n",&_LC1,&_LC1,
                       "rtw_cfg80211_ap_set_encryption",*(undefined4 *)(iVar10 + 0x46a4),
                       *(undefined1 *)(puVar5 + 9),*(undefined2 *)((int)puVar5 + 0x2e));
              }
              *(undefined4 *)(iVar10 + 0x183c) = 0x14;
              uVar7 = *(ushort *)((int)puVar5 + 0x2e);
              if (0x1f < uVar7) {
                uVar7 = 0x20;
              }
              _rtw_memcpy(iVar10 + (uint)*(byte *)(puVar5 + 9) * 0x20 + 0x1844,puVar5 + 0xc,uVar7);
            }
          }
        }
      }
      *(uint *)(iVar10 + 0x1840) = (uint)*(byte *)(puVar5 + 9);
      iVar13 = rtw_get_bcmc_stainfo(iVar10);
      if (iVar13 != 0) {
        bVar6 = *(byte *)(puVar5 + 0xb);
        bVar1 = *(byte *)((int)puVar5 + 0x2b);
        bVar2 = *(byte *)((int)puVar5 + 0x2a);
        bVar3 = *(byte *)((int)puVar5 + 0x29);
        *(uint *)(iVar13 + 0x278) =
             (uint)*(byte *)((int)puVar5 + 0x25) | (uint)*(byte *)(puVar5 + 10) << 0x18 |
             (uint)*(byte *)((int)puVar5 + 0x27) << 0x10 | (uint)*(byte *)((int)puVar5 + 0x26) << 8;
        *(uint *)(iVar13 + 0x27c) =
             (uint)bVar1 << 0x10 | (uint)bVar6 << 0x18 | (uint)bVar2 << 8 | (uint)bVar3;
        *(undefined4 *)(iVar13 + 0x210) = 0;
        *(undefined4 *)(iVar13 + 0x214) = *(undefined4 *)(iVar10 + 0x183c);
      }
      *(undefined1 *)(iVar10 + 0x1e50) = 1;
      *(uint *)(iVar10 + 0x1754) = *(uint *)(iVar10 + 0x183c);
      rtw_ap_set_group_key
                (iVar10,puVar5 + 0xc,*(uint *)(iVar10 + 0x183c) & 0xff,*(undefined1 *)(puVar5 + 9));
    }
    goto LAB_00080728;
  }
  if (rtw_drv_log_level < 4) {
    uVar9 = (uint)*(byte *)(puVar5 + 9);
    uVar7 = *(ushort *)((int)puVar5 + 0x2e);
  }
  else {
    printk("%s%sRTW: r871x_set_encryption, crypt.alg = WEP\n",&_LC1,&_LC1);
    uVar9 = (uint)*(byte *)(puVar5 + 9);
    uVar7 = *(ushort *)((int)puVar5 + 0x2e);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: r871x_set_encryption, wep_key_idx=%d, len=%d\n",&_LC1,&_LC1,uVar9,uVar7);
    }
  }
  if (3 < uVar9 || uVar7 == 0) {
    uVar11 = 0xffffffea;
    goto LAB_00080728;
  }
  if (uVar7 < 6) {
    uVar11 = 5;
    if (*(char *)(iVar10 + 0x29ed) == '\0') {
      *(undefined4 *)(iVar10 + 0x1750) = 3;
      *(undefined4 *)(iVar10 + 0x1e68) = 0;
      *(undefined4 *)(iVar10 + 0x1754) = 1;
      *(undefined4 *)(iVar10 + 0x183c) = 1;
      uVar11 = 5;
      goto LAB_00080866;
    }
  }
  else {
    uVar11 = 0xd;
    if (*(char *)(iVar10 + 0x29ed) == '\0') {
      *(undefined4 *)(iVar10 + 0x1750) = 3;
      *(undefined4 *)(iVar10 + 0x1e68) = 0;
      *(undefined4 *)(iVar10 + 0x1754) = 5;
      *(undefined4 *)(iVar10 + 0x183c) = 5;
      uVar11 = 0xd;
LAB_00080866:
      *(uint *)(iVar10 + 0x1758) = uVar9;
    }
  }
  _rtw_memcpy(iVar10 + 0x1750 + uVar9 * 0x20 + 0xc,puVar5 + 0xc,uVar11);
  *(undefined4 *)(iVar10 + 0x1750 + uVar9 * 4 + 0xcc) = uVar11;
  rtw_ap_set_wep_key(iVar10,puVar5 + 0xc,uVar11,uVar9,1);
  uVar11 = 0;
LAB_00080728:
  dbg_rtw_mfree(puVar5,iVar4,1,"cfg80211_rtw_add_key",0x845);
  return uVar11;
}
