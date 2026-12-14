// 功能：实现 rtw_efuse_analyze：解析输入并执行相应处理流程；调用 dbg_rtw_zmalloc、printk、EFUSE_GetEfuseDefinition、_rtw_memset、FUN_0006168c，使用字符串 "rtw_efuse_analyze"，并访问全局量 LAB_00062308，根据条件分支处理。
// 名称：rtw_efuse_analyze
// 地址：0x62094
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_efuse_analyze(int param_1,int param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined2 *puVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  ushort uVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  byte *pbVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint local_7c;
  uint local_68;
  uint local_64;
  uint local_5c;
  uint local_54;
  ushort local_3c;
  byte local_39;
  ushort local_38;
  ushort local_36;
  byte local_33;
  undefined2 local_32;
  undefined4 local_30;
  undefined2 local_2c;
  byte local_2a;
  byte local_29 [5];

  iVar10 = *(int *)(param_1 + 0x4558);
  local_29[0] = 0;
  local_2a = 0;
  local_32 = 0;
  local_30 = 0;
  local_2c = 0;
  local_33 = 0x40;
  local_36 = 0;
  local_38 = 0;
  local_39 = 0;
  local_3c = 0;
  puVar4 = (undefined1 *)dbg_rtw_zmalloc(0x400,1,"rtw_efuse_analyze",0x30a);
  if (puVar4 == (undefined1 *)0x0) {
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: %s:rtw_zmalloc eFuseWord = NULL !!\n",&_LC0,&_LC0,"rtw_efuse_analyze");
    return;
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: \n",&_LC0,&_LC0);
  }
  if (param_2 == 0) {
    if (param_3 == 0) {
      local_7c = 0;
      local_54 = local_7c;
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: \n\tEFUSE_Analyze Wifi Content\n",&_LC0,&_LC0);
        uVar14 = 0;
        goto LAB_00062308;
      }
      uVar14 = 0;
    }
    else {
      local_7c = 0;
      local_54 = local_7c;
      if (rtw_drv_log_level < 4) {
        uVar14 = 1;
      }
      else {
        printk("%s%sRTW: \n\tEFUSE_Analyze Wifi Pseudo Content\n",&_LC0,&_LC0);
        uVar14 = 1;
LAB_00062308:
        if (((3 < rtw_drv_log_level) &&
            (printk("%s%sRTW: \n\r 1Byte header, [7:4]=offset, [3:0]=word enable\n",&_LC0,&_LC0),
            3 < rtw_drv_log_level)) &&
           (printk("%s%sRTW: \n\r 2Byte header, header[7:5]=offset[2:0], header[4:0]=0x0F\n",&_LC0,
                   &_LC0), 3 < rtw_drv_log_level)) {
          printk("%s%sRTW: \n\r 2Byte header, extHeader[7:4]=offset[6:3], extHeader[3:0]=word enable\n"
                 ,&_LC0,&_LC0);
        }
      }
    }
  }
  else {
    if (param_3 != 0) {
      if (rtw_drv_log_level < 4) {
        if ((byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 8U) < 4) {
          local_54 = 2;
          uVar14 = 1;
          local_7c = 1;
          goto LAB_000621a0;
        }
      }
      else {
        printk("%s%sRTW: \n\tEFUSE_Analyze BT Pseudo Content\n",&_LC0,&_LC0);
        if ((byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 8U) < 4) {
          local_54 = 2;
          uVar14 = 1;
          local_7c = 1;
          goto LAB_00062308;
        }
      }
      local_54 = 3;
      uVar14 = 1;
      local_7c = 1;
      goto LAB_00062308;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: \n\tEFUSE_Analyze BT Content\n",&_LC0,&_LC0);
      local_54 = 3;
      uVar14 = 0;
      local_7c = 1;
      goto LAB_00062308;
    }
    local_54 = 3;
    uVar14 = 0;
    local_7c = 1;
  }
