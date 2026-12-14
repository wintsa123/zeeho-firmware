// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 calloc、FUN_00018c68、sprintf、found、free，使用字符串 "error: expected central file header signatur…"，并访问全局量 DAT_0004186c，按多分支选择处理路径。
// 名称：FUN_00020518
// 地址：0x20518
// 组件：unzip
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

int FUN_00020518(void)

{
  char cVar1;
  undefined2 uVar2;
  undefined3 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  byte bVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  undefined4 uVar12;
  ulong uVar13;
  undefined4 *puVar14;
  char *pcVar15;
  char *pcVar16;
  size_t sVar17;
  char cVar18;
  char *param10;
  undefined1 uVar19;
  char cVar20;
  uchar uVar21;
  undefined1 uVar22;
  uint uVar23;
  char cVar24;
  char cVar25;
  char cVar26;
  char cVar27;
  int iVar28;
  char *pcVar29;
  uint uVar30;
  byte *pbVar31;
  byte *pbVar32;
  char *pcVar33;
  uint uVar34;
  char *param9;
  byte *pbVar35;
  code *pcVar36;
  char cVar37;
  undefined1 uVar38;
  int *piVar39;
  char *pcVar40;
  uint uVar41;
  char *pcVar42;
  uint uVar43;
  char cVar44;
  ulong param2;
  char cVar45;
  char cVar46;
  bool bVar47;
  int local_108;
  int local_104;
  int local_100;
  ulong local_fc;
  int local_f8;
  uint local_f4;
  void *local_f0;
  void *local_e8;
  byte *local_e0;
  byte *local_dc;
  undefined8 local_b8;
  undefined1 local_b0 [2];
  undefined1 uStack_ae;
  undefined1 uStack_ad;
  undefined1 auStack_ac [4];
  undefined1 auStack_a8 [8];
  char cStack_a0;
  char local_9f [2];
  undefined1 local_9d;
  undefined4 local_90;
  undefined4 local_8c;
  uint local_88;
  undefined1 local_84;
  undefined1 local_83;
  undefined1 local_82;
  undefined1 local_81;
  undefined1 local_80;
  undefined1 local_7f;
  undefined1 local_7e;
  undefined1 local_7d;
  undefined1 local_7c;
  undefined8 local_78;
  char local_70 [8];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined2 local_5c;
  byte local_5a;
  char local_58 [52];

  if ((_DAT_00041868 == 0) || (local_e8 = calloc(_DAT_00041868 << 2,1), local_e8 == (void *)0x0)) {
    local_e8 = (void *)0x0;
  }
  if ((DAT_0004186c == 0) || (local_f0 = calloc(DAT_0004186c << 2,1), local_f0 == (void *)0x0)) {
    local_f0 = (void *)0x0;
  }
  DAT_000418c4 = DAT_000418c4 & 0xf7;
  DAT_000c18ac = &DAT_000418ac;
  local_104 = DAT_000d1918;
  if (DAT_000d1918 != 4) {
    local_104 = 0;
  }
  param2 = 1;
  local_f8 = 0;
  local_100 = 0;
  local_fc = 0;
  local_108 = 0;
  DAT_00041814 = 0;
  iVar9 = FUN_00018c68(&DAT_0004189c,4);
  iVar28 = local_108;
  pcVar36 = DAT_000d2aec;
joined_r0x000205ac:
  DAT_000d2aec = pcVar36;
  if (iVar9 != 0) {
    if ((((DAT_0004189c != DAT_0003f764) || (DAT_0004189d != DAT_0003f765)) ||
        (DAT_0004189e != DAT_0003f766)) || (DAT_0004189f != DAT_0003f767)) {
      uVar23 = param2 - 1;
      if (DAT_000d1950 == 0) {
        uVar23 = uVar23 & 0xffff;
      }
      local_108 = iVar28;
      if (DAT_000d1948 != uVar23) {
        iVar28 = sprintf((char *)&DAT_000c18b0,
                         "error:  expected central file header signature not found (file #%lu).\n",
                         param2);
        (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0x401);
        pcVar36 = DAT_000d2aec;
        iVar28 = sprintf((char *)&DAT_000c18b0,
                         "  (please check that you have transferred or created the zipfile in the\n  appropriate BINARY mode and that you have compiled UnZip properly)\n"
                        );
        (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0x401);
        if (local_e8 != (void *)0x0) {
          free(local_e8);
        }
        if (local_f0 == (void *)0x0) {
          return 3;
        }
        iVar28 = 3;
        goto LAB_000208de;
      }
      goto LAB_000205da;
    }
    local_108 = FUN_0001e430();
    if (local_108 != 0) goto LAB_000205dc;
    iVar9 = FUN_00019ce4(DAT_000d1934,2);
    local_108 = iVar28;
    if (iVar9 != 0) {
      if (iVar28 < iVar9) {
        local_108 = iVar9;
      }
      if (1 < iVar9) goto LAB_000205dc;
    }
    if (DAT_00041870 != 0) {
LAB_000206a2:
      iVar28 = FUN_00019ce4(DAT_000d1936,3);
      if ((iVar28 != 0) && (local_108 = iVar28, DAT_000d18ec != (byte *)0x0)) {
        free(DAT_000d18ec);
        DAT_000d18ec = (byte *)0x0;
      }
      pcVar36 = DAT_000d2aec;
      if (5 < DAT_00041810) {
        if (DAT_00041810 == 10) {
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "\nCentral directory entry #%lu:\n---------------------------\n\n",param2
                          );
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          pcVar36 = DAT_000d2aec;
          if (DAT_000d1918 != local_104 && local_104 != 0) {
            pcVar29 = (char *)FUN_0001a348(DAT_000d1918 - local_104,0);
            iVar28 = sprintf((char *)&DAT_000c18b0,
                             "  There are an extra %s bytes preceding this file.\n\n",pcVar29);
            (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          }
          uVar43 = (uint)DAT_000d1932;
          local_104 = DAT_000d1910 + 0x1e + (uint)DAT_000d1934 + (uint)DAT_000d1936 + DAT_000d1918;
          uVar41 = (uint)DAT_000d192c._3_1_;
          uVar34 = (uint)*(byte *)((int)DAT_000c18ac + 0x13);
          uVar23 = uVar41;
          if (0x1e < uVar41) {
            uVar23 = 0x1f;
          }
          bVar7 = *(byte *)((int)DAT_000c18ac + 0x12);
          uVar30 = (uint)DAT_000d192c._2_1_;
          uVar10 = FUN_00016038(uVar43);
          (*DAT_000d2aec)(&DAT_000417e0,&DAT_00024a48,2,0);
          FUN_0001cac4();
          pcVar36 = DAT_000d2aec;
          pcVar29 = (char *)FUN_0001a348(DAT_000d1918,0,&DAT_0002c978);
          pcVar42 = (char *)FUN_0001a348(DAT_000d1918,0xfffffffe,&DAT_00028dcc);
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "\n  offset of local header from start of archive:   %s (%sh) bytes\n",
                           pcVar29,pcVar42);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          if (uVar34 < 0x1f) {
            pcVar29 = (&PTR_s_MS_DOS__OS_2_or_NT_FAT_0002d508)[uVar34];
          }
          else {
            sprintf(&cStack_a0,"unknown (%d)",(uint)DAT_000d192c._1_1_);
            pcVar29 = &cStack_a0;
          }
          pcVar36 = DAT_000d2aec;
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "  file system or operating system of origin:      %s\n",pcVar29);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          pcVar36 = DAT_000d2aec;
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "  version of encoding software:                   %u.%u\n",bVar7 / 10,
                           (uint)bVar7 % 10);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          if ((0x1e < uVar41) ||
             (pcVar29 = (&PTR_s_MS_DOS__OS_2_or_NT_FAT_0002d508)[uVar23], pcVar29 == (char *)0x0)) {
            sprintf(&cStack_a0,"unknown (%d)",(uint)DAT_000d192c._3_1_);
            pcVar29 = &cStack_a0;
          }
          pcVar36 = DAT_000d2aec;
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "  minimum file system compatibility required:     %s\n",pcVar29);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          pcVar36 = DAT_000d2aec;
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "  minimum software version required to extract:   %u.%u\n",uVar30 / 10,
                           uVar30 % 10);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          if (uVar10 < 0x11) {
            pcVar29 = (&PTR_s_none__stored__0002d678)[uVar10];
          }
          else {
            sprintf(&cStack_a0,"unknown (%d)",(uint)DAT_000d1932);
            pcVar29 = &cStack_a0;
          }
          pcVar36 = DAT_000d2aec;
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "  compression method:                             %s\n",pcVar29);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          pcVar36 = DAT_000d2aec;
          if (uVar43 == 6) {
            if ((DAT_000d1930 & 2) == 0) {
              uVar21 = '4';
            }
            else {
              uVar21 = '8';
            }
            sprintf((char *)&DAT_000c18b0,"  size of sliding dictionary (implosion):         %cK\n",
                    uVar21);
            (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,0x35,0);
            pcVar36 = DAT_000d2aec;
            if ((DAT_000d1930 & 4) == 0) {
              uVar21 = '2';
            }
            else {
              uVar21 = '3';
            }
            sprintf((char *)&DAT_000c18b0,"  number of Shannon-Fano trees (implosion):       %c\n",
                    uVar21);
            (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,0x34,0);
          }
          else if (uVar43 - 8 < 2) {
            iVar28 = sprintf((char *)&DAT_000c18b0,
                             "  compression sub-type (deflation):               %s\n",
                             (&PTR_s_normal_0002d768)[(DAT_000d1930 & 7) >> 1]);
            (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          }
          pcVar36 = DAT_000d2aec;
          pcVar29 = "not ";
          if ((DAT_000d1930 & 1) != 0) {
            pcVar29 = "";
          }
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "  file security status:                           %sencrypted\n",pcVar29
                          );
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          pcVar36 = DAT_000d2aec;
          pcVar29 = "yes";
          if ((DAT_000d1930 & 8) == 0) {
            pcVar29 = "no";
          }
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "  extended local header:                          %s\n",pcVar29);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          FUN_0001fa80(0,&local_90);
          pcVar36 = DAT_000d2aec;
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "  file last modified on (DOS date/time):          %s\n",
                           (char *)&local_90);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          if ((DAT_000d18ec != (byte *)0x0) &&
             (iVar28 = FUN_0001ec54(DAT_000d18ec,DAT_000d1936,1,DAT_000d191c,auStack_ac,0),
             iVar28 << 0x1f < 0)) {
            local_90 = local_90 & 0xffffff00;
            FUN_0001fa80(auStack_a8,&local_90);
            pcVar36 = DAT_000d2aec;
            iVar28 = sprintf((char *)&DAT_000c18b0,
                             "  file last modified on (UT extra field modtime): %s %s\n",
                             (char *)&local_90,"local");
            (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
            local_90 = CONCAT31(local_90._1_3_,1);
            FUN_0001fa80(auStack_a8,&local_90);
            pcVar36 = DAT_000d2aec;
            iVar28 = sprintf((char *)&DAT_000c18b0,
                             "  file last modified on (UT extra field modtime): %s %s\n",
                             (char *)&local_90,"UTC");
            (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          }
          pcVar36 = DAT_000d2aec;
          sprintf((char *)&DAT_000c18b0,"  32-bit CRC value (hex):                         %.8lx\n",
                  DAT_000d1920);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,0x3b,0);
          pcVar36 = DAT_000d2aec;
          pcVar29 = (char *)FUN_0001a348(DAT_000d1910,0,&DAT_0002c978);
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "  compressed size:                                %s bytes\n",pcVar29);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          pcVar36 = DAT_000d2aec;
          pcVar29 = (char *)FUN_0001a348(DAT_000d1914,0,&DAT_0002c978);
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "  uncompressed size:                              %s bytes\n",pcVar29);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          pcVar36 = DAT_000d2aec;
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "  length of filename:                             %u characters\n",
                           (uint)DAT_000d1934);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          pcVar36 = DAT_000d2aec;
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "  length of extra field:                          %u bytes\n",
                           (uint)DAT_000d1936);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          pcVar36 = DAT_000d2aec;
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "  length of file comment:                         %u characters\n",
                           (uint)DAT_000d1938);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          pcVar36 = DAT_000d2aec;
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "  disk number on which file begins:               disk %lu\n",
                           DAT_000d1928 + 1);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          pcVar36 = DAT_000d2aec;
          if ((int)((uint)DAT_000d192a << 0x1f) < 0) {
            pcVar29 = "text";
          }
          else {
            pcVar29 = "ebcdic";
            if ((DAT_000d192a & 2) == 0) {
              pcVar29 = "binary";
            }
          }
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "  apparent file type:                             %s\n",pcVar29);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          pcVar36 = DAT_000d2aec;
          uVar23 = DAT_000d1924 >> 0x10;
          if (uVar34 == 2) {
            bVar47 = (int)(uVar23 << 0x17) < 0;
            bVar7 = 0;
            _local_b0 = 0;
            if (bVar47) {
              bVar7 = 0x52;
            }
            local_b8 = 0;
            if (bVar47) {
              local_b8 = (ulonglong)bVar7;
            }
            if ((int)(uVar23 << 0x18) < 0) {
              local_b8._0_2_ = CONCAT11(0x57,(char)local_b8);
              local_b8._0_3_ = (uint3)(ushort)local_b8;
              local_b8._0_4_ = CONCAT13(0x44,(uint3)local_b8);
              local_b8 = (ulonglong)(uint)local_b8;
            }
            if ((int)(uVar23 << 0x19) < 0) {
              local_b8._0_3_ = CONCAT12(0x45,(ushort)local_b8);
            }
            iVar28 = 1;
            if ((int)(uVar23 << 0x1a) < 0) {
              local_b8._0_5_ = CONCAT14(0x52,(uint)local_b8);
              local_b8 = (ulonglong)(uint5)local_b8;
            }
            pcVar29 = (char *)((int)&local_90 + 1);
            if ((int)(uVar23 << 0x1b) < 0) {
              local_b8._0_6_ = CONCAT15(0x57,(uint5)local_b8);
              local_b8._0_7_ = (uint7)(uint6)local_b8;
              local_b8 = CONCAT17(0x44,(uint7)local_b8);
            }
            if ((int)(uVar23 << 0x1c) < 0) {
              local_b8._0_7_ = CONCAT16(0x45,(uint6)local_b8);
            }
            pcVar42 = (char *)&local_b8;
            if ((int)(uVar23 << 0x1d) < 0) {
              _local_b0 = 0x52;
            }
            if ((int)(uVar23 << 0x1e) < 0) {
              local_b0 = (undefined1  [2])CONCAT11(0x57,local_b0[0]);
              _local_b0 = CONCAT12(0,local_b0);
              _local_b0 = CONCAT13(0x44,_local_b0);
            }
            if ((int)(uVar23 << 0x1f) < 0) {
              _local_b0 = CONCAT12(0x45,local_b0);
            }
            local_90 = CONCAT31(local_90._1_3_,0x28);
            pcVar15 = pcVar29;
            cVar24 = (char)local_b8;
            do {
              pcVar16 = pcVar29;
              if (cVar24 != '\0') {
                pcVar16 = pcVar29 + 1;
                *pcVar29 = cVar24;
              }
              pcVar29 = pcVar16;
              if (pcVar42[1] != '\0') {
                pcVar29 = pcVar16 + 1;
                *pcVar16 = pcVar42[1];
              }
              pcVar16 = pcVar29;
              if (pcVar42[2] != '\0') {
                pcVar16 = pcVar29 + 1;
                *pcVar29 = pcVar42[2];
              }
              pcVar33 = pcVar16;
              if (pcVar42[3] != '\0') {
                pcVar33 = pcVar16 + 1;
                *pcVar16 = pcVar42[3];
              }
              pcVar16 = pcVar33 + 1;
              *pcVar33 = ',';
              if (iVar28 == 1) {
                do {
                  pcVar40 = pcVar15 + 1;
                  cVar24 = *pcVar15;
                  pcVar29 = pcVar16 + 1;
                  *pcVar16 = cVar24;
                  if (cVar24 == ',') break;
                  pcVar15 = pcVar15 + 2;
                  cVar24 = *pcVar40;
                  pcVar16 = pcVar16 + 2;
                  *pcVar29 = cVar24;
                  pcVar40 = pcVar15;
                  pcVar29 = pcVar16;
                } while (cVar24 != ',');
              }
              else {
                pcVar40 = pcVar15;
                pcVar29 = pcVar16;
                if (iVar28 == 3) goto LAB_00022338;
              }
              pcVar42 = pcVar42 + 4;
              iVar28 = iVar28 + 1;
              cVar24 = *pcVar42;
              pcVar15 = pcVar40;
            } while( true );
          }
          if (uVar34 == 1) {
            if ((uVar23 & 0xc00) == 0x400) {
              local_90._0_1_ = '-';
            }
            else if ((uVar23 & 0xc00) == 0x800) {
              local_90._0_1_ = 'd';
            }
            else {
              local_90._0_1_ = '?';
            }
            if ((uVar23 & 0x80) == 0) {
              uVar19 = 0x2d;
            }
            else {
              uVar19 = 0x68;
            }
            local_90._0_2_ = CONCAT11(uVar19,(char)local_90);
            if ((uVar23 & 0x40) == 0) {
              uVar19 = 0x2d;
            }
            else {
              uVar19 = 0x73;
            }
            local_90._0_3_ = CONCAT12(uVar19,(undefined2)local_90);
            if ((uVar23 & 0x20) == 0) {
              uVar19 = 0x2d;
            }
            else {
              uVar19 = 0x70;
            }
            local_90 = CONCAT13(uVar19,(undefined3)local_90);
            if ((uVar23 & 0x10) == 0) {
              uVar19 = 0x2d;
            }
            else {
              uVar19 = 0x61;
            }
            pcVar29 = "  Amiga file attributes (%06o octal):           %s\n";
            if ((uVar23 & 8) == 0) {
              uVar38 = 0x2d;
            }
            else {
              uVar38 = 0x72;
            }
            local_8c._0_2_ = CONCAT11(uVar38,uVar19);
            if ((uVar23 & 4) == 0) {
              uVar19 = 0x2d;
            }
            else {
              uVar19 = 0x77;
            }
            if ((uVar23 & 2) == 0) {
              uVar38 = 0x2d;
            }
            else {
              uVar38 = 0x65;
            }
            local_8c = CONCAT13(uVar38,CONCAT12(uVar19,(undefined2)local_8c));
            if ((uVar23 & 1) == 0) {
              uVar19 = 0x2d;
            }
            else {
              uVar19 = 100;
            }
            local_88 = CONCAT31((int3)(local_88 >> 8),uVar19) & 0xffff00ff;
            goto LAB_00022348;
          }
          if (uVar34 == 0x12) {
            uVar41 = uVar23 & 0xf000;
            if (uVar41 == 0xa000) {
              pcVar29 = "Keyed       ";
            }
            else if (uVar41 < 0xa001) {
              if (uVar41 == 0x8000) {
                pcVar29 = "Sequential  ";
              }
              else if (uVar41 < 0x8001) {
                if (uVar41 == 0x4000) {
                  pcVar29 = "Directory   ";
                }
                else {
                  pcVar29 = "Library     ";
                  if (uVar41 != 0x5000) {
                    pcVar29 = (char *)&DAT_0002cfb4;
                  }
                }
              }
              else {
                pcVar29 = "Direct      ";
                if (uVar41 != 0x9000) {
                  pcVar29 = (char *)&DAT_0002cfb4;
                }
              }
            }
            else if (uVar41 == 0xe000) {
              pcVar29 = "286 program ";
            }
            else if (uVar41 < 0xe001) {
              if (uVar41 == 0xb000) {
                pcVar29 = "Indexed     ";
              }
              else {
                pcVar29 = " 86 program ";
                if (uVar41 != 0xd000) {
                  pcVar29 = (char *)&DAT_0002cfb4;
                }
              }
            }
            else {
              pcVar29 = "386 program ";
              if (uVar41 != 0xf000) {
                pcVar29 = (char *)&DAT_0002cfb4;
              }
            }
            local_90 = *(uint *)pcVar29;
            local_8c = *(uint *)((int)pcVar29 + 4);
            local_88 = *(uint *)((int)pcVar29 + 8);
            if ((uVar23 & 0x400) == 0) {
              local_84 = 0x48;
            }
            else {
              local_84 = 0x2e;
            }
            if ((uVar23 & 0x800) == 0) {
              local_83 = 0x4d;
            }
            else {
              local_83 = 0x2e;
            }
            if ((uVar23 & 2) == 0) {
              local_82 = 0x57;
            }
            else {
              local_82 = 0x2e;
            }
            if ((uVar23 & 4) == 0) {
              local_81 = 0x52;
            }
            else {
              local_81 = 0x2e;
            }
            if ((uVar23 & 0x200) == 0) {
              local_80 = 0x45;
            }
            else {
              local_80 = 0x2e;
            }
            pcVar29 = "  Theos file attributes (%04X hex):               %s\n";
            if ((uVar23 & 0x40) == 0) {
              local_7f = 0x58;
            }
            else {
              local_7f = 0x2e;
            }
            if ((uVar23 & 0x80) == 0) {
              local_7e = 0x57;
            }
            else {
              local_7e = 0x2e;
            }
            local_7c = 0;
            if ((uVar23 & 0x100) == 0) {
              local_7d = 0x52;
            }
            else {
              local_7d = 0x2e;
            }
            goto LAB_00022348;
          }
          if ((0xf < uVar34) || ((~(0xe851U >> uVar34) & 1) != 0)) {
            uVar41 = uVar23 & 0xf000;
            if (uVar41 == 0x6000) {
              local_90._0_1_ = 'b';
            }
            else if (uVar41 < 0x6001) {
              if (uVar41 == 0x2000) {
                local_90._0_1_ = 'c';
              }
              else if (uVar41 == 0x4000) {
                local_90._0_1_ = 'd';
              }
              else {
                if (uVar41 != 0x1000) goto LAB_00022732;
                local_90._0_1_ = 'p';
              }
            }
            else if (uVar41 == 0xa000) {
              local_90._0_1_ = 'l';
            }
            else if (uVar41 == 0xc000) {
              local_90._0_1_ = 's';
            }
            else if (uVar41 == 0x8000) {
              local_90._0_1_ = '-';
            }
            else {
LAB_00022732:
              local_90._0_1_ = '?';
            }
            if ((uVar23 & 0x100) == 0) {
              uVar19 = 0x2d;
            }
            else {
              uVar19 = 0x72;
            }
            local_90._0_2_ = CONCAT11(uVar19,(char)local_90);
            if ((uVar23 & 0x20) == 0) {
              uVar19 = 0x2d;
            }
            else {
              uVar19 = 0x72;
            }
            if ((uVar23 & 4) == 0) {
              uVar38 = 0x2d;
            }
            else {
              uVar38 = 0x72;
            }
            if ((uVar23 & 0x80) == 0) {
              uVar22 = 0x2d;
            }
            else {
              uVar22 = 0x77;
            }
            local_90._0_3_ = CONCAT12(uVar22,(undefined2)local_90);
            if ((uVar23 & 0x10) == 0) {
              uVar22 = 0x2d;
            }
            else {
              uVar22 = 0x77;
            }
            local_8c._0_2_ = CONCAT11(uVar22,uVar19);
            if ((uVar23 & 2) == 0) {
              uVar19 = 0x2d;
            }
            else {
              uVar19 = 0x77;
            }
            if ((int)(uVar23 << 0x19) < 0) {
              if ((uVar23 & 0x800) == 0) {
                uVar22 = 0x78;
              }
              else {
                uVar22 = 0x73;
              }
            }
            else if ((uVar23 & 0x800) == 0) {
              uVar22 = 0x2d;
            }
            else {
              uVar22 = 0x53;
            }
            local_90 = CONCAT13(uVar22,(undefined3)local_90);
            if ((int)(uVar23 << 0x1c) < 0) {
              if ((uVar23 & 0x400) == 0) {
                uVar22 = 0x78;
              }
              else {
                uVar22 = 0x73;
              }
            }
            else if ((uVar23 & 0x400) == 0) {
              uVar22 = 0x2d;
            }
            else {
              uVar22 = 0x6c;
            }
            local_8c = CONCAT13(uVar38,CONCAT12(uVar22,(undefined2)local_8c));
            if ((int)(uVar23 << 0x1f) < 0) {
              if ((uVar23 & 0x200) == 0) {
                uVar38 = 0x78;
              }
              else {
                uVar38 = 0x74;
              }
            }
            else if ((uVar23 & 0x200) == 0) {
              uVar38 = 0x2d;
            }
            else {
              uVar38 = 0x54;
            }
            pcVar29 = "  Unix file attributes (%06o octal):            %s\n";
            local_88._0_3_ = (uint3)CONCAT11(uVar38,uVar19);
            goto LAB_00022348;
          }
          sprintf((char *)&DAT_000c18b0,
                  "  non-MSDOS external file attributes:             %06lX hex\n",DAT_000d1924 >> 8)
          ;
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,0x3d,0);
          uVar23 = DAT_000d1924 & 0xff;
          if (uVar23 == 0) goto LAB_0002236c;
          goto LAB_00020e22;
        }
