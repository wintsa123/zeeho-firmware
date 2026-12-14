// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf、s、FUN_00018c68、found、FUN_00024460，使用字符串 "%s %s "，并访问全局量 DAT_000d2aec，根据条件分支处理。
// 名称：FUN_0001bf30
// 地址：0x1bf30
// 组件：unzip
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0001bf30(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  tm *ptVar6;
  char *pcVar7;
  char *param6;
  undefined4 uVar8;
  uint uVar9;
  char *pcVar10;
  uchar uVar11;
  ulong param2;
  uint local_a0;
  int local_9c;
  uint local_98;
  uint local_94;
  ulong local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  char acStack_68 [4];
  char cStack_64;
  undefined1 local_63;
  char acStack_60 [12];
  undefined1 auStack_54 [4];
  time_t atStack_50 [2];
  undefined1 auStack_48 [36];

  pcVar1 = DAT_000d2aec;
  iVar3 = DAT_00041834;
  DAT_000c18ac = auStack_48;
  if (DAT_00041820 < 2) {
    uVar9 = (uint)(1 < DAT_00041834);
    if (DAT_00041814 == 0) {
      iVar2 = sprintf((char *)&DAT_000c18b0,"%s\n%s\n",(char *)(&DAT_0002ba68)[uVar9 * 2],
                      (char *)(&DAT_0002ba6c)[uVar9 * 2]);
      (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar2,0);
    }
    else {
      iVar2 = sprintf((char *)&DAT_000c18b0,"%s (\"^\" ==> case\n%s   conversion)\n",
                      (char *)(&DAT_0002ba68)[uVar9 * 2],(char *)(&DAT_0002ba6c)[uVar9 * 2]);
      (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar2,0);
    }
  }
  local_98 = 0;
  local_94 = 0;
  local_90 = 0;
  param2 = 1;
  local_9c = 0;
  iVar2 = FUN_00018c68(&DAT_0004189c,4);
  pcVar1 = DAT_000d2aec;
  do {
    if (iVar2 == 0) {
      DAT_000d2aec = pcVar1;
      return 0x33;
    }
    DAT_000d2aec = pcVar1;
    if ((((DAT_0004189c != DAT_0003f764) || (DAT_0004189d != DAT_0003f765)) ||
        (DAT_0004189e != DAT_0003f766)) || (DAT_0004189f != DAT_0003f767)) {
      uVar9 = param2 - 1;
      if (DAT_000d1950 == 0) {
        uVar9 = uVar9 & 0xffff;
      }
      if (DAT_000d1948 != uVar9) {
        iVar3 = sprintf((char *)&DAT_000c18b0,
                        "error:  expected central file header signature not found (file #%lu).\n",
                        param2);
        (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar3,0x401);
        pcVar1 = DAT_000d2aec;
        iVar3 = sprintf((char *)&DAT_000c18b0,
                        "  (please check that you have transferred or created the zipfile in the\n  appropriate BINARY mode and that you have compiled UnZip properly)\n"
                       );
        (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar3,0x401);
        return 3;
      }
      if (1 < DAT_00041820) goto LAB_0001bfbc;
      if (local_98 == 0) {
        uVar11 = ' ';
        uVar9 = 0;
LAB_0001c664:
        sprintf(acStack_60,"%c%d%%",uVar11,uVar9);
      }
      else {
        if (local_98 < 0x1e8481) {
          if (local_98 < local_94) {
            iVar2 = FUN_00024460((local_94 - local_98) * 1000 + (local_98 >> 1));
            iVar2 = -iVar2;
          }
          else {
            iVar2 = FUN_00024460((local_98 - local_94) * 1000 + (local_98 >> 1),local_98);
          }
LAB_0001c540:
          if (-1 < iVar2) goto LAB_0001c65c;
          iVar2 = -iVar2;
          uVar11 = '-';
        }
        else {
          if (local_98 < local_94) {
            iVar2 = FUN_00024460((local_94 - local_98) + local_98 / 2000,local_98 / 1000,
                                 local_94 - local_98,local_98 * 0x10624dd3);
            iVar2 = -iVar2;
            goto LAB_0001c540;
          }
          iVar2 = FUN_00024460((local_98 - local_94) + local_98 / 2000,local_98 / 1000,
                               local_98 - local_94,local_98 * 0x10624dd3);
LAB_0001c65c:
          uVar11 = ' ';
        }
        uVar9 = (iVar2 + 5U) / 10;
        if (uVar9 != 100) goto LAB_0001c664;
        sprintf(acStack_60,"100%%");
      }
      pcVar1 = DAT_000d2aec;
      if (iVar3 < 2) {
        pcVar10 = (char *)FUN_0001a348(local_98,&DAT_0002ba60,&DAT_0002c978);
        pcVar7 = "s";
        if (local_90 == 1) {
          pcVar7 = "";
        }
        iVar3 = sprintf((char *)&DAT_000c18b0,
                        "---------                     -------\n%s                     %lu file%s\n"
                        ,pcVar10,local_90,pcVar7);
        (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar3,0);
      }
      else {
        pcVar10 = (char *)FUN_0001a348(local_98,"8",&DAT_0002c978);
        pcVar7 = (char *)FUN_0001a348(local_94,"8",&DAT_0002c978);
        if (local_90 == 1) {
          param6 = "";
        }
        else {
          param6 = "s";
        }
        iVar3 = sprintf((char *)&DAT_000c18b0,
                        "--------          -------  ---                            -------\n%s         %s %4s                            %lu file%s\n"
                        ,pcVar10,pcVar7,acStack_60,local_90,param6);
        (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar3,0);
      }
LAB_0001bfbc:
      pcVar1 = DAT_000d2aec;
      if (DAT_000d1950 == 0) {
        pcVar10 = &DAT_0003f75c;
      }
      else {
        pcVar10 = &DAT_0003f758;
      }
      if (((((DAT_0004189c != *pcVar10) || (DAT_0004189d != pcVar10[1])) ||
           ((DAT_0004189e != pcVar10[2] || (DAT_0004189f != pcVar10[3])))) && (DAT_000d1954 == 0))
         && (((DAT_0004189c != DAT_0003f75c || (DAT_0004189d != DAT_0003f75d)) ||
             ((DAT_0004189e != DAT_0003f75e || (DAT_0004189f != DAT_0003f75f)))))) {
        local_9c = 1;
        iVar3 = sprintf((char *)&DAT_000c18b0,
                        "\nnote:  didn\'t find end-of-central-dir signature at end of central dir.\n"
                       );
        (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar3,0x401);
      }
      if (local_90 == 0) {
        local_9c = 0xb;
      }
      return local_9c;
    }
    iVar2 = FUN_0001e430();
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = FUN_00019ce4(DAT_000d1934,2);
    if (iVar2 != 0) {
      if (1 < iVar2) {
        return iVar2;
      }
      local_9c = iVar2;
    }
    if (DAT_000d18ec != (void *)0x0) {
      free(DAT_000d18ec);
      DAT_000d18ec = (void *)0x0;
    }
    iVar2 = FUN_00019ce4(DAT_000d1936,3);
    if (iVar2 != 0) {
      if (1 < iVar2) {
        return iVar2;
      }
      local_9c = iVar2;
    }
    if (DAT_00041870 == 0) {
      if (_DAT_00041868 == 0) {
LAB_0001c0c4:
        uVar9 = 0;
        if (DAT_0004186c != 0) {
          do {
            iVar2 = uVar9 * 4;
            uVar9 = uVar9 + 1;
            iVar2 = FUN_0001cde8(&DAT_000d1a04,*(undefined4 *)(DAT_00041898 + iVar2),DAT_000417f8);
            if (iVar2 != 0) goto LAB_0001c0f0;
          } while (uVar9 < DAT_0004186c);
        }
        goto LAB_0001c1ac;
      }
      uVar9 = 0;
      do {
        iVar2 = uVar9 * 4;
        uVar9 = uVar9 + 1;
        iVar2 = FUN_0001cde8(&DAT_000d1a04,*(undefined4 *)(DAT_00041894 + iVar2),DAT_000417f8);
        if (iVar2 != 0) goto LAB_0001c0c4;
      } while (uVar9 < _DAT_00041868);
LAB_0001c0f0:
      if (DAT_00041870 != 0) goto LAB_0001c1ac;
      if ((DAT_000d1938 != 0) && (iVar2 = FUN_00019ce4(), iVar2 != 0)) {
        if (1 < iVar2) {
          return iVar2;
        }
        local_9c = iVar2;
      }
    }
    else {
LAB_0001c1ac:
      if (((DAT_000d18ec == (void *)0x0) ||
          (iVar2 = FUN_0001ec54(DAT_000d18ec,DAT_000d1936,1,DAT_000d191c,auStack_54,0),
          -1 < iVar2 << 0x1f)) || (ptVar6 = localtime(atStack_50), ptVar6 == (tm *)0x0)) {
        local_88 = (DAT_000d191c & 0x1ffffff) >> 0x15;
        local_84 = (DAT_000d191c & 0x1fffff) >> 0x10;
        local_80 = (DAT_000d191c & 0xffff) >> 0xb;
        local_8c = (DAT_000d191c >> 0x19) + 0x7bc;
        local_7c = (DAT_000d191c & 0x7ff) >> 5;
      }
      else {
        local_8c = ptVar6->tm_year + 0x76c;
        local_80 = ptVar6->tm_hour;
        local_88 = ptVar6->tm_mon + 1;
        local_84 = ptVar6->tm_mday;
        local_7c = ptVar6->tm_min;
      }
      local_a0 = DAT_000d1910;
      if ((int)((uint)DAT_000d1930 << 0x1f) < 0) {
        local_a0 = DAT_000d1910 - 0xc;
      }
      if (DAT_000d1914 == 0) {
        uVar9 = 0;
LAB_0001c24c:
        uVar11 = ' ';
      }
      else {
        if (DAT_000d1914 < 0x1e8481) {
          if (DAT_000d1914 < local_a0) {
            iVar2 = FUN_00024460((local_a0 - DAT_000d1914) * 1000 + (DAT_000d1914 >> 1),DAT_000d1914
                                );
            iVar2 = -iVar2;
          }
          else {
            iVar2 = FUN_00024460((DAT_000d1914 - local_a0) * 1000 + (DAT_000d1914 >> 1),DAT_000d1914
                                );
          }
        }
        else {
          if (local_a0 <= DAT_000d1914) {
            iVar2 = FUN_00024460((uint)((ulonglong)DAT_000d1914 * 0x8010624dd3 >> 0x27) - local_a0,
                                 DAT_000d1914 / 1000);
            uVar9 = (iVar2 + 5U) / 10;
            goto LAB_0001c24c;
          }
          iVar2 = FUN_00024460((DAT_000d1914 / 2000 - DAT_000d1914) + local_a0,DAT_000d1914 / 1000);
          iVar2 = -iVar2;
        }
        if (-1 < iVar2) {
          uVar9 = (iVar2 + 5U) / 10;
          goto LAB_0001c24c;
        }
        uVar11 = '-';
        uVar9 = (5U - iVar2) / 10;
      }
      uVar4 = FUN_00016038(DAT_000d1932);
      strcpy(acStack_68,"Stored" + uVar4 * 8);
      if (DAT_000d1932 - 8 < 2) {
        local_63 = (&DAT_0002bb30)[(DAT_000d1930 & 7) >> 1];
        if (uVar9 != 100) goto LAB_0001c282;
LAB_0001c42a:
        sprintf(acStack_60,"100%%");
      }
      else {
        if (0x10 < uVar4) {
          sprintf(&cStack_64,"%03u");
        }
        if (uVar9 == 100) goto LAB_0001c42a;
LAB_0001c282:
        sprintf(acStack_60,"%c%d%%",uVar11,uVar9);
      }
      pcVar1 = DAT_000d2aec;
      if (iVar3 < 2) {
        pcVar10 = (char *)FUN_0001a348(DAT_000d1914,&DAT_0002ba60,&DAT_0002c978);
        if ((DAT_000c18ac[0x18] & 0x10) == 0) {
          uVar11 = ' ';
        }
        else {
          uVar11 = '^';
        }
        iVar2 = sprintf((char *)&DAT_000c18b0,"%s  %02u%c%02u%c%02u %02u:%02u  %c",pcVar10,local_88,
                        '-',local_84,'-',local_8c,local_80,local_7c,uVar11);
        (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar2,0);
      }
      else {
        pcVar10 = (char *)FUN_0001a348(DAT_000d1914,"8",&DAT_0002c978);
        pcVar7 = (char *)FUN_0001a348(local_a0,"8",&DAT_0002c978);
        if ((DAT_000c18ac[0x18] & 0x10) == 0) {
          uVar11 = ' ';
        }
        else {
          uVar11 = '^';
        }
        iVar2 = sprintf((char *)&DAT_000c18b0,"%s  %-7s%s %4s %02u%c%02u%c%02u %02u:%02u %08lx %c",
                        pcVar10,acStack_68,pcVar7,acStack_60,local_88,'-',local_84,'-',local_8c,
                        local_80,local_7c,DAT_000d1920,uVar11);
        (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar2,0);
      }
      pcVar10 = (char *)FUN_00018790(&DAT_000d1a04,&DAT_000c18b0,0x8000);
      sVar5 = strlen(pcVar10);
      (*DAT_000d2aec)(&DAT_000417e0,pcVar10,sVar5,0);
      (*DAT_000d2aec)(&DAT_000417e0,"\n",1,0);
      if (DAT_00041820 == 0) {
        uVar8 = 5;
      }
      else {
        uVar8 = 0;
      }
      iVar2 = FUN_00019ce4(DAT_000d1938,uVar8);
      if (iVar2 != 0) {
        if (1 < iVar2) {
          return iVar2;
        }
        local_9c = iVar2;
      }
      local_94 = local_94 + local_a0;
      local_90 = local_90 + 1;
      local_98 = local_98 + DAT_000d1914;
    }
    param2 = param2 + 1;
    iVar2 = FUN_00018c68(&DAT_0004189c,4);
    pcVar1 = DAT_000d2aec;
  } while( true );
}