LAB_000621a0:
  EFUSE_GetEfuseDefinition(param_1,local_7c,4,&local_36,uVar14);
  EFUSE_GetEfuseDefinition(param_1,local_7c,0,&local_33,uVar14);
  EFUSE_GetEfuseDefinition(param_1,local_7c,5,&local_39,uVar14);
  EFUSE_GetEfuseDefinition(param_1,local_7c,6,&local_3c,uVar14);
  uVar23 = 0;
  EFUSE_GetEfuseDefinition(param_1,0,1,&local_38,0);
  _rtw_memset(puVar4,0xff,0x400);
  _rtw_memset(iVar10 + 0xba0,0xff,0x400);
  if ((byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 8U) < 4) {
    local_54 = 2;
  }
  else if (local_54 < local_7c) {
LAB_0006287e:
    FUN_0006168c(param_1,0,uVar14);
    if (local_33 != 0) {
      iVar5 = iVar10;
      puVar12 = puVar4;
      do {
        puVar6 = puVar12 + 8;
        iVar7 = iVar5;
        do {
          *(undefined1 *)(iVar7 + 0xba0) = *puVar12;
          *(undefined1 *)(iVar7 + 0xba1) = puVar12[1];
          puVar12 = puVar12 + 2;
          iVar7 = iVar7 + 2;
        } while (puVar6 != puVar12);
        iVar5 = iVar5 + 8;
        puVar12 = puVar6;
      } while (iVar5 != iVar10 + ((local_33 - 1 & 0xffff) + 1) * 8);
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: \n\tEFUSE Analyze Map\n",&_LC0,&_LC0,rtw_drv_log_level,uVar23);
    }
    if (local_36 != 0) {
      uVar13 = 0;
      do {
        if ((uVar13 & 0xf) == 0) {
          if (rtw_drv_log_level != 0) {
            printk("%s%sRTW: 0x%03x: ",&_LC0,&_LC0,uVar13);
            goto LAB_0006293e;
          }
        }
        else {
LAB_0006293e:
          if (rtw_drv_log_level != 0) {
            uVar23 = uVar13 + 1;
            if ((uVar23 & 0xf) == 0) {
              puVar8 = &_LC10;
            }
            else {
              puVar8 = (undefined2 *)&_LC20;
              if ((uVar23 & 7) == 0) {
                puVar8 = (undefined2 *)&_LC19;
              }
            }
            printk(&_LC50,*(undefined1 *)((uint)uVar13 + iVar10 + 0xba0),puVar8);
          }
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < local_36);
    }
    if (rtw_drv_log_level != 0) {
      printk(&_LC51);
    }
LAB_000629b6:
    dbg_rtw_mfree(puVar4,0x400,1,"rtw_efuse_analyze",0x3d6);
    return;
  }
  uVar11 = (local_54 + 1) * 0x200;
  local_5c = local_7c << 9;
  local_64 = local_7c;
  bVar1 = false;
  cVar9 = '\0';
  local_68 = 0;
  bVar2 = false;
LAB_00062796:
  iVar5 = FUN_0006168c(param_1,local_64,uVar14);
  if (iVar5 == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: EFUSE_SwitchToBank() Fail!!\n",&_LC0,&_LC0);
    }
    goto LAB_000629b6;
  }
  uVar15 = local_5c + 1;
  efuse_OneByteRead(param_1,local_5c,local_29,uVar14);
  if (local_29[0] == 0xff) {
    if (!(param_3 != 1 && local_64 == local_7c)) {
      if (3 < rtw_drv_log_level) goto LAB_000623da;
      goto LAB_00062776;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: Non-PGed Efuse\n",&_LC0,&_LC0);
    }
    goto LAB_000629b6;
  }
  if (rtw_drv_log_level < 4) goto LAB_0006274c;