LAB_0002188e:
        if (DAT_000d1938 != 0) goto LAB_00021898;
        goto LAB_000206e8;
      }
      if (2 < DAT_00041810) {
        uVar41 = (uint)DAT_000d1932;
        uVar23 = FUN_00016038(uVar41);
        uVar34 = (uint)*(byte *)((int)DAT_000c18ac + 0x13);
        uVar43 = (uint)*(byte *)((int)DAT_000c18ac + 0x12);
        strcpy(&cStack_a0,&UNK_0002d350 + uVar23 * 5);
        if (uVar41 == 6) {
          if ((DAT_000d1930 & 2) == 0) {
            local_9f[0] = '4';
          }
          else {
            local_9f[0] = '8';
          }
          if ((DAT_000d1930 & 4) == 0) {
            local_9d = 0x32;
          }
          else {
            local_9d = 0x33;
          }
        }
        else if (uVar41 - 8 < 2) {
          local_9d = (&DAT_0002d3ac)[(DAT_000d1930 & 7) >> 1];
        }
        else if (0x10 < uVar23) {
          sprintf(local_9f,"%03u",(uint)DAT_000d1932);
        }
        uVar23 = DAT_000d1924;
        uVar41 = DAT_000d1924 >> 0x10;
        local_78 = 0x2020202020202020;
        builtin_strncpy(local_70,"       ",8);
        switch(uVar34) {
        case 0:
        case 4:
        case 6:
        case 0xb:
        case 0xd:
        case 0xe:
        case 0xf:
          if (uVar34 == 0) {
            if ((int)(DAT_000d1924 << 0x1f) < 0) {
              if ((uVar41 & 0x1c0) == ((DAT_000d1924 & 0x10) << 2 | 0x100))
              goto switchD_0002190c_caseD_3;
              sprintf((char *)&local_78,".r.-...     %u.%u",uVar43 / 10,uVar43 % 10);
              uVar19 = 0x2d;
            }
            else {
              if ((uVar41 & 0x1c0) == ((DAT_000d1924 & 0x10) << 2 | 0x180)) {
switchD_0002190c_caseD_3:
                uVar23 = uVar41 & 0xf000;
                if (uVar23 == 0x6000) {
                  local_78._0_1_ = 'b';
                }
                else if (uVar23 < 0x6001) {
                  if (uVar23 == 0x2000) {
                    local_78._0_1_ = 'c';
                  }
                  else if (uVar23 == 0x4000) {
                    local_78._0_1_ = 'd';
                  }
                  else {
                    if (uVar23 != 0x1000) goto LAB_000224b2;
                    local_78._0_1_ = 'p';
                  }
                }
                else if (uVar23 == 0xa000) {
                  local_78._0_1_ = 'l';
                }
                else if (uVar23 == 0xc000) {
                  local_78._0_1_ = 's';
                }
                else if (uVar23 == 0x8000) {
                  local_78._0_1_ = '-';
                }
                else {
LAB_000224b2:
                  local_78._0_1_ = '?';
                }
                if ((uVar41 & 0x100) == 0) {
                  uVar19 = 0x2d;
                }
                else {
                  uVar19 = 0x72;
                }
                local_78._0_2_ = CONCAT11(uVar19,(char)local_78);
                uVar2 = (undefined2)local_78;
                if ((uVar41 & 0x20) == 0) {
                  bVar7 = 0x2d;
                }
                else {
                  bVar7 = 0x72;
                }
                if ((uVar41 & 4) == 0) {
                  uVar19 = 0x2d;
                }
                else {
                  uVar19 = 0x72;
                }
                local_78._0_7_ = (uint7)bVar7 << 0x20;
                local_78 = CONCAT17(uVar19,(int7)local_78);
                uVar4 = local_78;
                if ((uVar41 & 0x80) == 0) {
                  uVar19 = 0x2d;
                }
                else {
                  uVar19 = 0x77;
                }
                local_78._0_3_ = CONCAT12(uVar19,uVar2);
                uVar3 = (undefined3)local_78;
                uVar5 = local_78;
                if ((uVar41 & 0x10) == 0) {
                  uVar19 = 0x2d;
                }
                else {
                  uVar19 = 0x77;
                }
                local_78._6_2_ = SUB82(uVar4,6);
                local_78._0_5_ = (undefined5)uVar5;
                local_78._0_6_ = CONCAT15(uVar19,(undefined5)local_78);
                if ((uVar41 & 2) == 0) {
                  local_70[0] = 0x2d;
                }
                else {
                  local_70[0] = 0x77;
                }
                if ((int)(uVar41 << 0x19) < 0) {
                  if ((uVar41 & 0x800) == 0) {
                    uVar19 = 0x78;
                  }
                  else {
                    uVar19 = 0x73;
                  }
                  local_78._0_4_ = CONCAT13(uVar19,uVar3);
                  if ((int)(uVar41 << 0x1c) < 0) goto LAB_00021a5a;
LAB_000229aa:
                  if ((uVar41 & 0x400) == 0) {
                    uVar19 = 0x2d;
                  }
                  else {
                    uVar19 = 0x53;
                  }
                  local_78._0_7_ = CONCAT16(uVar19,(undefined6)local_78);
                  if (-1 < (int)(uVar41 << 0x1f)) goto LAB_000229be;
LAB_00021a6e:
                  if ((uVar41 & 0x200) == 0) {
                    local_70[1] = 0x78;
                  }
                  else {
                    local_70[1] = 0x74;
                  }
                }
                else {
                  if ((uVar41 & 0x800) == 0) {
                    uVar19 = 0x2d;
                  }
                  else {
                    uVar19 = 0x53;
                  }
                  local_78._0_4_ = CONCAT13(uVar19,uVar3);
                  if (-1 < (int)(uVar41 << 0x1c)) goto LAB_000229aa;
LAB_00021a5a:
                  if ((uVar41 & 0x400) == 0) {
                    uVar19 = 0x78;
                  }
                  else {
                    uVar19 = 0x73;
                  }
                  local_78._0_7_ = CONCAT16(uVar19,(undefined6)local_78);
                  if ((int)(uVar41 << 0x1f) < 0) goto LAB_00021a6e;
LAB_000229be:
                  if ((uVar41 & 0x200) == 0) {
                    local_70[1] = 0x2d;
                  }
                  else {
                    local_70[1] = 0x54;
                  }
                }
                builtin_strncpy(local_70 + 2,"     ",6);
                sprintf(local_70 + 4,"%u.%u",uVar43 / 10,uVar43 % 10);
                break;
              }
              sprintf((char *)&local_78,".r.-...     %u.%u",uVar43 / 10,uVar43 % 10);
              uVar19 = 0x77;
            }
          }
          else {
            sprintf((char *)&local_78,".r.-...     %u.%u",uVar43 / 10,uVar43 % 10);
            if ((uVar23 & 1) == 0) {
              uVar19 = 0x77;
            }
            else {
              uVar19 = 0x2d;
            }
          }
          uVar6 = local_78;
          local_78._0_3_ = CONCAT12(uVar19,(undefined2)local_78);
          uVar3 = (undefined3)local_78;
          uVar4 = local_78;
          if ((uVar23 & 2) == 0) {
            uVar19 = 0x2d;
          }
          else {
            uVar19 = 0x68;
          }
          if ((uVar23 & 4) == 0) {
            uVar38 = 0x2d;
          }
          else {
            uVar38 = 0x73;
          }
          local_78._7_1_ = SUB81(uVar6,7);
          if ((uVar23 & 0x20) == 0) {
            uVar22 = 0x2d;
          }
          else {
            uVar22 = 0x61;
          }
          local_78._0_4_ = (undefined4)uVar4;
          local_78._0_5_ = CONCAT14(uVar22,(undefined4)local_78);
          local_78 = CONCAT35(CONCAT12(local_78._7_1_,CONCAT11(uVar38,uVar19)),(undefined5)local_78)
          ;
          if ((int)(uVar23 << 0x1b) < 0) {
            local_78._0_4_ = CONCAT13(0x78,uVar3);
            uVar19 = 100;
          }
          else {
            uVar19 = 0x2d;
          }
          local_78 = CONCAT71(local_78._1_7_,uVar19);
          if ((int)(uVar23 << 0x1c) < 0) {
            local_78 = CONCAT71(local_78._1_7_,0x56);
          }
          else {
            iVar28 = FUN_0001a544(&DAT_000d1a04,0x2e);
            if (iVar28 != 0) {
              iVar28 = iVar28 + 1;
              iVar9 = FUN_0001a43c(iVar28,&DAT_0002c97c,3);
              if ((((iVar9 == 0) || (iVar9 = FUN_0001a43c(iVar28,&DAT_0002c920,3), iVar9 == 0)) ||
                  (iVar9 = FUN_0001a43c(iVar28,&DAT_0002c980,3), iVar9 == 0)) ||
                 ((iVar9 = FUN_0001a43c(iVar28,&DAT_0002c984,3), iVar9 == 0 ||
                  (iVar28 = FUN_0001a43c(iVar28,&DAT_0002c988,3), iVar28 == 0)))) {
                local_78._0_4_ = CONCAT13(0x78,(undefined3)local_78);
              }
            }
          }
          break;
        case 1:
          if ((uVar41 & 0xc00) == 0x400) {
            local_78._0_1_ = '-';
          }
          else if ((uVar41 & 0xc00) == 0x800) {
            local_78._0_1_ = 'd';
          }
          else {
            local_78._0_1_ = '?';
          }
          if ((uVar41 & 0x80) == 0) {
            uVar19 = 0x2d;
          }
          else {
            uVar19 = 0x68;
          }
          local_78._0_2_ = CONCAT11(uVar19,(char)local_78);
          if ((uVar41 & 0x40) == 0) {
            uVar19 = 0x2d;
          }
          else {
            uVar19 = 0x73;
          }
          local_78._0_3_ = CONCAT12(uVar19,(undefined2)local_78);
          if ((uVar41 & 0x20) == 0) {
            uVar19 = 0x2d;
          }
          else {
            uVar19 = 0x70;
          }
          local_78._0_4_ = CONCAT13(uVar19,(undefined3)local_78);
          if ((uVar41 & 0x10) == 0) {
            uVar19 = 0x2d;
          }
          else {
            uVar19 = 0x61;
          }
          local_78._0_5_ = CONCAT14(uVar19,(undefined4)local_78);
          if ((uVar41 & 8) == 0) {
            uVar19 = 0x2d;
          }
          else {
            uVar19 = 0x72;
          }
          local_78._0_6_ = CONCAT15(uVar19,(undefined5)local_78);
          if ((uVar41 & 4) == 0) {
            uVar19 = 0x2d;
          }
          else {
            uVar19 = 0x77;
          }
          local_78._0_7_ = CONCAT16(uVar19,(undefined6)local_78);
          if ((uVar41 & 2) == 0) {
            uVar19 = 0x2d;
          }
          else {
            uVar19 = 0x65;
          }
          local_78 = CONCAT17(uVar19,(int7)local_78);
          if ((uVar41 & 1) == 0) {
            local_70[0] = '-';
          }
          else {
            local_70[0] = 'd';
          }
          builtin_strncpy(local_70 + 1,"      ",7);
          sprintf(local_70 + 4,"%u.%u",uVar43 / 10,uVar43 % 10);
          break;
        case 2:
          if ((uVar41 & 0x100) == 0) {
            cVar24 = '\0';
          }
          else {
            cVar24 = 'R';
          }
          if ((uVar41 & 0x80) == 0) {
            cVar46 = '\0';
            cVar8 = '\0';
          }
          else {
            cVar8 = 'D';
            cVar46 = 'W';
          }
          if ((uVar41 & 0x40) == 0) {
            cVar45 = '\0';
          }
          else {
            cVar45 = 'E';
          }
          if ((uVar41 & 0x20) == 0) {
            cVar37 = '\0';
          }
          else {
            cVar37 = 'R';
          }
          if ((uVar41 & 0x10) == 0) {
            cVar44 = '\0';
            cVar20 = '\0';
          }
          else {
            cVar20 = 'D';
            cVar44 = 'W';
          }
          if ((uVar41 & 8) == 0) {
            cVar25 = '\0';
          }
          else {
            cVar25 = 'E';
          }
          if ((uVar41 & 4) == 0) {
            cVar26 = '\0';
          }
          else {
            cVar26 = 'R';
          }
          if ((uVar41 & 2) == 0) {
            cVar27 = '\0';
            cVar1 = '\0';
          }
          else {
            cVar27 = 'D';
            cVar1 = 'W';
          }
          if ((uVar41 & 1) == 0) {
            cVar18 = '\0';
          }
          else {
            cVar18 = 'E';
          }
          if (cVar24 == '\0') {
            pcVar29 = (char *)&local_78;
          }
          else {
            local_78 = CONCAT71(0x20202020202020,cVar24);
            pcVar29 = (char *)((int)&local_78 + 1);
          }
          pcVar42 = pcVar29;
          if (cVar46 != '\0') {
            pcVar42 = pcVar29 + 1;
            *pcVar29 = cVar46;
          }
          pcVar29 = pcVar42;
          if (cVar45 != '\0') {
            pcVar29 = pcVar42 + 1;
            *pcVar42 = cVar45;
          }
          pcVar42 = pcVar29;
          if (cVar8 != '\0') {
            pcVar42 = pcVar29 + 1;
            *pcVar29 = cVar8;
          }
          *pcVar42 = ',';
          pcVar29 = pcVar42 + 1;
          if (cVar37 != '\0') {
            pcVar29 = pcVar42 + 2;
            pcVar42[1] = cVar37;
          }
          pcVar42 = pcVar29;
          if (cVar44 != '\0') {
            pcVar42 = pcVar29 + 1;
            *pcVar29 = cVar44;
          }
          pcVar29 = pcVar42;
          if (cVar25 != '\0') {
            pcVar29 = pcVar42 + 1;
            *pcVar42 = cVar25;
          }
          pcVar42 = pcVar29;
          if (cVar20 != '\0') {
            pcVar42 = pcVar29 + 1;
            *pcVar29 = cVar20;
          }
          *pcVar42 = ',';
          if (cVar26 == '\0') {
            pcVar29 = pcVar42 + 1;
          }
          else {
            pcVar29 = pcVar42 + 2;
            pcVar42[1] = cVar26;
          }
          pcVar42 = pcVar29;
          if (cVar1 != '\0') {
            pcVar42 = pcVar29 + 1;
            *pcVar29 = cVar1;
          }
          pcVar29 = pcVar42;
          if (cVar18 != '\0') {
            pcVar29 = pcVar42 + 1;
            *pcVar42 = cVar18;
          }
          pcVar42 = pcVar29;
          if (cVar27 != '\0') {
            pcVar42 = pcVar29 + 1;
            *pcVar29 = cVar27;
          }
          *pcVar42 = ' ';
          if ((int)pcVar42 - (int)&local_78 < 0xc) {
            sprintf(local_70 + 4,"%u.%u",uVar43 / 10,uVar43 % 10);
          }
          break;
        default:
          goto switchD_0002190c_caseD_3;
        case 0x12:
          uVar23 = uVar41 & 0xf000;
          if (uVar23 == 0xa000) {
            local_78._0_1_ = 'K';
          }
          else if (uVar23 < 0xa001) {
            if (uVar23 == 0x5000) {
              local_78._0_1_ = 'L';
            }
            else if (uVar23 < 0x5001) {
              if (uVar23 == 0x2000) {
                local_78._0_1_ = 'C';
              }
              else {
                if (uVar23 != 0x4000) goto LAB_00022602;
                local_78._0_1_ = 'D';
              }
            }
            else if (uVar23 == 0x8000) {
              local_78._0_1_ = 'S';
            }
            else {
              if (uVar23 != 0x9000) goto LAB_00022602;
              local_78._0_1_ = 'R';
            }
          }
          else if (uVar23 == 0xe000) {
            local_78._0_1_ = '2';
          }
          else if (uVar23 < 0xe001) {
            if (uVar23 == 0xb000) {
              local_78._0_1_ = 'I';
            }
            else {
              if (uVar23 != 0xd000) goto LAB_00022602;
              local_78._0_1_ = 'P';
            }
          }
          else if (uVar23 == 0xf000) {
            local_78._0_1_ = '3';
          }
          else {
LAB_00022602:
            local_78._0_1_ = '?';
          }
          if ((uVar41 & 0x400) == 0) {
            uVar19 = 0x48;
          }
          else {
            uVar19 = 0x2e;
          }
          local_78._0_2_ = CONCAT11(uVar19,(char)local_78);
          if ((uVar41 & 0x800) == 0) {
            uVar19 = 0x4d;
          }
          else {
            uVar19 = 0x2e;
          }
          local_78._0_3_ = CONCAT12(uVar19,(undefined2)local_78);
          if ((uVar41 & 2) == 0) {
            uVar19 = 0x57;
          }
          else {
            uVar19 = 0x2e;
          }
          local_78._0_4_ = CONCAT13(uVar19,(undefined3)local_78);
          if ((uVar41 & 4) == 0) {
            uVar19 = 0x52;
          }
          else {
            uVar19 = 0x2e;
          }
          local_78._0_5_ = CONCAT14(uVar19,(undefined4)local_78);
          if ((uVar41 & 0x200) == 0) {
            uVar19 = 0x45;
          }
          else {
            uVar19 = 0x2e;
          }
          local_78._0_6_ = CONCAT15(uVar19,(undefined5)local_78);
          if ((uVar41 & 0x40) == 0) {
            uVar19 = 0x58;
          }
          else {
            uVar19 = 0x2e;
          }
          local_78._0_7_ = CONCAT16(uVar19,(undefined6)local_78);
          if ((uVar41 & 0x80) == 0) {
            uVar19 = 0x57;
          }
          else {
            uVar19 = 0x2e;
          }
          local_78 = CONCAT17(uVar19,(int7)local_78);
          if ((uVar41 & 0x100) == 0) {
            local_70[0] = 'R';
          }
          else {
            local_70[0] = '.';
          }
          builtin_strncpy(local_70 + 1,"      ",7);
          sprintf(local_70 + 4,"%u.%u",uVar43 / 10,uVar43 % 10);
        }
        pcVar36 = DAT_000d2aec;
        pcVar29 = (char *)FUN_0001a348(DAT_000d1914,"8",&DAT_0002c978);
        iVar28 = sprintf((char *)&DAT_000c18b0,"%s %s %s ",(char *)&local_78,
                         &UNK_0002d3b8 + uVar34 * 4,pcVar29);
        (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
        pcVar36 = DAT_000d2aec;
        sprintf((char *)&DAT_000c18b0,"%c");
        (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,1,0);
        pcVar36 = DAT_000d2aec;
        sprintf((char *)&DAT_000c18b0,"%c");
        (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,1,0);
        pcVar36 = DAT_000d2aec;
        if (DAT_00041810 == 4) {
          iVar28 = DAT_000d1910;
          if ((int)((uint)DAT_000d1930 << 0x1f) < 0) {
            iVar28 = DAT_000d1910 + -0xc;
          }
          iVar28 = FUN_0001ca54(DAT_000d1914,iVar28);
          pcVar29 = "%3d%%";
          iVar28 = (iVar28 + 5) / 10;
LAB_000223c6:
          iVar28 = sprintf((char *)&DAT_000c18b0,pcVar29,iVar28);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
        }
        else if (DAT_00041810 == 5) {
          iVar28 = FUN_0001a348(DAT_000d1910,"8",&DAT_0002c978);
          pcVar29 = " %s";
          goto LAB_000223c6;
        }
        if ((DAT_000d18ec == (byte *)0x0) ||
           (iVar28 = FUN_0001ec54(DAT_000d18ec,DAT_000d1936,1,DAT_000d191c,&local_90,0),
           -1 < iVar28 << 0x1f)) {
          puVar14 = (undefined4 *)0x0;
        }
        else {
          puVar14 = &local_8c;
        }
        pcVar36 = DAT_000d2aec;
        local_78 = local_78 & 0xffffffffffffff00;
        pcVar29 = (char *)FUN_0001fa80(puVar14,&local_78);
        iVar28 = sprintf((char *)&DAT_000c18b0," %s %s ",&cStack_a0,pcVar29);
        (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
        FUN_0001cac4();
        if ((DAT_000d1938 == 0) || (iVar28 = FUN_00019ce4(DAT_000d1938,0), iVar28 == 0))
        goto LAB_000206ee;
        goto LAB_0002110a;
      }
      if (1 < DAT_00041810 - 1U) goto LAB_0002188e;
      FUN_0001cac4();
      if (DAT_000d1938 == 0) goto LAB_000206e8;
LAB_00021898:
      iVar28 = FUN_00019ce4(DAT_000d1938,0);
      if (iVar28 != 0) {
        if (1 < iVar28) {
          return iVar28;
        }
        local_108 = iVar28;
      }
      goto LAB_000206ee;
    }
    if (_DAT_00041868 == 0) {
LAB_0002091e:
      uVar23 = 0;
      if (DAT_0004186c != 0) {
        do {
          iVar9 = uVar23 * 4;
          iVar28 = uVar23 * 4;
          uVar23 = uVar23 + 1;
          iVar28 = FUN_0001cde8(&DAT_000d1a04,*(undefined4 *)(DAT_00041898 + iVar28),DAT_000417f8);
          if (iVar28 != 0) {
            if (local_f0 != (void *)0x0) {
              *(undefined4 *)((int)local_f0 + iVar9) = 1;
            }
            goto LAB_00020958;
          }
        } while (uVar23 < DAT_0004186c);
      }
      goto LAB_000206a2;
    }
    uVar23 = 0;
    do {
      iVar9 = uVar23 * 4;
      iVar28 = uVar23 * 4;
      uVar23 = uVar23 + 1;
      iVar28 = FUN_0001cde8(&DAT_000d1a04,*(undefined4 *)(DAT_00041894 + iVar28),DAT_000417f8);
      if (iVar28 != 0) {
        if (local_e8 != (void *)0x0) {
          *(undefined4 *)((int)local_e8 + iVar9) = 1;
        }
        goto LAB_0002091e;
      }
    } while (uVar23 < _DAT_00041868);
LAB_00020958:
    if (DAT_00041870 != 0) goto LAB_000206a2;
    iVar28 = local_108;
    if (((DAT_000d1936 != 0) && (iVar9 = FUN_00019ce4(), iVar9 != 0)) && (iVar28 = iVar9, 1 < iVar9)
       ) {
      return iVar9;
    }
    if ((DAT_000d1938 == 0) || (local_108 = FUN_00019ce4(DAT_000d1938,0), local_108 == 0)) {
      local_104 = 0;
      local_108 = iVar28;
    }
    else {
      if (1 < local_108) {
        return local_108;
      }
      local_104 = 0;
    }
    goto LAB_00020712;
  }
  local_108 = 0x33;
