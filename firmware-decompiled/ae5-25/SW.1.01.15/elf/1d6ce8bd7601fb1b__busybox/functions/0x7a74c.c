// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0009777e、FUN_00097766、FUN_0008a950、FUN_000977e8、hwif，使用字符串 " %s: "，并访问全局量 DAT_000d9248，根据条件分支处理。
// 名称：FUN_0007a74c
// 地址：0x7a74c
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0007a74c(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  undefined1 uVar7;
  uint uVar8;
  undefined4 local_224;
  int local_220;
  int local_21c;
  undefined1 local_218;
  undefined1 local_217;
  undefined2 local_216;
  undefined4 local_214 [28];
  undefined1 local_1a2;
  byte local_1a1;

  local_224 = 0xef;
  uVar3 = FUN_0009777e(param_1,0x800);
  FUN_00097766(uVar3,3);
  FUN_0008a950("\n%s:\n",param_1);
  if (DAT_000d9248 == 2) {
    FUN_0008a950(&LAB_000b9ab0_1,&LAB_000b9aa4,DAT_000d926c);
    FUN_000977e8(3,0x1262,DAT_000d926c,&LAB_000b9ac4_1);
  }
  if (DAT_000d9300 != 0) {
    FUN_0008a950(&LAB_000b9ace,DAT_000d9310);
    FUN_000977e8(3,0x32a,DAT_000d9310,&LAB_000b9af2);
  }
  if (DAT_000d9304 == 2) {
    FUN_0008a950(" attempting to scan hwif (0x%lx, 0x%lx, %lu)\n",DAT_000d9314,DAT_000d9318,
                 DAT_000d931c);
    uVar3 = local_224;
    local_224._0_2_ = CONCAT11((char)DAT_000d9318,(char)DAT_000d9314);
    local_224._3_1_ = SUB41(uVar3,3);
    local_224._0_3_ = CONCAT12((char)DAT_000d931c,(ushort)local_224);
    FUN_000977e8(3,0x328,&local_224,"HDIO_SCAN_HWIF");
    local_224 = CONCAT22(local_224._2_2_,0xef);
  }
  if (DAT_000d9240 != 0) {
    if (DAT_000d9244 != 0) {
      FUN_0008a950(" attempting to ");
      if (DAT_000d9268 == 0xff) {
        FUN_0008f540("auto-tune PIO mode");
      }
      else {
        if (DAT_000d9268 < 100) {
          pcVar4 = "set PIO mode to %d\n";
          iVar5 = DAT_000d9268;
        }
        else if (DAT_000d9268 < 200) {
          iVar5 = DAT_000d9268 + -100;
          pcVar4 = "set MDMA mode to %d\n";
        }
        else {
          iVar5 = DAT_000d9268 + -200;
          pcVar4 = "set UDMA mode to %d\n";
        }
        FUN_0008a950(pcVar4,iVar5);
      }
    }
    FUN_000977e8(3,0x327,DAT_000d9268,"HDIO_SET_PIO_MODE");
  }
  if (_DAT_000d9264 == 2) {
    FUN_0008a950(&LAB_000b9ab0_1,"32-bit IO_support flag",DAT_000d9288);
    FUN_000977e8(3,0x324,DAT_000d9288,"HDIO_SET_32BIT");
  }
  if (DAT_000d9254 == 2) {
    FUN_0008a950(&LAB_000b9ab0_1,"multcount",_DAT_000d9278);
    FUN_000977e8(3,0x321,_DAT_000d9278,"HDIO_SET_MULTCOUNT");
  }
  if (DAT_000d924c == 2) {
    FUN_0001a750("readonly",DAT_000d9270);
    FUN_000977e8(3,0x125d,&DAT_000d9270,"BLKROSET");
  }
  if (_DAT_000d9250 == 2) {
    FUN_0001a750("unmaskirq",DAT_000d9274);
    FUN_000977e8(3,0x322,DAT_000d9274,"HDIO_SET_UNMASKINTR");
  }
  if (DAT_000d9290 == 2) {
    FUN_0001a750("using_dma",_DAT_000d928c);
    FUN_000977e8(3,0x326,_DAT_000d928c,"HDIO_SET_DMA");
  }
  if (DAT_000d9258 == 2) {
    FUN_0001a750("DMA queue_depth",DAT_000d927c);
    FUN_000977e8(3,0x32e,DAT_000d927c,"HDIO_SET_QDMA");
  }
  if (DAT_000d925c == 2) {
    FUN_0001a750("nowerr",DAT_000d9280);
    FUN_000977e8(3,0x325,DAT_000d9280,"HDIO_SET_NOWERR");
  }
  if (DAT_000d9260 == 2) {
    FUN_0001a750("keep_settings",DAT_000d9284);
    FUN_000977e8(3,0x323,DAT_000d9284,"HDIO_SET_KEEPSETTINGS");
  }
  uVar3 = local_224;
  if (DAT_000d92b4 == 2) {
    if (DAT_000d92e8 == 0) {
      uVar7 = 0xdf;
    }
    else {
      uVar7 = 0xde;
    }
    local_224 = CONCAT31(local_224._1_3_,uVar7);
    uVar2 = local_224;
    local_224._3_1_ = SUB41(uVar3,3);
    local_224._0_2_ = (ushort)uVar2;
    local_224._0_3_ = (uint3)(ushort)local_224;
    FUN_0001a750("drive doorlock");
    FUN_000977e8(3,799,&local_224,"HDIO_DRIVE_CMD");
    local_224 = CONCAT31(local_224._1_3_,0xef);
  }
  if (DAT_000d929c == 2) {
    FUN_0001a750("drive keep features",DAT_000d92d0);
    if (DAT_000d92d0 == 0) {
      uVar7 = 0xcc;
    }
    else {
      uVar7 = 0x66;
    }
    local_224._0_3_ = CONCAT12(uVar7,(ushort)local_224);
    FUN_000977e8(3,799,&local_224,"HDIO_DRIVE_CMD");
  }
  if (DAT_000d92ac == 2) {
    if (DAT_000d92e0 == 0) {
      uVar7 = 0x84;
    }
    else {
      uVar7 = 4;
    }
    local_224._0_3_ = CONCAT12(uVar7,(ushort)local_224);
    FUN_0008a950(&LAB_000b9ab0_1,"drive defect-mgmt");
    FUN_000977e8(3,799,&local_224,"HDIO_DRIVE_CMD");
  }
  uVar3 = local_224;
  if (DAT_000d92a8 == 2) {
    local_224._0_2_ = CONCAT11((char)DAT_000d92dc,(byte)local_224);
    local_224._3_1_ = SUB41(uVar3,3);
    local_224._0_3_ = CONCAT12(0xab,(ushort)local_224);
    FUN_0008a950(&LAB_000b9ab0_1,"drive prefetch");
    FUN_000977e8(3,799,&local_224,"HDIO_DRIVE_CMD");
    local_224._0_2_ = (ushort)(byte)local_224;
  }
  uVar3 = local_224;
  if (DAT_000d9294 == 0) goto LAB_0007aae6;
  local_224._0_2_ = CONCAT11((char)DAT_000d92cc,(byte)local_224);
  local_224._3_1_ = SUB41(uVar3,3);
  local_224._0_3_ = CONCAT12(3,(ushort)local_224);
  FUN_0008a950(&LAB_000b9ab0_1,"xfermode");
  iVar5 = DAT_000d92cc;
  FUN_0008a950(" (");
  if (iVar5 == 0) {
    pcVar4 = "default PIO mode";
LAB_0007a9f0:
    FUN_0008a950(pcVar4);
  }
  else {
    if (iVar5 == 1) {
      pcVar4 = "default PIO mode, disable IORDY";
      goto LAB_0007a9f0;
    }
    if (iVar5 - 8U < 8) {
      pcVar4 = "PIO flow control mode%u";
    }
    else if (iVar5 - 0x10U < 8) {
      pcVar4 = "singleword DMA mode%u";
    }
    else if (iVar5 - 0x20U < 8) {
      pcVar4 = "multiword DMA mode%u";
    }
    else {
      if (7 < iVar5 - 0x40U) {
        pcVar4 = "unknown";
        goto LAB_0007a9f0;
      }
      pcVar4 = "UltraDMA mode%u";
    }
    FUN_0008a950(pcVar4);
  }
  FUN_0008f540(&DAT_000b58ee);
  FUN_000977e8(3,799,&local_224,"HDIO_DRIVE_CMD");
  local_224._0_2_ = (ushort)(byte)local_224;
LAB_0007aae6:
  if (DAT_000d92a4 == 2) {
    if (DAT_000d92d8 == 0) {
      uVar7 = 0x55;
    }
    else {
      uVar7 = 0xaa;
    }
    local_224._0_3_ = CONCAT12(uVar7,(ushort)local_224);
    FUN_0001a750("drive read-lookahead");
    FUN_000977e8(3,799,&local_224,"HDIO_DRIVE_CMD");
  }
  uVar3 = local_224;
  if (DAT_000d92c8 == 2) {
    pcVar4 = "";
    local_224._0_2_ = CONCAT11((char)DAT_000d92ec,(byte)local_224);
    if (DAT_000d92ec == 0xff) {
      uVar7 = 0x85;
      pcVar4 = "disabled";
    }
    else {
      uVar7 = 5;
    }
    local_224._3_1_ = SUB41(uVar3,3);
    local_224._0_3_ = CONCAT12(uVar7,(ushort)local_224);
    FUN_0008a950(" setting APM level to %s 0x%02lX (%ld)\n",pcVar4,DAT_000d92ec);
    FUN_000977e8(3,799,&local_224,"HDIO_DRIVE_CMD");
    local_224._0_2_ = (ushort)(byte)local_224;
  }
  if (DAT_000d92b0 == 2) {
    if (DAT_000d92e4 == 0) {
      uVar7 = 0x82;
    }
    else {
      uVar7 = 2;
    }
    local_224._0_3_ = CONCAT12(uVar7,(ushort)local_224);
    FUN_0001a750("drive write-caching");
    FUN_000977e8(3,799,&local_224,"HDIO_DRIVE_CMD");
  }
  local_224._0_3_ = (uint3)(ushort)local_224;
  if (DAT_000d92bc != 0) {
    FUN_0008f540(" issuing standby command");
    local_224 = CONCAT31(local_224._1_3_,0xe0);
    FUN_0001a76c(&local_224,0x94);
  }
  if (DAT_000d92c0 != 0) {
    FUN_0008f540(" issuing sleep command");
    local_224 = CONCAT31(local_224._1_3_,0xe6);
    FUN_0001a76c(&local_224,0x99);
  }
  if (DAT_000d92b8 != 0) {
    local_224 = CONCAT31(local_224._1_3_,0xfb);
    FUN_0008f540(" disabling Seagate auto powersaving mode");
    FUN_000977e8(3,799,&local_224,"HDIO_DRIVE_CMD");
  }
  if (_DAT_000d92a0 != 2) goto LAB_0007ace4;
  local_224._0_2_ = CONCAT11((char)DAT_000d92d4,0xe3);
  FUN_0008a950(&LAB_000b9ab0_1,"standby");
  uVar1 = DAT_000d92d4;
  uVar8 = DAT_000d92d4 & 0xff;
  FUN_0008a950(" (");
  if (uVar8 == 0) {
    pcVar4 = "off";
  }
  else {
    if (((uVar8 < 0xf1) || (uVar8 == 0xfc)) || (uVar8 == 0xff)) {
      FUN_0008a950("%u minutes %u seconds",(uVar8 * 5) / 0x3c,(uVar8 * 5) % 0x3c);
    }
    else if (uVar8 < 0xfc) {
      if ((uVar1 & 1) == 0) {
        uVar3 = 0x30;
      }
      else {
        uVar3 = 0x35;
      }
      FUN_0008a950("%u.%c hours",uVar8 - 0xf0 >> 1,uVar3);
      goto LAB_0007acca;
    }
    if (uVar8 == 0xfd) goto LAB_0007af3a;
    if (uVar8 != 0xfe) goto LAB_0007acca;
    pcVar4 = "reserved";
  }
  while( true ) {
    FUN_0008a950(pcVar4);
LAB_0007acca:
    FUN_0008f540(&DAT_000b58ee);
    FUN_000977e8(3,799,&local_224,"HDIO_DRIVE_CMD");
    local_224._0_2_ = (ushort)(byte)local_224;
LAB_0007ace4:
    if (DAT_000d9228 != 0 || DAT_000d9254 != 0) {
      local_220 = -1;
      iVar5 = FUN_00098b08(3,0x304,&local_220);
      if (iVar5 == 0) {
        if (DAT_000d9254 != 0) {
          FUN_0008a950(" %s\t= %2ld","multcount",local_220);
          FUN_0007e908(local_220 != 0);
        }
      }
      else if (DAT_000d9254 == 0) {
        FUN_000977ac("ioctl %#x failed",0x304);
      }
      else {
        FUN_000977ac("HDIO_GET_MULTCOUNT");
      }
    }
    if ((_DAT_000d9264 != 0) &&
       (iVar5 = FUN_000977e8(3,0x309,&local_21c,"HDIO_GET_32BIT"), iVar5 == 0)) {
      FUN_0008a950(" IO_support\t=%3ld (",local_21c);
      if (local_21c == 0) {
        pcVar4 = "default 16-bit)";
      }
      else if (local_21c == 2) {
        pcVar4 = "16-bit)";
      }
      else if (local_21c == 1) {
        pcVar4 = "32-bit)";
      }
      else if (local_21c == 3) {
        pcVar4 = "32-bit w/sync)";
      }
      else if (local_21c == 8) {
        pcVar4 = "Request-Queue-Bypass)";
      }
      else {
        pcVar4 = "???)";
      }
      FUN_0008f540(pcVar4);
    }
    if ((_DAT_000d9250 != 0) &&
       (iVar5 = FUN_000977e8(3,0x302,&local_21c,"HDIO_GET_UNMASKINTR"), iVar5 == 0)) {
      FUN_0007e920("unmaskirq",local_21c);
    }
    if ((DAT_000d9290 != 0) && (iVar5 = FUN_000977e8(3,0x30b,&local_21c,"HDIO_GET_DMA"), iVar5 == 0)
       ) {
      FUN_0008a950(" %s\t= %2ld","using_dma",local_21c);
      if (local_21c == 8) {
        FUN_0008f540(" (DMA-Assisted-PIO)");
      }
      else {
        FUN_0007e908(local_21c != 0);
      }
    }
    if ((DAT_000d9258 != 0) &&
       (iVar5 = FUN_000977e8(3,0x305,&local_21c,"HDIO_GET_QDMA"), iVar5 == 0)) {
      FUN_0007e920("queue_depth",local_21c);
    }
    if ((DAT_000d9260 != 0) &&
       (iVar5 = FUN_000977e8(3,0x308,&local_21c,"HDIO_GET_KEEPSETTINGS"), iVar5 == 0)) {
      FUN_0007e920("keepsettings",local_21c);
    }
    if ((DAT_000d925c != 0) &&
       (iVar5 = FUN_000977e8(3,0x30a,&local_21c,"HDIO_GET_NOWERR"), iVar5 == 0)) {
      FUN_0007e920("nowerr",local_21c);
    }
    if ((DAT_000d924c != 0) && (iVar5 = FUN_000977e8(3,0x125e,&local_21c,"BLKROGET"), iVar5 == 0)) {
      FUN_0007e920("readonly",local_21c);
    }
    if ((DAT_000d9248 != 0) && (iVar5 = FUN_000977e8(3,0x1263,&local_21c,"BLKRAGET"), iVar5 == 0)) {
      FUN_0007e920(&LAB_000b9aa6_1,local_21c);
    }
    if (((DAT_000d922c != 0) && (iVar5 = FUN_000977e8(3,0x1260,&local_21c,"BLKGETSIZE"), iVar5 == 0)
        ) && (iVar5 = FUN_000977e8(3,0x301,&local_218,"HDIO_GETGEO"), iVar5 == 0)) {
      FUN_0008a950(" geometry\t= %u/%u/%u, sectors = %ld, start = %ld\n",local_216,local_218,
                   local_217,local_21c,local_214[0]);
    }
    if (DAT_000d92c4 != 0) {
      local_224 = CONCAT31(local_224._1_3_,0xe5);
      iVar5 = FUN_0001a76c(&local_224,0x98);
      if (iVar5 == 0) {
        pcVar4 = "active/idle";
        if (local_224._2_1_ != -1) {
          pcVar4 = "standby";
        }
      }
      else {
        piVar6 = (int *)FUN_000986b4();
        if (*piVar6 == 5) {
          pcVar4 = "unknown";
          if (local_224._1_1_ == '\0' && (byte)local_224 == '\0') {
            pcVar4 = "sleeping";
          }
        }
        else {
          pcVar4 = "unknown";
        }
      }
      local_224 = local_224 & 0xff0000ff;
      FUN_0008a950(" drive state is:  %s\n",pcVar4);
    }
    if (DAT_000d92f8 != 0) {
      FUN_000977e8(3,0x31c,0,"HDIO_DRIVE_RESET");
    }
    if (DAT_000d92fc != 0) {
      local_224 = (uint)CONCAT21((short)(local_224 >> 0x10),(char)DAT_000d930c) << 8;
      FUN_000977e8(3,0x31b,&local_224,"HDIO_TRISTATE_HWIF");
    }
    if (DAT_000d9228 != 0) {
      iVar5 = FUN_00098b08(3,0x30d,&local_218);
      if (iVar5 == 0) {
        if (local_220 == -1) {
          local_1a1 = local_1a1 & 0xfe;
        }
        else {
          local_1a1 = local_1a1 | 1;
          local_1a2 = (undefined1)local_220;
        }
        FUN_0007a3e0(&local_218);
      }
      else {
        piVar6 = (int *)FUN_000986b4();
        if (*piVar6 == -0x2a) {
          FUN_0008f540(" no identification info available");
        }
        else {
          FUN_000977ac("HDIO_GET_IDENTITY");
        }
      }
    }
    if (DAT_000d92f0 == 0) break;
    FUN_0008b6e8(&local_218,0,0x204);
    local_218 = 0xec;
    local_216 = CONCAT11(1,(undefined1)local_216);
    iVar5 = FUN_0001a76c(&local_218,0xa1);
    if (iVar5 != 0) break;
    FUN_00013e28(local_214);
LAB_0007af3a:
    pcVar4 = "vendor-specific";
  }
  if (DAT_000d92f4 == 2) {
    FUN_0008a950(&LAB_000b9ab0_1,"bus state",DAT_000d9308);
    FUN_0007660c(DAT_000d9308);
    FUN_000977e8(3,0x32d,DAT_000d9308,"HDIO_SET_BUSSTATE");
  }
  if ((DAT_000d92f4 != 0) &&
     (iVar5 = FUN_000977e8(3,0x31a,&local_21c,"HDIO_GET_BUSSTATE"), iVar5 == 0)) {
    FUN_0008a950(" %s\t= %2ld","bus state",local_21c);
    FUN_0007660c(local_21c);
  }
  if (DAT_000d923c != 0) {
    FUN_000977e8(3,0x125f,0,"BLKRRPART");
  }
  if (DAT_000d9234 != 0) {
    FUN_0007a284(1);
  }
  if (DAT_000d9238 != 0) {
    FUN_0007a284(0);
  }
  if (DAT_000d9230 != 0) {
    FUN_0007a23c();
  }
  FUN_0009ea74(3);
  return;
}