LAB_000623da:
  printk("%s%sRTW: EFUSE_REAL_CONTENT_LEN = %d\n",&_LC0,&_LC0,local_38);
  if (local_29[0] != 0xff) {
LAB_0006274c:
    do {
      while( true ) {
        if (local_7c == 0) {
          if (local_38 <= uVar15) {
            goto LAB_00062776;
          }
        }
        else if (uVar11 <= uVar15) goto LAB_00062776;
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: Analyzing: Offset: 0x%X\n",&_LC0,&_LC0,uVar15);
        }
        bVar3 = local_29[0];
        if ((local_29[0] & 0x1f) == 0xf) break;
        uVar21 = (uint)(local_29[0] >> 4);
        uVar16 = local_29[0] & 0xf;
        _rtw_memset(&local_32,0,8);
        uVar22 = uVar15;
        if (uVar21 < local_33) {
LAB_00062558:
          pbVar19 = puVar4 + uVar21 * 8;
          uVar18 = 0;
          uVar17 = 0;
          do {
            uVar15 = uVar17;
            if (((int)uVar16 >> (uVar18 & 0xff) & 1U) == 0) {
              if (local_7c == 0) {
                if (uVar22 + 2 < (uint)local_38) goto LAB_00062576;
              }
              else if (uVar22 + 2 < uVar11) {
LAB_00062576:
                uVar20 = uVar22 + 1;
                efuse_OneByteRead(param_1,uVar22,local_29 + (uVar17 - 9),uVar14);
                *pbVar19 = local_29[uVar17 - 9];
                uVar22 = uVar22 + 2 & 0xffff;
                uVar15 = uVar17 + 2 & 0xff;
                efuse_OneByteRead(param_1,uVar20 & 0xffff,local_29 + (uVar17 - 8),uVar14);
                pbVar19[1] = local_29[uVar15 - 10];
                goto LAB_000625c6;
              }
              if (3 < rtw_drv_log_level) {
                printk("%s%sRTW: eFuse_Addr exceeds, break\n",&_LC0);
              }
              break;
            }
LAB_000625c6:
            uVar18 = uVar18 + 1;
            pbVar19 = pbVar19 + 2;
            uVar17 = uVar15;
          } while (uVar18 != 4);
        }
        else {
          uVar15 = 0;
        }
        uVar13 = (ushort)uVar15;
        if (bVar2) {
LAB_00062494:
          if (rtw_drv_log_level < 4) {
            bVar2 = true;
          }
          else {
            printk("%s%sRTW: Efuse PG Section (%d) = ",&_LC0,&_LC0,cVar9,uVar23);
            if (rtw_drv_log_level < 4) {
              bVar2 = true;
            }
            else {
              printk("%s%sRTW: [ %04X ], [",&_LC0,&_LC0,local_68);
              bVar2 = true;
            }
          }
        }
        else {
          bVar2 = false;
          if ((3 < rtw_drv_log_level) &&
             (printk("%s%sRTW: Efuse PG Section (%d) = ",&_LC0,&_LC0,cVar9), 3 < rtw_drv_log_level))
          {
            printk("%s%sRTW: [ %02X ], [",&_LC0,&_LC0,local_29[0]);
          }
        }
        uVar15 = 0;
        if (uVar13 != 0) {
          do {
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW:  %02X ",&_LC0,&_LC0,local_29[uVar15 - 9]);
            }
            uVar15 = uVar15 + 1;
          } while ((uVar15 & 0xffff) < (uint)uVar13);
        }
        if (rtw_drv_log_level < 4) {
          if (bVar2) goto LAB_000624ce;
        }
        else {
          printk("%s%sRTW: ]\n",&_LC0);
          if (bVar2) {
LAB_000624ce:
            if (rtw_drv_log_level < 4) goto LAB_000624d8;
            uVar23 = local_68 >> 8;
            uVar15 = local_68 >> 9 & 0x78 | (local_68 & 0xff) >> 5;
            uVar17 = (local_68 & 0xfff) >> 8;
            printk("%s%sRTW: Header=0x%x, ExtHeader=0x%x, ",&_LC0,&_LC0,local_68 & 0xff,uVar23);
          }
          else {
            if (rtw_drv_log_level < 4) goto LAB_000624d8;
            uVar15 = (uint)(local_29[0] >> 4);
            uVar17 = local_29[0] & 0xf;
            printk("%s%sRTW: Header=0x%x, ",&_LC0);
          }
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: offset=0x%x(%d), word enable=0x%x\n",&_LC0,&_LC0,uVar15,uVar15,uVar17);
            uVar23 = uVar15;
          }
        }