LAB_00020728:
  if (local_e8 == (void *)0x0) {
    if (local_f0 == (void *)0x0) {
      return local_108;
    }
  }
  else {
LAB_00020730:
    free(local_e8);
    if (local_f0 == (void *)0x0) goto LAB_00020744;
  }
  if (local_108 < 2) {
LAB_00020822:
    if (DAT_0004186c != 0) {
      piVar39 = (int *)((int)local_f0 + -4);
      uVar23 = 0;
      do {
        pcVar36 = DAT_000d2aec;
        piVar39 = piVar39 + 1;
        iVar28 = *piVar39;
        while (iVar28 != 0) {
          uVar23 = uVar23 + 1;
          if (DAT_0004186c <= uVar23) goto LAB_0002073e;
          piVar39 = piVar39 + 1;
          iVar28 = *piVar39;
        }
        iVar28 = uVar23 * 4;
        uVar23 = uVar23 + 1;
        iVar28 = sprintf((char *)&DAT_000c18b0,"caution: excluded filename not matched:  %s\n",
                         *(char **)(DAT_00041898 + iVar28));
        (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0x401);
      } while (uVar23 < DAT_0004186c);
    }
  }
LAB_0002073e:
  free(local_f0);
LAB_00020744:
  if (local_108 < 2) {
LAB_00020748:
    pcVar36 = DAT_000d2aec;
    pcVar29 = &DAT_0003f758;
    if (DAT_000d1950 == 0) {
      pcVar29 = &DAT_0003f75c;
    }
    if ((((DAT_0004189c != *pcVar29) || (DAT_0004189d != pcVar29[1])) ||
        ((DAT_0004189e != pcVar29[2] || (DAT_0004189f != pcVar29[3])))) &&
       ((DAT_000d1954 == 0 &&
        ((((DAT_0004189c != DAT_0003f75c || (DAT_0004189d != DAT_0003f75d)) ||
          (DAT_0004189e != DAT_0003f75e)) || (DAT_0004189f != DAT_0003f75f)))))) {
      local_108 = 1;
      iVar28 = sprintf((char *)&DAT_000c18b0,
                       "\nnote:  didn\'t find end-of-central-dir signature at end of central dir.\n"
                      );
      (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0x401);
    }
    if (local_fc == 0) {
      local_108 = 0xb;
    }
    if (9 < DAT_00041810) {
      (*DAT_000d2aec)(&DAT_000417e0,"\n",1,0);
    }
  }
  return local_108;
