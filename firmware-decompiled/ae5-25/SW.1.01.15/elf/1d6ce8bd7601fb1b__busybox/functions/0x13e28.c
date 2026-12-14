// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_0008f50c、FUN_0008a950、FUN_000974c8、FUN_00097996、FUN_0008f540，使用字符串 "CompactFlash ATA device, with"，并访问全局量 DAT_000a9e01，根据条件分支处理。
// 名称：FUN_00013e28
// 地址：0x13e28
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00013e28(ushort *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 extraout_r1;
  char *pcVar4;
  undefined4 extraout_r1_00;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  ushort uVar14;
  ushort uVar15;
  uint uVar16;
  bool bVar17;
  float fVar18;
  undefined8 uVar19;
  char local_11 [5];

  local_11[0] = '\0';
  thunk_FUN_0008f50c(10);
  uVar6 = (uint)*param_1;
  if ((short)*param_1 < 0) {
    if (uVar6 == 0x848a) {
      uVar9 = 0xffff;
      FUN_0008a950("CompactFlash ATA device, with ");
      bVar1 = false;
      uVar6 = 4;
    }
    else {
      if ((int)(uVar6 << 0x11) < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000974c8("unknown device type");
      }
      uVar9 = (uVar6 & 0x1fff) >> 8;
      if ((int)(uVar6 << 0x13) < 0) {
        pcVar4 = "unknown";
      }
      else {
        pcVar4 = (char *)FUN_00097996("Direct-access device",uVar9);
      }
      uVar6 = 3;
      FUN_0008a950("ATAPI %s, with ",pcVar4);
      bVar1 = true;
    }
  }
  else {
    uVar9 = 0xffff;
    FUN_0008a950("ATA device, with ");
    bVar1 = false;
    uVar6 = 1;
  }
  puVar3 = &DAT_000a9e01;
  if ((*param_1 & 0x80) != 0) {
    puVar3 = &DAT_000a750b;
  }
  FUN_0008a950("%sremovable media\n",puVar3);
  uVar14 = param_1[2];
  if ((uVar14 == 0x37c8) || (uVar14 == 0x738c)) {
    FUN_0008f540("powers-up in standby; SET FEATURES subcmd spins-up.");
LAB_00014268:
    if (((param_1[2] == 0x37c8) || (param_1[2] == 0x8c73)) && ((int)((uint)*param_1 << 0x1d) < 0)) {
      FUN_0008f540("\n\tWARNING: ID response incomplete.\n\tFollowing data may be incorrect.\n");
    }
    uVar6 = 5;
  }
  else if ((uVar14 == 0x8c73) || (uVar14 == 0xc837)) goto LAB_00014268;
  FUN_0007b744(param_1,0x1b,"Model Number:",0x14);
  FUN_0007b744(param_1,10,"Serial Number:");
  FUN_0007b744(param_1,0x17,"Firmware Revision:",4);
  FUN_0007b744(param_1,0xb0,&DAT_000bb8bc,0x14);
  FUN_0007b744(param_1,0xc4,&LAB_000bb8ce,10);
  FUN_0008a950(&LAB_000bb8e2);
  if (uVar9 == 5) {
    uVar14 = param_1[0x4a];
    if (uVar14 == 9) {
      FUN_0008a950(&LAB_000bb928);
    }
    if ((ushort)(param_1[0x49] - 1) < 0xfffe) {
      iVar11 = 1;
      FUN_0008a950(&LAB_000bb952_1);
      uVar6 = (uint)(param_1[0x49] >> 1);
      do {
        if ((int)(uVar6 << 0x1f) < 0) {
          FUN_0008a950(&LAB_000bb96c_1,iVar11);
        }
        uVar6 = uVar6 >> 1;
        iVar11 = iVar11 + 1;
      } while (iVar11 != 0xf);
LAB_000142f8:
      pcVar4 = "";
    }
    else {
      if (uVar14 == 9) goto LAB_000142f8;
      pcVar4 = "\n\tLikely used CD-ROM ATAPI-1";
    }
    uVar6 = 2;
    FUN_0008f540(pcVar4);
LAB_00014300:
    uVar10 = uVar6;
    if (uVar6 < 4) {
      uVar10 = 4;
    }
    uVar8 = uVar10 - 3 & 0xffff;
  }
  else {
    if (param_1[0x51] - 1 < 0x22) {
      if (uVar6 < 3) {
        uVar6 = 3;
      }
      uVar10 = (uint)(byte)(&DAT_000bc5e0)[param_1[0x51]];
      if (uVar10 != 0) {
        uVar2 = FUN_00097996("Unspecified");
        FUN_0008a950(&LAB_000bb8ec_1,uVar2);
      }
    }
    else {
      uVar10 = 0;
    }
    if ((ushort)(param_1[0x50] - 1) < 0xfffe) {
      uVar8 = 0xffff;
      FUN_0008a950(&LAB_000bb8f8_1);
      uVar14 = param_1[0x50];
      uVar12 = uVar6;
      if (uVar6 < 4) {
        uVar12 = 4;
      }
      uVar13 = uVar12 - 4 & 0xffff;
      uVar12 = 0xe;
      do {
        uVar14 = uVar14 << 1;
        uVar16 = uVar12 & 0xffff;
        if ((uVar14 & 0x8000) != 0) {
          FUN_0008a950("%u ");
          if (uVar6 < uVar16) {
            uVar6 = uVar16;
            if (uVar16 < 4) {
              uVar6 = 4;
            }
            uVar13 = uVar6 - 4 & 0xffff;
            uVar6 = uVar16;
          }
          if (uVar16 <= uVar8) {
            uVar8 = uVar16;
          }
        }
      } while ((uVar12 != 1) && (uVar12 = uVar12 - 1, uVar13 < (uVar12 & 0xffff)));
      if (uVar6 < 3) {
        uVar6 = 3;
      }
    }
    else {
      uVar8 = 0xffff;
    }
    if (uVar6 < uVar10) {
      uVar6 = uVar10;
    }
    if (uVar10 == 5) {
LAB_00013fae:
      if ((((param_1[0x53] & 0xc000) == 0x4000) && ((param_1[0x53] & 0x3f00) != 0)) ||
         (((param_1[0x54] & 0xc000) == 0x4000 && ((param_1[0x54] & 0x2f) != 0)))) {
        uVar6 = 6;
LAB_000140d2:
        if (uVar10 == 0) goto LAB_000140da;
      }
      else {
LAB_00013fda:
        if (uVar10 == 4) {
LAB_00013fea:
          if ((((char)param_1[0xff] == -0x5b) || ((param_1[0x5d] & 0xc000) == 0x4000)) ||
             (((param_1[0x53] & 0xc000) == 0x4000 && ((param_1[0x53] & 0x3fe0) != 0)))) {
            uVar6 = 5;
            goto LAB_000140d2;
          }
        }
        else if (uVar10 == 0) {
          if (4 < uVar6) goto LAB_000140da;
          goto LAB_00013fea;
        }
        if (uVar10 == 3) {
LAB_0001402a:
          if ((((param_1[0x53] & 0xc000) == 0x4000) &&
              (((param_1[0x53] & 0x3fff) != 0 || (0xf < (param_1[0x52] & 0x77ff))))) ||
             (((param_1[0x32] & 0xc000) == 0x4000 ||
              ((((int)((uint)param_1[0x35] << 0x1d) < 0 && (param_1[0x58] != 0)) ||
               ((param_1[0x7f] & 3) == 1)))))) {
            uVar6 = 4;
            goto LAB_000140d2;
          }
        }
        else if (uVar10 == 0) {
          if (3 < uVar6) goto LAB_000140da;
          goto LAB_0001402a;
        }
        if (uVar10 == 2) {
LAB_00014096:
          if ((param_1[0x53] & 0xc000) == 0x4000) {
            uVar6 = 3;
          }
          else {
            if (uVar10 != 1) {
              if (uVar10 != 0) goto LAB_00014b88;
              if (uVar6 != 1) goto LAB_000140da;
            }
LAB_000140b8:
            if ((param_1[0x31] & 0xc00) == 0) {
              if ((param_1[0x35] & 2) != 0) {
                uVar6 = 2;
              }
            }
            else {
              uVar6 = 2;
            }
          }
          goto LAB_000140d2;
        }
        if (uVar10 == 0) {
          if (2 < uVar6) goto LAB_000140da;
          goto LAB_00014096;
        }
        if (uVar10 == 1) goto LAB_000140b8;
      }
LAB_00014b88:
      if (uVar10 < uVar6) {
        puVar3 = &LAB_000bb91a;
        goto LAB_000140de;
      }
      thunk_FUN_0008f50c(10);
    }
    else {
      if (uVar10 != 0) goto LAB_00013fda;
      if (uVar6 < 6) goto LAB_00013fae;
LAB_000140da:
      puVar3 = &LAB_000bb906_1;
LAB_000140de:
      FUN_0008a950(puVar3,uVar6);
    }
    if (uVar8 == 0xffff) goto LAB_00014300;
  }
  FUN_0008f540(&LAB_000bb972);
  if ((uVar9 != 5) && (uVar6 == 1)) {
    uVar10 = (uint)(*param_1 >> 1);
    iVar11 = 1;
    do {
      if ((uVar10 & 1) != 0) {
        uVar2 = FUN_00097996("reserved",iVar11);
        FUN_0008a950(&LAB_000b7eb0,uVar2);
      }
      uVar10 = uVar10 >> 1;
      iVar11 = iVar11 + 1;
    } while (iVar11 != 0xf);
  }
  if (bVar1) {
    uVar14 = *param_1 & 0x60;
    if ((*param_1 & 0x60) == 0) {
      pcVar4 = "3ms";
    }
    else if (uVar14 == 0x20) {
      pcVar4 = "<=10ms with INTRQ";
    }
    else {
      pcVar4 = "50us";
      if (uVar14 != 0x40) {
        pcVar4 = "unknown";
      }
    }
    FUN_0008a950(&LAB_000bb980_1,pcVar4);
    if ((*param_1 & 3) == 0) {
      pcVar4 = "12 bytes";
    }
    else {
      pcVar4 = "16 bytes";
      if ((*param_1 & 3) != 1) {
        pcVar4 = "unknown";
      }
    }
    FUN_0008f540(pcVar4);
  }
  else {
    uVar10 = *(uint *)(param_1 + 0x3c);
    if ((uVar10 < 0xfbfc11) || (param_1[1] != 0)) {
      uVar14 = param_1[0x35];
      uVar12 = uVar14 & 1;
      FUN_0008a950(&LAB_000bb9c0,param_1[1]);
      if ((uVar8 == 1) && (param_1[4] != 0 || param_1[5] != 0)) {
        FUN_0008a950(&LAB_000bba0e_1);
      }
      if ((uVar14 & 1) != 0) {
        uVar12 = *(uint *)(param_1 + 0x39);
        if (uVar6 < 3) {
          iVar7 = (uint)param_1[0x37] * (uint)param_1[0x36] * (uint)param_1[0x38];
          iVar11 = uVar12 - iVar7;
          iVar7 = CONCAT22(param_1[0x39],param_1[0x3a]) - iVar7;
          if (iVar11 < 0) {
            iVar11 = -iVar11;
          }
          if (iVar7 < 0) {
            iVar7 = -iVar7;
          }
          if (iVar7 < iVar11) {
            uVar12 = CONCAT22(param_1[0x39],param_1[0x3a]);
          }
        }
        FUN_0008a950(&LAB_000bba32,uVar12);
      }
    }
    else {
      FUN_0008f540(&LAB_000bb9a2);
      uVar12 = 0;
    }
    FUN_0008a950(&LAB_000bba58_1,uVar10);
    uVar2 = extraout_r1;
    if ((param_1[0x53] & 0xc400) == 0x4400) {
      uVar16 = (uint)((ulonglong)*(undefined8 *)(param_1 + 100) >> 0x20);
      uVar13 = (uint)*(undefined8 *)(param_1 + 100);
      FUN_0008a950(&LAB_000bba80,extraout_r1,uVar13,uVar16);
      uVar2 = extraout_r1_00;
      if (uVar13 == 0 && uVar16 == 0) goto LAB_00014138;
    }
    else {
LAB_00014138:
      uVar16 = 0;
      uVar13 = uVar12;
      if (uVar12 < uVar10) {
        uVar13 = uVar10;
      }
    }
    uVar12 = uVar16 << 9 | uVar13 >> 0x17;
    uVar10 = uVar13 << 9;
    FUN_0008a950(&LAB_000bbaa8_1,uVar2,uVar13 >> 0xb | uVar16 << 0x15,uVar16 >> 0xb);
    uVar19 = FUN_0008f66c(uVar10,uVar12,1000000,0);
    uVar2 = (undefined4)((ulonglong)uVar19 >> 0x20);
    FUN_0008a950(&LAB_000bbad8_1,uVar2,(int)uVar19,uVar2);
    bVar17 = uVar12 == 0;
    if (uVar12 == 0) {
      bVar17 = uVar10 < 0x3baa0c40;
    }
    if (bVar17) {
      thunk_FUN_0008f50c(10);
    }
    else {
      uVar19 = FUN_0008f66c(uVar10,uVar12,1000000000,0);
      uVar2 = (undefined4)((ulonglong)uVar19 >> 0x20);
      FUN_0008a950(&LAB_000bbb08_1,uVar2,(int)uVar19,uVar2);
    }
  }
  FUN_0008a950("Capabilities:\n\t");
  if (bVar1) {
    if ((uVar9 != 5) && ((int)((uint)param_1[0x31] << 0x11) < 0)) {
      FUN_0008a950("Cmd queuing, ");
    }
    if ((int)((uint)param_1[0x31] << 0x12) < 0) {
      FUN_0008a950("Cmd overlap, ");
    }
  }
  if ((int)((uint)param_1[0x31] << 0x16) < 0) {
    FUN_0008a950("LBA, ");
  }
  if (uVar6 == 1) {
    FUN_0008f540("no IORDY");
    uVar14 = param_1[0x14];
    if (uVar14 != 0) {
      if (uVar14 < 2) {
        pcVar4 = "single port, single-sector";
        pcVar5 = "";
      }
      else {
        pcVar5 = "";
        pcVar4 = "dual port, multi-sector";
        if (uVar14 != 2) {
          pcVar5 = " with read caching ability";
        }
      }
      FUN_0008a950("\tBuffer type: %04x: %s%s\n",uVar14,pcVar4,pcVar5);
    }
  }
  else {
    pcVar4 = "(may be)";
    if ((param_1[0x31] & 0x800) != 0) {
      pcVar4 = "";
    }
    puVar3 = &DAT_000bb6ea;
    if ((param_1[0x31] & 0x400) != 0) {
      puVar3 = &DAT_000a750b;
    }
    FUN_0008a950("IORDY%s(can%s be disabled)\n",pcVar4,puVar3);
  }
  if (uVar8 == 1) {
    if ((param_1[0x15] - 1 & 0xffff) < 0xfffe) {
      fVar18 = (float)VectorFloatToUnsignedFixed((uint)param_1[0x15],0x20,1);
      FUN_0008a950("\tBuffer size: %.1fkB\n",0xfffd,SUB84((double)fVar18,0),
                   (int)((ulonglong)(double)fVar18 >> 0x20));
    }
LAB_00014412:
    if (param_1[0x16] != 0) {
      FUN_0008a950("\tbytes avail on r/w long: %u\n");
    }
  }
  else if (uVar8 < 4) goto LAB_00014412;
  if (uVar9 == 5) {
    if (bVar1) goto LAB_000145de;
LAB_00014900:
    if (uVar6 != 1) goto LAB_00014614;
    pcVar4 = "\tCan%s perform double-word IO\n";
    if (param_1[0x30] == 0) {
      puVar3 = &DAT_000bb6ea;
    }
    else {
      puVar3 = &DAT_000a750b;
    }
LAB_00014918:
    FUN_0008a950(pcVar4,puVar3);
LAB_0001491c:
    FUN_0008a950("\tR/W multiple sector transfer: ");
    if ((uVar6 < 3) && ((param_1[0x2f] & 0xff) == 0)) {
      FUN_0008f540("not supported");
    }
    else {
      FUN_0008a950("Max = %u\tCurrent = ",(char)param_1[0x2f]);
      if ((int)((uint)param_1[0x3b] << 0x17) < 0) {
        FUN_0008a950(&DAT_000ac06b,(char)param_1[0x3b]);
      }
      else {
        FUN_0008f540(&DAT_000b072a);
      }
      if (3 < uVar6) {
        if ((int)((uint)param_1[0x53] << 0x1c) < 0) {
          FUN_0008a950("\tAdvancedPM level: ");
          if ((param_1[0x5b] & 0xff00) == 0x4000) {
            FUN_0008a950("%u (0x%x)\n",(char)param_1[0x5b]);
          }
          else {
            FUN_0008a950("unknown setting (0x%04x)\n");
          }
        }
        if ((5 < uVar6) && (uVar14 = param_1[0x5e], uVar14 != 0)) {
          FUN_0008a950("\tRecommended acoustic management value: %u, current value: %u\n",
                       uVar14 >> 8,(char)uVar14);
        }
      }
    }
  }
  else {
    if (uVar6 < 4) {
      if (!bVar1) goto LAB_00014900;
    }
    else {
      FUN_0008a950("\tQueue depth: %u\n",(param_1[0x4b] & 0x1f) + 1);
      if (!bVar1) {
LAB_00014614:
        pcVar4 = "standard";
        if ((param_1[0x31] & 0x2000) == 0) {
          pcVar4 = "vendor";
        }
        FUN_0008a950("\tStandby timer values: spec\'d by %s",pcVar4);
        if ((3 < uVar6) && ((param_1[0x32] & 0xc000) == 0x4000)) {
          puVar3 = &DAT_000bb74c;
          pcVar4 = ", %s device specific minimum\n";
          if ((param_1[0x32] & 1) == 0) {
            puVar3 = &LAB_000b7e20;
          }
          goto LAB_00014918;
        }
        thunk_FUN_0008f50c(10);
        goto LAB_0001491c;
      }
    }
    if ((int)((uint)param_1[0x31] << 0x13) < 0) {
      FUN_0008f540("\tATA sw reset required");
    }
LAB_000145de:
    if ((param_1[0x47] != 0) || (param_1[0x48] != 0)) {
      FUN_0008a950("\tOverlap support:");
      if (param_1[0x47] != 0) {
        FUN_0008a950(" %uus to release bus.");
      }
      if (param_1[0x48] != 0) {
        FUN_0008a950(" %uus to clear BSY after SERVICE cmd.");
      }
      thunk_FUN_0008f50c(10);
    }
  }
  FUN_0008a950("\tDMA: ");
  if ((int)((uint)param_1[0x31] << 0x17) < 0) {
    if (((param_1[0x34] != 0) && (param_1[0x3e] == 0)) && (param_1[0x3f] == 0)) {
      FUN_0008a950(" sdma%u\n",param_1[0x34] >> 8);
    }
    uVar14 = param_1[0x3e];
    uVar10 = 0;
    if (uVar14 != 0) {
      uVar10 = FUN_0007b6b8(uVar14,uVar14 >> 8,0x73,local_11);
    }
    uVar14 = param_1[0x3f];
    if (uVar14 != 0) {
      iVar11 = FUN_0007b6b8(uVar14,uVar14 >> 8,0x6d,local_11);
      uVar10 = iVar11 + uVar10 & 0xff;
    }
    if (((int)((uint)param_1[0x35] << 0x1d) < 0) && (uVar14 = param_1[0x58], uVar14 != 0)) {
      iVar11 = FUN_0007b6b8(uVar14,uVar14 >> 8,0x75,local_11);
      uVar10 = iVar11 + uVar10 & 0xff;
    }
    if ((uVar10 != 0) || (local_11[0] == '\0')) {
      FUN_0008a950(&DAT_000bbd4d);
    }
    thunk_FUN_0008f50c(10);
    if (((bVar1) && (uVar9 != 5)) && ((short)param_1[0x31] < 0)) {
      FUN_0008f540("\t\tInterleaved DMA support");
    }
    if (((int)((uint)param_1[0x35] << 0x1e) < 0) && ((param_1[0x41] != 0 || (param_1[0x42] != 0))))
    {
      FUN_0008a950("\t\tCycle time:");
      if (param_1[0x41] != 0) {
        FUN_0008a950(" min=%uns");
      }
      if (param_1[0x42] != 0) {
        FUN_0008a950(" recommended=%uns");
      }
      thunk_FUN_0008f50c(10);
    }
  }
  else {
    FUN_0008f540("not supported");
  }
  FUN_0008a950("\tPIO: ");
  if (((int)((uint)param_1[0x35] << 0x1e) < 0) && ((char)param_1[0x40] != '\0')) {
    iVar11 = 0;
    uVar10 = (param_1[0x40] & 0xff) << 3 | 7;
    do {
      if ((int)(uVar10 << 0x1f) < 0) {
        FUN_0008a950("pio%d ",iVar11);
      }
      uVar10 = uVar10 >> 1;
      iVar11 = iVar11 + 1;
    } while (iVar11 != 9);
  }
  else {
    if (((4 < uVar8) && (uVar9 != 5)) || ((param_1[0x33] & 0xff00) == 0)) {
      FUN_0008f540("unknown");
      goto LAB_0001499e;
    }
    uVar10 = 0;
    do {
      uVar8 = uVar10 + 1;
      FUN_0008a950("pio%d ",uVar10);
      uVar10 = uVar8;
    } while ((uVar8 & 0xffff) <= (uint)(param_1[0x33] >> 8));
  }
  thunk_FUN_0008f50c(10);
LAB_0001499e:
  if (((int)((uint)param_1[0x35] << 0x1e) < 0) && ((param_1[0x43] != 0 || (param_1[0x44] != 0)))) {
    FUN_0008a950("\t\tCycle time:");
    if (param_1[0x43] != 0) {
      FUN_0008a950(" no flow control=%uns");
    }
    if (param_1[0x44] != 0) {
      FUN_0008a950("  IORDY flow control=%uns");
    }
    thunk_FUN_0008f50c(10);
  }
  if ((param_1[0x53] & 0xc000) == 0x4000) {
    uVar10 = 0;
    FUN_0008f540("Commands/features:\n\tEnabled\tSupported:");
    uVar14 = param_1[0x52];
    uVar15 = param_1[0x55];
    do {
      pcVar4 = (char *)FUN_00097996(&DAT_000bc7ec,uVar10);
      if (((uVar14 & 0x8000) != 0) && (*pcVar4 != '\0')) {
        if ((uVar15 & 0x8000) == 0) {
          puVar3 = &DAT_000a750b;
        }
        else {
          puVar3 = &DAT_000bb751;
        }
        FUN_0008a950("\t%s\t%s\n",puVar3,pcVar4);
      }
      if ((uVar10 & 0xf) == 0xf) {
        uVar14 = param_1[(uVar10 >> 4) + 0x53];
        uVar15 = param_1[(uVar10 >> 4) + 0x56];
      }
      else {
        uVar14 = uVar14 << 1;
        uVar15 = uVar15 << 1;
      }
      if ((uVar10 == 0x1f) && ((param_1[0x54] & 0xc000) != 0x4000)) {
        uVar10 = 0x2f;
      }
      uVar10 = uVar10 + 1 & 0xffff;
    } while (uVar10 != 0x30);
  }
  if ((param_1[0x7f] & 3) == 1) {
    uVar2 = FUN_00097996(&DAT_000bc7ec,0x1b);
    FUN_0008a950("\t%s supported\n",uVar2);
  }
  if (((uVar9 != 5) && (3 < uVar6)) &&
     ((param_1[0x80] != 0 || ((param_1[0x59] != 0 || (param_1[0x5a] != 0)))))) {
    FUN_0008f540("Security:");
    if ((ushort)(param_1[0x5c] - 1) < 0xfffe) {
      FUN_0008a950("\tMaster password revision code = %u\n");
    }
    uVar10 = (uint)param_1[0x80];
    if (uVar10 != 0) {
      iVar11 = 0;
      do {
        if ((uVar10 & 1) == 0) {
          puVar3 = &DAT_000bb6ea;
        }
        else {
          puVar3 = &DAT_000a750b;
        }
        uVar2 = FUN_00097996("supported",iVar11);
        iVar11 = iVar11 + 1;
        uVar10 = uVar10 >> 1;
        FUN_0008a950("\t%s\t%s\n",puVar3,uVar2);
      } while (iVar11 != 6);
      if ((int)((uint)param_1[0x80] << 0x1e) < 0) {
        pcVar4 = "maximum";
        if ((param_1[0x80] & 0x10) == 0) {
          pcVar4 = "high";
        }
        FUN_0008a950("\tSecurity level %s\n",pcVar4);
      }
    }
    uVar14 = param_1[0x5a];
    if (((param_1[0x59] | uVar14) & 0xff) != 0) {
      uVar10 = (uint)(byte)param_1[0x59];
      thunk_FUN_0008f50c(9);
      if (uVar10 != 0) {
        if (uVar10 == 0xff) {
          iVar11 = 0x1fc;
        }
        else {
          iVar11 = uVar10 << 1;
        }
        FUN_0008a950("%umin for %sSECURITY ERASE UNIT. ",iVar11,&DAT_000a750b);
      }
      if ((uVar14 & 0xff) != 0) {
        if ((uVar14 & 0xff) == 0xff) {
          iVar11 = 0x1fc;
        }
        else {
          iVar11 = (uVar14 & 0xff) << 1;
        }
        FUN_0008a950("%umin for %sSECURITY ERASE UNIT. ",iVar11,"ENHANCED ");
      }
      thunk_FUN_0008f50c(10);
    }
  }
  uVar14 = param_1[0x5d];
  uVar10 = (uint)uVar14;
  if ((uVar10 & 0xc000) == 0x4000) {
    if ((int)(uVar10 << 0x1f) < 0) {
      uVar8 = uVar10;
    }
    else {
      uVar8 = (uint)(uVar14 >> 8);
    }
    if ((uVar8 & 6) == 2) {
      pcVar4 = " determined by the jumper";
    }
    else {
      pcVar4 = " determined by CSEL";
      if ((uVar8 & 6) != 4) {
        pcVar4 = "";
      }
    }
    pcVar5 = "below";
    if ((uVar14 & 0x2000) != 0) {
      pcVar5 = "above";
    }
    FUN_0008a950("HW reset results:\n\tCBLID- %s Vih\n\tDevice num = %i%s\n",pcVar5,~uVar10 & 1,
                 pcVar4);
  }
  if ((4 < uVar6) && (uVar9 != 5)) {
    if ((short)param_1[0xa0] < 0) {
      pcVar4 = "disabled";
      if ((param_1[0xa0] & 0x1000) == 0) {
        pcVar4 = "enabled";
      }
      pcVar5 = " and required by some commands";
      if ((param_1[0xa0] & 0x2000) == 0) {
        pcVar5 = "";
      }
      FUN_0008a950("CFA power mode 1:\n\t%s%s\n",pcVar4,pcVar5);
      if ((param_1[0xa0] & 0xfff) != 0) {
        FUN_0008a950("\tMaximum current = %uma\n");
      }
    }
    if ((char)param_1[0xff] == -0x5b) {
      FUN_0008a950("Checksum: %scorrect\n",&DAT_000a750b);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_000100e0(0);
}