LAB_000624d8:
        uVar15 = 0;
        uVar17 = 0;
        do {
          if (((int)uVar16 >> (uVar15 & 0xff) & 1U) == 0) {
            if (3 < rtw_drv_log_level) {
              uVar23 = (uint)local_29[uVar17 * 2 + -9];
              printk("%s%sRTW: Map[ %02X ] = %02X %02X\n",&_LC0,&_LC0,(uVar15 + uVar21 * 4) * 2,
                     uVar23,local_29[uVar17 * 2 + -8]);
            }
            uVar17 = uVar17 + 1 & 0xff;
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 != 4);
        cVar9 = cVar9 + '\x01';
        uVar15 = uVar22 + 1 & 0xffff;
        efuse_OneByteRead(param_1,uVar22,local_29,uVar14);
        if (local_29[0] == 0xff) {
          bVar1 = (uint)local_3c <= local_39 + uVar15;
          bVar2 = false;
          goto LAB_00062776;
        }
        bVar2 = false;
      }
      uVar22 = uVar15 + 1 & 0xffff;
      efuse_OneByteRead(param_1,uVar15,&local_2a,uVar14);
      uVar21 = (uint)local_2a;
      if (uVar21 == 0xff) {
        uVar15 = uVar22;
        if (rtw_drv_log_level < 4) {
          bVar2 = true;
        }
        else {
          printk("%s%sRTW: Error, efuse[%d]=0xff, efuseExtHdr=0xff\n",&_LC0,&_LC0,uVar22 - 1);
          bVar2 = true;
        }
        break;
      }
      uVar16 = uVar21 & 0xf;
      if (uVar16 != 0xf) {
        uVar21 = (int)uVar21 >> 1 & 0x78U | (uint)(bVar3 >> 5);
        local_68 = (uint)CONCAT11(local_2a,local_29[0]);
        if (3 < rtw_drv_log_level) {
          uVar23 = uVar21;
          printk("%s%sRTW: Find efuseHeader2Byte = 0x%04X, offset=%d, wden=0x%x\n",&_LC0,&_LC0,
                 local_68,uVar21,uVar16);
        }
        _rtw_memset(&local_32,0,8);
        if (uVar21 < local_33) {
          bVar2 = true;
          goto LAB_00062558;
        }
        uVar13 = 0;
        goto LAB_00062494;
      }
      uVar15 = uVar15 + 2 & 0xffff;
      efuse_OneByteRead(param_1,uVar22,local_29,uVar14);
      if (local_29[0] == 0xff) goto LAB_00062500;
      bVar2 = true;
    } while( true );
  }
LAB_00062776:
  if (!bVar1) {
    if (3 < rtw_drv_log_level) {
      uVar23 = (uint)local_39;
      printk("%s%sRTW: Not need to check next bank, eFuse_Addr=%d, protectBytesBank=%d, efuse_max=%d\n"
             ,&_LC0,&_LC0,uVar15,uVar23,local_3c);
    }
    goto LAB_0006287e;
  }
  local_64 = local_64 + 1 & 0xff;
  local_5c = local_5c + 0x200 & 0xffff;
  if (local_54 < local_64) goto LAB_0006287e;
  goto LAB_00062796;
LAB_00062500:
  bVar2 = true;
  goto LAB_00062776;
}