LAB_00022338:
  *pcVar33 = ')';
  pcVar33[1] = '\0';
  pcVar29 = "  VMS file attributes (%06o octal):             %s\n";
LAB_00022348:
  iVar28 = sprintf((char *)&DAT_000c18b0,pcVar29,uVar23,&local_90);
  (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
  uVar23 = DAT_000d1924 & 0xff;
  if (uVar23 == 0) {
LAB_0002236c:
    pcVar36 = DAT_000d2aec;
    sprintf((char *)&DAT_000c18b0,"  MS-DOS file attributes (%02X hex):                none\n",0);
    (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,0x37,0);
  }
  else {
LAB_00020e22:
    pcVar36 = DAT_000d2aec;
    if (uVar23 == 1) {
      sprintf((char *)&DAT_000c18b0,
              "  MS-DOS file attributes (%02X hex):                read-only\n",1);
      (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,0x3c,0);
    }
    else {
      pcVar29 = "rdo ";
      pcVar42 = "hid ";
      if ((DAT_000d1924 & 1) == 0) {
        pcVar29 = "";
      }
      pcVar15 = "sys ";
      if ((DAT_000d1924 & 2) == 0) {
        pcVar42 = "";
      }
      pcVar16 = "lab ";
      if ((DAT_000d1924 & 4) == 0) {
        pcVar15 = "";
      }
      pcVar33 = "dir ";
      if ((DAT_000d1924 & 8) == 0) {
        pcVar16 = "";
      }
      if ((DAT_000d1924 & 0x10) == 0) {
        pcVar33 = "";
      }
      pcVar40 = "arc ";
      if ((DAT_000d1924 & 0x20) == 0) {
        pcVar40 = "";
      }
      param9 = "lnk ";
      if ((DAT_000d1924 & 0x40) == 0) {
        param9 = "";
      }
      param10 = "exe";
      if ((DAT_000d1924 & 0x80) == 0) {
        param10 = "";
      }
      iVar28 = sprintf((char *)&DAT_000c18b0,
                       "  MS-DOS file attributes (%02X hex):                %s%s%s%s%s%s%s%s\n",
                       uVar23,pcVar29,pcVar42,pcVar15,pcVar16,pcVar33,pcVar40,param9,param10);
      (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
    }
  }
  pbVar35 = DAT_000d18ec;
  local_f4 = (uint)DAT_000d1936;
  if (local_f4 != 0) {
    if (1 < local_108) goto LAB_000205dc;
    if (DAT_000d18ec == (byte *)0x0) {
      if (local_e8 == (void *)0x0) {
        if (local_f0 == (void *)0x0) {
          return 2;
        }
        free(local_f0);
        return 2;
      }
      iVar28 = 2;
      free(local_e8);
      if (local_f0 == (void *)0x0) {
        return 2;
      }
LAB_000208de:
      free(local_f0);
      return iVar28;
    }
    DAT_000c18b0._0_1_ = '\n';
    DAT_000c18b0._1_1_ = ' ';
    DAT_000c18b0._2_1_ = ' ';
    DAT_000c18b0._3_1_ = 'T';
    DAT_000c18b4._0_1_ = 'h';
    DAT_000c18b4._1_1_ = 'e';
    DAT_000c18b4._2_1_ = ' ';
    DAT_000c18b4._3_1_ = 'c';
    DAT_000c18b8._0_1_ = 'e';
    DAT_000c18b8._1_1_ = 'n';
    DAT_000c18b8._2_1_ = 't';
    DAT_000c18b8._3_1_ = 'r';
    DAT_000c18bc._0_1_ = 'a';
    DAT_000c18bc._1_1_ = 'l';
    DAT_000c18bc._2_1_ = '-';
    DAT_000c18bc._3_1_ = 'd';
    DAT_000c18c0._0_1_ = 'i';
    DAT_000c18c0._1_1_ = 'r';
    DAT_000c18c0._2_1_ = 'e';
    DAT_000c18c0._3_1_ = 'c';
    DAT_000c18c4._0_1_ = 't';
    DAT_000c18c4._1_1_ = 'o';
    DAT_000c18c4._2_1_ = 'r';
    DAT_000c18c4._3_1_ = 'y';
    DAT_000c18c8._0_1_ = ' ';
    DAT_000c18c8._1_1_ = 'e';
    DAT_000c18c8._2_1_ = 'x';
    DAT_000c18c8._3_1_ = 't';
    DAT_000c18cc._0_1_ = 'r';
    DAT_000c18cc._1_1_ = 'a';
    DAT_000c18cc._2_1_ = ' ';
    DAT_000c18cc._3_1_ = 'f';
    DAT_000c18d0._0_1_ = 'i';
    DAT_000c18d0._1_1_ = 'e';
    DAT_000c18d0._2_1_ = 'l';
    DAT_000c18d0._3_1_ = 'd';
    DAT_000c18d4._0_1_ = ' ';
    DAT_000c18d4._1_1_ = 'c';
    DAT_000c18d4._2_1_ = 'o';
    DAT_000c18d4._3_1_ = 'n';
    DAT_000c18d8._0_1_ = 't';
    DAT_000c18d8._1_1_ = 'a';
    DAT_000c18d8._2_1_ = 'i';
    DAT_000c18d8._3_1_ = 'n';
    DAT_000c18dc._0_2_ = 0x3a73;
    DAT_000c18dc._2_1_ = 0;
    (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x2e,0);
    if (3 < local_f4) {
      do {
        pbVar31 = pbVar35 + 4;
        uVar23 = FUN_0001a2f0(pbVar35);
        pbVar11 = (byte *)FUN_0001a2f0(pbVar35 + 2);
        pcVar36 = DAT_000d2aec;
        local_e0 = (byte *)(local_f4 - 4 & 0xffff);
        if (local_e0 < pbVar11) {
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "\n  error: EF data block (type 0x%04x) size %u exceeds remaining extra field\n         space %u; block length has been truncated.\n"
                           ,uVar23,(uint)pbVar11,(uint)local_e0);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0x421);
          local_f4 = 0;
        }
        else {
          local_f4 = (int)local_e0 - (int)pbVar11 & 0xffff;
          local_e0 = pbVar11;
        }
        pcVar36 = DAT_000d2aec;
        if (uVar23 == 0x4b46) {
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",0x4b46,
                           "Fred Kantor MD5",(uint)local_e0);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          if ((byte *)0x12 < local_e0) {
            pbVar35 = pbVar35 + 0x14;
            pcVar29 = (char *)&local_78;
            do {
              pbVar35 = pbVar35 + -1;
              pcVar42 = pcVar29 + 2;
              sprintf(pcVar29,"%02x",(uint)*pbVar35);
              pcVar36 = DAT_000d2aec;
              pcVar29 = pcVar42;
            } while (local_58 != pcVar42);
            local_58[0] = '\0';
            iVar28 = sprintf((char *)&DAT_000c18b0,".\n    The 128-bit MD5 signature is %s",
                             (char *)&local_78);
LAB_00021f36:
            (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
            goto LAB_00020fe8;
          }
          goto LAB_00020fe0;
        }
        pbVar11 = local_e0;
        if (0x4b46 < uVar23) {
          if (uVar23 == 0x6542) {
            pcVar29 = "BeOS";
LAB_00021528:
            iVar28 = sprintf((char *)&DAT_000c18b0,
                             "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",uVar23,pcVar29
                             ,(uint)local_e0);
            (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
            if ((byte *)0x4 < local_e0) {
              uVar12 = FUN_0001a2fc(pbVar35 + 4);
              bVar7 = pbVar35[8] & 1;
              pcVar29 =
              ".\n    The local extra field has %lu bytes of %scompressed AtheOS file attributes";
              if (uVar23 != 0x7441) {
                pcVar29 =
                ".\n    The local extra field has %lu bytes of %scompressed BeOS file attributes";
              }
LAB_00021568:
              pcVar36 = DAT_000d2aec;
              if (bVar7 == 0) {
                iVar28 = sprintf((char *)&DAT_000c18b0,pcVar29,uVar12,&DAT_0002cf70,pbVar11);
                (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
                local_104 = 0;
              }
              else {
                iVar28 = sprintf((char *)&DAT_000c18b0,pcVar29,uVar12,&DAT_0002c9b8,pbVar11);
                (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
                if (local_104 != 0) {
                  iVar28 = FUN_0001a2fc(pbVar31);
                  local_104 = local_104 + iVar28;
                }
              }
              goto LAB_00020fe8;
            }
            goto LAB_00020fe0;
          }
          if (0x6542 < uVar23) {
            if (uVar23 == 0x756e) {
              pcVar29 = "ASi Unix";
              goto LAB_00020fcc;
            }
            if (uVar23 < 0x756f) {
              if (uVar23 == 0x7075) {
                pcVar29 = "UTF8 path name";
LAB_00021634:
                iVar28 = sprintf((char *)&DAT_000c18b0,
                                 "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",uVar23,
                                 pcVar29,(uint)local_e0);
                (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
                goto LAB_00021650;
              }
              if (uVar23 == 0x7441) {
                pcVar29 = "AtheOS";
                goto LAB_00021528;
              }
              if (uVar23 == 0x6854) {
                pcVar29 = "Theos";
                goto LAB_00020fcc;
              }
              iVar28 = sprintf((char *)&DAT_000c18b0,
                               "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",uVar23,
                               "unknown",(uint)local_e0);
              (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
LAB_000215d0:
              if (uVar23 < 0x7442) {
                if (uVar23 == 0x7075) {
LAB_00021650:
                  if ((byte *)0x4 < local_e0) {
                    uVar13 = FUN_0001a2fc(pbVar35 + 5);
                    pcVar36 = DAT_000d2aec;
                    if (local_e0 < (byte *)0x1e) {
                      iVar28 = sprintf((char *)&DAT_000c18b0,
                                       ".\n    The UTF8 data of the extra field (V%u, ASCII name CRC `%.8lx\') are:\n   "
                                       ,(uint)pbVar35[4],uVar13);
                      (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
                      local_dc = local_e0;
                      if (local_e0 == (byte *)0x5) goto LAB_00020fe8;
                    }
                    else {
                      local_dc = (byte *)0x1d;
                      iVar28 = sprintf((char *)&DAT_000c18b0,
                                       ". The first\n    24 UTF8 bytes in the extra field (V%u, ASCII name CRC `%.8lx\') are:\n   "
                                       ,(uint)pbVar35[4],uVar13);
                      (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
                    }
                    pbVar11 = pbVar35 + 8;
                    do {
                      pcVar36 = DAT_000d2aec;
                      sprintf((char *)&DAT_000c18b0," %02x",(uint)pbVar11[1]);
                      (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,3,0);
                      pbVar32 = pbVar11 + (-2 - (int)pbVar35);
                      pbVar11 = pbVar11 + 1;
                    } while (pbVar32 < local_dc);
                    goto LAB_00020fe8;
                  }
                }
                else if (uVar23 < 0x7076) {
                  if (uVar23 == 0x6375) goto LAB_00021650;
                  if ((uVar23 == 0x6542) && ((byte *)0x4 < local_e0)) {
                    uVar12 = FUN_0001a2fc(pbVar35 + 4);
                    pcVar29 =
                    ".\n    The local extra field has %lu bytes of %scompressed BeOS file attributes"
                    ;
                    bVar7 = pbVar35[8] & 1;
                    goto LAB_00021568;
                  }
                }
              }
            }
            else {
              if (uVar23 == 0x7875) {
                pcVar29 = "Unix UID/GID (any size)";
                goto LAB_00020fcc;
              }
              if (uVar23 == 0xfb4a) {
                iVar28 = sprintf((char *)&DAT_000c18b0,
                                 "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",0xfb4a,
                                 "SMS/QDOS",(uint)local_e0);
                (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
LAB_00021292:
                pcVar36 = DAT_000d2aec;
                if ((byte *)0x3 < local_e0) {
                  sprintf((char *)&DAT_000c18b0,".\n    The QDOS extra field subtype is `%c%c%c%c\'"
                          ,pbVar35[4],pbVar35[5],pbVar35[6],pbVar35[7]);
                  (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,0x2c,0);
                  goto LAB_00020fe8;
                }
              }
              else {
                if (uVar23 == 0x7855) {
                  if (local_104 == 0) {
                    pcVar29 = "Unix UID/GID (16-bit)";
                  }
                  else {
                    local_104 = local_104 + 4;
                    pcVar29 = "Unix UID/GID (16-bit)";
                  }
                  goto LAB_00020fcc;
                }
                iVar28 = sprintf((char *)&DAT_000c18b0,
                                 "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",uVar23,
                                 "unknown",(uint)local_e0);
                (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
LAB_00021ed0:
                if (uVar23 < 0xfb4b) {
                  if (uVar23 != 0x7441) goto LAB_000215d0;
                  if ((byte *)0x4 < local_e0) {
                    uVar12 = FUN_0001a2fc(pbVar35 + 4);
                    pcVar29 =
                    ".\n    The local extra field has %lu bytes of %scompressed AtheOS file attributes"
                    ;
                    bVar7 = pbVar35[8] & 1;
                    goto LAB_00021568;
                  }
                }
              }
            }
            goto LAB_00020fe0;
          }
          if (uVar23 == 0x5356) {
            iVar28 = sprintf((char *)&DAT_000c18b0,
                             "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",0x5356,
                             "AOS/VS",(uint)local_e0);
            (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
LAB_00021f08:
            if ((byte *)0x4 < local_e0) {
              pcVar42 = ".\n    The AOS/VS extra field revision is %d.%d";
              pcVar29 = (char *)(pbVar35[8] / 10);
              uVar23 = (uint)pbVar35[8] % 10;
LAB_00021f32:
              pcVar36 = DAT_000d2aec;
              iVar28 = sprintf((char *)&DAT_000c18b0,pcVar42,pcVar29,uVar23,pbVar11);
              goto LAB_00021f36;
            }
            goto LAB_00020fe0;
          }
          if (uVar23 < 0x5357) {
            if (uVar23 == 0x4d49) {
              iVar28 = sprintf((char *)&DAT_000c18b0,
                               "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",0x4d49,
                               "Info-ZIP VMS",(uint)local_e0);
              (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
LAB_00021f4e:
              if (local_e0 < (byte *)0x8) goto LAB_00020fe0;
              uVar23 = FUN_0001a2f0(pbVar35 + 8);
              local_78 = local_78 & 0xffffffffffffff00;
              uVar23 = uVar23 & 7;
              if (2 < uVar23) {
                uVar23 = 3;
              }
              uVar41 = FUN_0001a2fc(pbVar35 + 4);
              if (uVar41 == 0x54414456) {
                pcVar29 = "XABDAT";
              }
              else if (uVar41 < 0x54414456) {
                if (uVar41 == 0x4c4c4156) {
                  pcVar29 = "XABALL";
                }
                else if (uVar41 < 0x4c4c4157) {
                  if (uVar41 == 0x42414656) {
                    pcVar29 = "FAB";
                  }
                  else if (uVar41 == 0x43484656) {
                    pcVar29 = "XABFHC";
                  }
                  else {
                    pcVar29 = "unknown";
                  }
                }
                else if (uVar41 == 0x4f525056) {
                  pcVar29 = "XABPRO";
                }
                else {
                  pcVar29 = "unknown";
                }
              }
              else if (uVar41 == 0x56534d56) {
                if (local_e0 < (byte *)0x10) {
                  pcVar29 = "version";
                }
                else {
                  local_78 = CONCAT62(local_78._2_6_,0x2820);
                  pcVar29 = "version";
                  strncpy((char *)((int)&local_78 + 2),(char *)(pbVar35 + 0x10),4);
                  local_78 = CONCAT26(0x29,(undefined6)local_78);
                }
              }
              else if (uVar41 == 0x59454b56) {
                pcVar29 = "XABKEY";
              }
              else if (uVar41 == 0x54445256) {
                pcVar29 = "XABRDT";
              }
              else {
                pcVar29 = "unknown";
              }
              pcVar36 = DAT_000d2aec;
              pcVar42 = (&PTR_s_stored_0002ddb0)[uVar23];
              uVar23 = FUN_0001a2f0(pbVar35 + 10);
              iVar28 = sprintf((char *)&DAT_000c18b0,
                               ".  The extra\n    field is %s and has %u bytes of VMS %s information%s"
                               ,pcVar42,uVar23,pcVar29,(char *)&local_78);
              (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
            }
            else {
              if (uVar23 != 0x4d63) {
                if (uVar23 == 0x4c41) {
                  pcVar29 = "OS/2 ACL";
                  goto LAB_000211e6;
                }
                iVar28 = sprintf((char *)&DAT_000c18b0,
                                 "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",uVar23,
                                 "unknown",(uint)local_e0);
                (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
                goto LAB_0002126a;
              }
              iVar28 = sprintf((char *)&DAT_000c18b0,
                               "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",0x4d63,
                               "SmartZip Macintosh",(uint)local_e0);
              (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
              if (local_e0 != (byte *)0x40) goto LAB_00020fe0;
              iVar28 = FUN_0001a2fc(pbVar35 + 4);
              if (iVar28 != 0x70695a64) goto LAB_0002130c;
              FUN_0001f998(pbVar35 + 8);
              pcVar36 = DAT_000d2aec;
              local_e0 = (byte *)0x40;
              local_78 = *(ulonglong *)(pbVar35 + 0x25);
              local_70 = *(char (*) [8])(pbVar35 + 0x2d);
              local_68 = *(undefined4 *)(pbVar35 + 0x35);
              uStack_64 = *(undefined4 *)(pbVar35 + 0x39);
              uStack_60 = *(undefined4 *)(pbVar35 + 0x3d);
              local_5c = *(undefined2 *)(pbVar35 + 0x41);
              local_5a = pbVar35[0x43];
              local_70[pbVar35[0x24] - 8] = '\0';
              iVar28 = sprintf((char *)&DAT_000c18b0,".\n    The Mac long filename is %s",
                               (char *)&local_78);
              (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
            }
            goto LAB_00020fe8;
          }
          if (uVar23 == 0x5855) {
            if ((uVar34 == 3) && (local_104 != 0)) {
              local_104 = local_104 + 4;
              pcVar29 = "old Info-ZIP Unix/OS2/NT";
            }
            else {
              pcVar29 = "old Info-ZIP Unix/OS2/NT";
            }
            goto LAB_00020fcc;
          }
          if (uVar23 == 0x6375) {
            pcVar29 = "UTF8 entry comment";
            goto LAB_00021634;
          }
          if (uVar23 != 0x5455) {
            iVar28 = sprintf((char *)&DAT_000c18b0,
                             "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",uVar23,
                             "unknown",(uint)local_e0);
            (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
            goto LAB_0002127e;
          }
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",0x5455,
                           "universal time",(uint)local_e0);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
LAB_000217ea:
          if (local_e0 != (byte *)0x0) {
            local_78 = local_78 & 0xffffffffffffff00;
            uVar23 = (uint)pbVar35[4];
            uVar41 = uVar23 & 1;
            if ((pbVar35[4] & 1) == 0) {
              if ((int)(uVar23 << 0x1e) < 0) {
                iVar28 = 1;
                goto LAB_0002180c;
              }
              if ((int)(uVar23 << 0x1d) < 0) {
                local_78 = 0x6e6f697461657263;
                local_70 = (char  [8])((ulonglong)local_70 & 0xffffffffffffff00);
                if (local_104 != 0) {
                  local_104 = local_104 + 4;
                }
                goto LAB_00022f14;
              }
            }
            else {
              local_78 = 0x6163696669646f6d;
              builtin_strncpy(local_70,"tion",5);
              if ((int)((uint)pbVar35[4] << 0x1e) < 0) {
                iVar28 = 2;
                builtin_strncpy(local_70,"tion/",5);
                uVar41 = 0xd;
LAB_0002180c:
                (local_70 + (uVar41 - 4))[0] = 's';
                (local_70 + (uVar41 - 4))[1] = 's';
                builtin_strncpy(local_70 + uVar41 + -8,"acce",4);
                local_70[uVar41 - 2] = '\0';
                if (local_104 != 0) {
                  local_104 = local_104 + 4;
                }
                if ((int)((uint)pbVar35[4] << 0x1d) < 0) goto LAB_00022f70;
                if (iVar28 == 1) goto LAB_00022f14;
                pcVar29 = "s";
              }
              else if ((int)((uint)pbVar35[4] << 0x1d) < 0) {
LAB_00022f70:
                sVar17 = strlen((char *)&local_78);
                local_70[sVar17 - 8] = '/';
                builtin_strncpy(local_70 + (sVar17 - 7),"crea",4);
                builtin_strncpy(local_70 + sVar17 + -3,"tion",5);
                if (local_104 == 0) {
                  pcVar29 = "s";
                }
                else {
                  local_104 = local_104 + 4;
                  pcVar29 = "s";
                }
              }
              else {
LAB_00022f14:
                pcVar29 = "";
              }
              pcVar36 = DAT_000d2aec;
              iVar28 = sprintf((char *)&DAT_000c18b0,
                               ".\n    The local extra field has UTC/GMT %s time%s",
                               (char *)&local_78,pcVar29);
              (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
            }
          }
          goto LAB_00020fe8;
        }
        if (uVar23 == 0x2605) {
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",0x2605,
                           "ZipIt Macintosh",(uint)local_e0);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
LAB_000214aa:
          if (local_e0 < (byte *)0x5) goto LAB_00020fe0;
          iVar28 = FUN_0001a2fc(pbVar35 + 4);
          if (iVar28 == 0x5449505a) {
            if ((byte *)(pbVar35[8] + 0xd) <= local_e0) {
              iVar9 = pbVar35[8] + 5;
              bVar7 = pbVar31[iVar9];
              pbVar31[iVar9] = 0;
              pcVar36 = DAT_000d2aec;
              iVar28 = sprintf((char *)&DAT_000c18b0,".\n    The Mac long filename is %s",
                               (char *)(pbVar35 + 9));
              (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
              pbVar31[iVar9] = bVar7;
              FUN_0001f998(pbVar31 + iVar9);
            }
            goto LAB_00020fe8;
          }
          goto LAB_000214c4;
        }
        if (0x2605 < uVar23) {
          if (uVar23 == 0x4341) {
            pcVar29 = "Acorn SparkFS";
          }
          else {
            if (uVar23 < 0x4342) {
              if (uVar23 == 0x334d) {
                iVar28 = sprintf((char *)&DAT_000c18b0,
                                 "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",0x334d,
                                 "new Info-ZIP Macintosh",(uint)local_e0);
                (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
LAB_00022096:
                if ((byte *)0xd < local_e0) {
                  uVar13 = FUN_0001a2fc(pbVar35 + 4);
                  uVar23 = FUN_0001a2f0(pbVar35 + 8);
                  pcVar36 = DAT_000d2aec;
                  if ((uVar23 & 4) == 0) {
                    iVar28 = sprintf((char *)&DAT_000c18b0,
                                     ".\n    The local extra field has %lu bytes of %scompressed Macintosh\n    finder attributes"
                                     ,uVar13,"");
                    (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
                    local_104 = 0;
                  }
                  else {
                    iVar28 = sprintf((char *)&DAT_000c18b0,
                                     ".\n    The local extra field has %lu bytes of %scompressed Macintosh\n    finder attributes"
                                     ,uVar13,"un");
                    (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
                    if (local_104 != 0) {
                      iVar28 = FUN_0001a2fc(pbVar35 + 4);
                      local_104 = local_104 + iVar28;
                    }
                  }
                  pcVar36 = DAT_000d2aec;
                  pcVar29 = "Resource-fork";
                  if ((uVar23 & 1) != 0) {
                    pcVar29 = "Data-fork";
                  }
                  if ((uVar23 & 8) == 0) {
                    iVar28 = 0x20;
                  }
                  else {
                    iVar28 = 0x40;
                  }
                  iVar28 = sprintf((char *)&DAT_000c18b0,
                                   ".\n    File is marked as %s, File Dates are in %d Bit",pcVar29,
                                   iVar28);
                  (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
                  FUN_0001f998(pbVar35 + 10);
                  goto LAB_00020fe8;
                }
              }
              else if (uVar23 == 0x4154) {
                iVar28 = sprintf((char *)&DAT_000c18b0,
                                 "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",0x4154,
                                 "Tandem NSK",(uint)local_e0);
                (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
LAB_0002117c:
                if (local_e0 == (byte *)0x14) {
                  uVar41 = (pbVar35[0x16] & 0x7f) >> 5;
                  uVar23 = FUN_0001a2f0(pbVar31);
                  uVar23 = (uVar23 & 0xff) << 8 | uVar23 >> 8;
                  if (uVar41 == 0) {
                    if (uVar23 == 0x65) {
                      pcVar29 = "Edit";
                    }
                    else {
                      pcVar29 = "Unstructured";
                      if (uVar23 == 100) {
                        pcVar29 = "Object";
                      }
                    }
                  }
                  else {
                    pcVar29 = (&PTR_s_Unstructured_0002dfd8)[uVar41];
                  }
                  pcVar42 = ".\n    The file was originally a Tandem %s file, with file code %u";
                  local_e0 = (byte *)0x14;
                  goto LAB_00021f32;
                }
              }
              else {
                if (uVar23 == 0x2705) {
                  iVar28 = sprintf((char *)&DAT_000c18b0,
                                   "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",0x2705,
                                   "ZipIt Macintosh (short)",(uint)local_e0);
                  (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
                  goto LAB_0002146e;
                }
                iVar28 = sprintf((char *)&DAT_000c18b0,
                                 "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",uVar23,
                                 "unknown",(uint)local_e0);
                (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
LAB_00022084:
                if (uVar23 < 0x2706) {
                  if (uVar23 == 0x7c8) goto LAB_000212f2;
                  if (uVar23 == 0x2605) goto LAB_000214aa;
                  if ((uVar23 == 9) && ((byte *)0x3 < local_e0)) {
                    pcVar29 =
                    ".\n    The local extra field has %lu bytes of OS/2 extended attributes.\n    (May not match OS/2 \"dir\" amount due to storage method)"
                    ;
                    goto LAB_00021216;
                  }
                }
                else {
                  if (uVar23 == 0x334d) goto LAB_00022096;
                  if (uVar23 == 0x4154) goto LAB_0002117c;
                }
              }
              goto LAB_00020fe0;
            }
            if (uVar23 == 0x4704) {
              pcVar29 = "VM/CMS";
            }
            else {
              if (uVar23 != 0x470f) {
                if (uVar23 != 0x4453) goto switchD_000211ce_caseD_2;
                iVar28 = sprintf((char *)&DAT_000c18b0,
                                 "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",0x4453,
                                 "Security Descriptor",(uint)local_e0);
                (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
                pcVar36 = DAT_000d2aec;
                if (local_e0 < (byte *)0x4) goto LAB_00020fe0;
                uVar12 = FUN_0001a2fc(pbVar31);
                pcVar29 =
                ".\n    The local extra field has %lu bytes of NT security descriptor data";
                goto LAB_00021224;
              }
              pcVar29 = "MVS";
            }
          }
          goto LAB_00020fcc;
        }
        if (0xd < uVar23) {
          if (uVar23 != 0x7c8) {
            pcVar29 = "unknown";
            goto LAB_00020fcc;
          }
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",0x7c8,
                           "old Info-ZIP Macintosh",(uint)local_e0);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
LAB_000212f2:
          if (local_e0 < (byte *)0x28) goto LAB_00020fe0;
          iVar28 = FUN_0001a2fc(pbVar35 + 4);
          if (iVar28 == 0x45454c4a) {
            FUN_0001f998(pbVar35 + 8);
            pcVar36 = DAT_000d2aec;
            pcVar29 = "Resource-fork";
            if ((pbVar35[0x23] & 1) != 0) {
              pcVar29 = "Data-fork";
            }
            iVar28 = sprintf((char *)&DAT_000c18b0,".\n    File is marked as %s",pcVar29);
            goto LAB_00021f36;
          }
          goto LAB_0002130c;
        }
        if (uVar23 == 0) {
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",0,"unknown",
                           (uint)local_e0);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          goto LAB_00020fe0;
        }
        switch(uVar23) {
        case 1:
          pcVar29 = "PKWARE 64-bit sizes";
          break;
        default:
switchD_000211ce_caseD_2:
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",uVar23,"unknown"
                           ,(uint)local_e0);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          if (uVar23 < 0x4454) {
            if (uVar23 != 0x2705) goto LAB_00022084;
LAB_0002146e:
            if ((byte *)0x4 < local_e0) {
              iVar28 = FUN_0001a2fc(pbVar35 + 4);
              if (iVar28 == 0x5449505a) {
                if ((byte *)0xb < local_e0) {
                  FUN_0001f998(pbVar35 + 8);
                }
                goto LAB_00020fe8;
              }
              goto LAB_000214c4;
            }
          }
          else {
LAB_0002126a:
            if (uVar23 < 0x4d64) {
              if (uVar23 == 0x4d49) goto LAB_00021f4e;
              if (((uVar23 < 0x4d4a) && (uVar23 == 0x4c41)) && ((byte *)0x3 < local_e0)) {
                pcVar29 =
                ".\n    The local extra field has %lu bytes of access control list information";
                goto LAB_00021216;
              }
            }
            else {
              if (uVar23 == 0x5455) goto LAB_000217ea;
LAB_0002127e:
              if (0x5455 < uVar23) {
                if (uVar23 != 0xfb4a) goto LAB_00021ed0;
                goto LAB_00021292;
              }
              if (uVar23 == 0x5356) goto LAB_00021f08;
            }
          }
          goto LAB_00020fe0;
        case 7:
          pcVar29 = "PKWARE AV";
          break;
        case 9:
          pcVar29 = "OS/2";
LAB_000211e6:
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",uVar23,pcVar29,
                           (uint)local_e0);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          if ((byte *)0x3 < local_e0) {
            pcVar29 =
            ".\n    The local extra field has %lu bytes of access control list information";
            if (uVar23 == 9) {
              pcVar29 =
              ".\n    The local extra field has %lu bytes of OS/2 extended attributes.\n    (May not match OS/2 \"dir\" amount due to storage method)"
              ;
            }
LAB_00021216:
            pcVar36 = DAT_000d2aec;
            uVar12 = FUN_0001a2fc(pbVar31);
LAB_00021224:
            iVar28 = sprintf((char *)&DAT_000c18b0,pcVar29,uVar12);
            (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
            local_104 = 0;
            goto LAB_00020fe8;
          }
          goto LAB_00020fe0;
        case 10:
          pcVar29 = "PKWARE Win32";
          break;
        case 0xc:
          pcVar29 = "PKWARE VMS";
          break;
        case 0xd:
          pcVar29 = "PKWARE Unix";
        }
LAB_00020fcc:
        iVar28 = sprintf((char *)&DAT_000c18b0,
                         "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",uVar23,pcVar29,
                         (uint)local_e0);
        (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
LAB_00020fe0:
        if (local_e0 != (byte *)0x0) {
LAB_000214c4:
          if (local_e0 < (byte *)0x19) {
            DAT_000c18b0._0_1_ = ':';
            DAT_000c18b0._1_1_ = '\n';
            DAT_000c18b0._2_1_ = ' ';
            DAT_000c18b0._3_1_ = ' ';
            DAT_000c18b4 = CONCAT22(DAT_000c18b4._2_2_,0x20);
            (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,5,0);
            pbVar11 = local_e0;
          }
          else {
LAB_0002130c:
            DAT_000c18b0._0_1_ = '.';
            DAT_000c18b0._1_1_ = ' ';
            DAT_000c18b0._2_1_ = ' ';
            DAT_000c18b0._3_1_ = 'T';
            DAT_000c18b4._0_1_ = 'h';
            DAT_000c18b4._1_1_ = 'e';
            DAT_000c18b4._2_1_ = ' ';
            DAT_000c18b4._3_1_ = 'f';
            DAT_000c18b8._0_1_ = 'i';
            DAT_000c18b8._1_1_ = 'r';
            DAT_000c18b8._2_1_ = 's';
            DAT_000c18b8._3_1_ = 't';
            DAT_000c18bc._0_1_ = '\n';
            DAT_000c18bc._1_1_ = ' ';
            DAT_000c18bc._2_1_ = ' ';
            DAT_000c18bc._3_1_ = ' ';
            DAT_000c18c0._0_1_ = ' ';
            DAT_000c18c0._1_1_ = '2';
            DAT_000c18c0._2_1_ = '0';
            DAT_000c18c0._3_1_ = ' ';
            DAT_000c18c4._0_1_ = 'a';
            DAT_000c18c4._1_1_ = 'r';
            DAT_000c18c4._2_1_ = 'e';
            DAT_000c18c4._3_1_ = ':';
            DAT_000c18c8 = CONCAT13(DAT_000c18c8._3_1_,0x2020);
            (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x1a,0);
            pbVar11 = (byte *)0x14;
          }
          pbVar35 = pbVar35 + 3;
          pbVar11 = pbVar35 + (int)pbVar11;
          do {
            pcVar36 = DAT_000d2aec;
            pbVar35 = pbVar35 + 1;
            sprintf((char *)&DAT_000c18b0," %02x",(uint)*pbVar35);
            (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,3,0);
          } while (pbVar11 != pbVar35);
        }
LAB_00020fe8:
        (*DAT_000d2aec)(&DAT_000417e0,".",1,0);
        pbVar35 = pbVar31 + (int)local_e0;
      } while (3 < local_f4);
    }
    (*DAT_000d2aec)(&DAT_000417e0,"\n",1,0);
  }
  pcVar36 = DAT_000d2aec;
  uVar23 = DAT_000d1924 >> 0xc;
  if ((int)(DAT_000d1924 << 0x10) < 0) {
    if (uVar34 == 6 || (uVar34 & 0xf7) == 3) {
      pcVar29 = "GMT modification/access times and Unix UID/GID";
      if ((uVar23 & 4) == 0) {
        pcVar29 = "GMT modification/access times only";
      }
      iVar28 = sprintf((char *)&DAT_000c18b0,
                       "\n  There %s a local extra field with ID 0x%04x (%s) and\n  %u data bytes (%s).\n"
                       ,"is",0x5855,"old Info-ZIP Unix/OS2/NT",uVar23 & 0xc,pcVar29);
      (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
      if (local_104 != 0) {
        local_104 = local_104 + (uVar23 & 0xc);
      }
    }
    else if ((uVar34 == 0) && (-1 < (int)(uVar23 << 0x1d))) {
      sprintf((char *)&DAT_000c18b0,
              "\n  There %s a local extra field with ID 0x%04x (%s) and\n  %u data bytes (%s).\n",
              "may be",0x5855,"old Info-ZIP Unix/OS2/NT",8,"GMT modification/access times only");
      (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,0x87,0);
    }
  }
  pcVar36 = DAT_000d2aec;
  if (DAT_000d1938 == 0) {
    DAT_000c18b0._0_1_ = '\n';
    DAT_000c18b0._1_1_ = ' ';
    DAT_000c18b0._2_1_ = ' ';
    DAT_000c18b0._3_1_ = 'T';
    DAT_000c18b4._0_1_ = 'h';
    DAT_000c18b4._1_1_ = 'e';
    DAT_000c18b4._2_1_ = 'r';
    DAT_000c18b4._3_1_ = 'e';
    DAT_000c18b8._0_1_ = ' ';
    DAT_000c18b8._1_1_ = 'i';
    DAT_000c18b8._2_1_ = 's';
    DAT_000c18b8._3_1_ = ' ';
    DAT_000c18bc._0_1_ = 'n';
    DAT_000c18bc._1_1_ = 'o';
    DAT_000c18bc._2_1_ = ' ';
    DAT_000c18bc._3_1_ = 'f';
    DAT_000c18c0._0_1_ = 'i';
    DAT_000c18c0._1_1_ = 'l';
    DAT_000c18c0._2_1_ = 'e';
    DAT_000c18c0._3_1_ = ' ';
    DAT_000c18c4._0_1_ = 'c';
    DAT_000c18c4._1_1_ = 'o';
    DAT_000c18c4._2_1_ = 'm';
    DAT_000c18c4._3_1_ = 'm';
    DAT_000c18c8._0_1_ = 'e';
    DAT_000c18c8._1_1_ = 'n';
    DAT_000c18c8._2_1_ = 't';
    DAT_000c18c8._3_1_ = '.';
    DAT_000c18cc = CONCAT22(DAT_000c18cc._2_2_,10);
    (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x1d,0);
    iVar28 = local_108;
  }
  else {
    memcpy(&DAT_000c18b0,
           "\n------------------------- file comment begins ----------------------------\n",0x4d);
    (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,0x4c,0);
    iVar28 = FUN_00019ce4(DAT_000d1938,5);
    pcVar36 = DAT_000d2aec;
    if (iVar28 == 0) {
      iVar28 = local_108;
    }
    else if (1 < iVar28) {
      local_108 = iVar28;
      goto LAB_000205dc;
    }
    memcpy(&DAT_000c18b0,
           "-------------------------- file comment ends -----------------------------\n",0x4c);
    (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,0x4b,0);
  }
  if (iVar28 != 0) {
LAB_0002110a:
    local_108 = iVar28;
LAB_000206e8:
    if (1 < iVar28) {
LAB_000205da:
LAB_000205dc:
      if (1 < local_108) goto LAB_00020728;
      if (DAT_00041824 != 0) {
        uVar23 = FUN_0001ca54(local_f8,local_100);
        pcVar36 = DAT_000d2aec;
        pcVar29 = "";
        if ((int)uVar23 < 0) {
          uVar23 = -uVar23;
          pcVar42 = "-";
        }
        else {
          pcVar42 = "";
        }
        if (local_fc != 1) {
          pcVar29 = "s";
        }
        pcVar15 = (char *)FUN_0001a348(local_f8,0,&DAT_0002c978);
        pcVar16 = (char *)FUN_0001a348(local_100,0,&DAT_0002c978);
        iVar28 = sprintf((char *)&DAT_000c18b0,
                         "%lu file%s, %s bytes uncompressed, %s bytes compressed:  %s%d.%d%%\n",
                         local_fc,pcVar29,pcVar15,pcVar16,pcVar42,uVar23 / 10,uVar23 % 10);
        (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
      }
      if (local_e8 != (void *)0x0) {
        if (_DAT_00041868 != 0) {
          piVar39 = (int *)((int)local_e8 + -4);
          uVar23 = 0;
          do {
            pcVar36 = DAT_000d2aec;
            piVar39 = piVar39 + 1;
            iVar28 = *piVar39;
            while (iVar28 != 0) {
              uVar23 = uVar23 + 1;
              if (_DAT_00041868 <= uVar23) goto LAB_00020730;
              piVar39 = piVar39 + 1;
              iVar28 = *piVar39;
            }
            iVar28 = uVar23 * 4;
            uVar23 = uVar23 + 1;
            iVar28 = sprintf((char *)&DAT_000c18b0,"caution: filename not matched:  %s\n",
                             *(char **)(DAT_00041894 + iVar28));
            (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0x401);
          } while (uVar23 < _DAT_00041868);
        }
        goto LAB_00020730;
      }
      if (local_f0 != (void *)0x0) goto LAB_00020822;
      goto LAB_00020748;
    }
  }
LAB_000206ee:
  local_100 = local_100 + DAT_000d1910;
  local_f8 = local_f8 + DAT_000d1914;
  if ((int)((uint)DAT_000d1930 << 0x1f) < 0) {
    local_100 = local_100 + -0xc;
  }
  local_fc = local_fc + 1;
LAB_00020712:
  param2 = param2 + 1;
  iVar9 = FUN_00018c68(&DAT_0004189c,4);
  iVar28 = local_108;
  pcVar36 = DAT_000d2aec;
  goto joined_r0x000205ac;
}
