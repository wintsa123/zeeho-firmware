// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02d10b6c、FUN_ram_02e6869e、FUN_ram_02d82f4e、track、FUN_ram_02d84f4e，使用字符串 " PE status "，并访问全局量 LAB_ram_02d81d32，根据条件分支处理。
// 名称：FUN_ram_02d818a6
// 地址：0x2d818a6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d818a6(uint *param_1)

{
  short sVar1;
  short sVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  uint *puVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int unaff_gp;
  undefined8 uVar21;
  undefined8 uVar22;
  char *local_34;

  if (param_1 != (uint *)0x0) {
    FUN_ram_02d10b6c(param_1,0,0xb8);
  }
  if ((*(int *)(unaff_gp + -0x1a38) == 0) ||
     (iVar19 = *(int *)(*(int *)(unaff_gp + -0x1a38) + 0xbc), iVar19 == 0)) {
    return 0xffffffff;
  }
  if (param_1 == (uint *)0x0) {
    FUN_ram_02e6869e("\nPE status\n");
    FUN_ram_02e6869e("stream id vid: %02x, aud: %02x, sup %02x\n",
                     *(undefined1 *)(unaff_gp + -0x1e36e),*(undefined1 *)(unaff_gp + -0x1e367),
                     *(undefined1 *)(unaff_gp + -0x1e36d));
  }
  iVar5 = *(int *)(unaff_gp + -0x1a38);
  iVar15 = *(int *)(iVar5 + 0xd4);
  uVar16 = 0;
  if ((iVar15 != 0) && (uVar16 = (uint)*(byte *)(iVar15 + 0x40c), param_1 != (uint *)0x0)) {
    param_1[9] = 1;
    param_1[0xe] = uVar16;
  }
  iVar5 = *(int *)(iVar5 + 0xd0);
  bVar4 = *(byte *)(unaff_gp + -0x1e370);
  if (iVar5 == 0) {
    if (param_1 != (uint *)0x0) goto LAB_ram_02d81d32;
    uVar18 = 0;
LAB_ram_02d8192e:
    FUN_ram_02e6869e("video_fill: %x, audio_fill: %x, avbuf_filled: %x\n",uVar16,uVar18);
    FUN_ram_02e6869e("do_system %x, parser state %d\n",**(undefined4 **)(iVar19 + 0x104),
                     *(undefined1 *)(iVar19 + 0xe0));
  }
  else {
    uVar18 = (uint)*(byte *)(iVar5 + 0x40c);
    if (param_1 == (uint *)0x0) goto LAB_ram_02d8192e;
    param_1[0x21] = 1;
    param_1[0x26] = uVar18;
LAB_ram_02d81d32:
    puVar12 = *(uint **)(iVar19 + 0x104);
    *param_1 = (uint)bVar4;
    param_1[1] = *puVar12;
  }
  iVar5 = FUN_ram_02d82f4e(*(undefined4 *)(unaff_gp + -0x1a38),1,&local_34);
  if ((iVar5 == 0) && (*local_34 != '\x01')) {
    if (param_1 == (uint *)0x0) {
      FUN_ram_02e6869e("Primary Video track(id %d 0x%x):\n\tstate %d buffer_filled %d request_sync %d\n"
                       ,*(undefined4 *)(local_34 + 4),local_34,*local_34,local_34[0x40c],
                       local_34[0x40d]);
    }
    iVar5 = *(int *)(local_34 + 0x1d0);
    if (iVar5 == 0) {
      if (param_1 == (uint *)0x0) {
        pcVar10 = "NULL parser interface!\n";
        goto LAB_ram_02d81a10;
      }
    }
    else {
      uVar18 = *(uint *)(local_34 + 0x390);
      uVar16 = *(uint *)(local_34 + 0x394);
      if ((uVar18 == 0xffffffff) && (uVar16 == 0xffffffff)) {
        if (param_1 != (uint *)0x0) {
LAB_ram_02d81db2:
          uVar11 = *(uint *)(iVar5 + 8);
          param_1[0xc] = uVar18;
          param_1[10] = uVar11;
          param_1[0xd] = uVar16;
          param_1[0x13] = *(uint *)(unaff_gp + 0x19160);
          param_1[0xf] = (int)*(short *)(iVar5 + 0x40);
          param_1[0x10] = (int)*(short *)(iVar5 + 0x3e);
          uVar16 = FUN_ram_02d84f4e(iVar5);
          param_1[0x11] = uVar16;
          param_1[0x12] = *(uint *)(iVar5 + 0x34);
          param_1[0x14] = *(uint *)(iVar5 + 0x48);
          param_1[0x15] = *(uint *)(iVar5 + 0x4c);
          param_1[0x16] = *(uint *)(iVar5 + 0x50);
          param_1[0x17] = 0x80;
          goto LAB_ram_02d81a14;
        }
        FUN_ram_02e6869e("\tvideo_fPTS = INVALID_PTS\n");
      }
      else {
        if (param_1 != (uint *)0x0) goto LAB_ram_02d81db2;
        uVar21 = FUN_ram_02d10d20(uVar18,uVar16,5400000,0);
        uVar22 = FUN_ram_02d10d20(uVar18,uVar16,90000,0);
        uVar22 = FUN_ram_02d1110c(uVar22,0x3c,0);
        FUN_ram_02e6869e("\tvideo_fPTS = 0x%llx (%lld:%lld)\n",(int)((ulonglong)uVar22 >> 0x20),
                         uVar18,uVar16,uVar21,uVar22);
      }
      FUN_ram_02e6869e("\tdisp_queue_level[0]: %d\n",*(undefined4 *)(unaff_gp + 0x19160));
      FUN_ram_02e6869e("\tvideo intf(pri): %x, ParsingFunc: %x\n",*(undefined4 *)(local_34 + 0x1d0),
                       *(undefined4 *)(iVar5 + 8));
      sVar1 = *(short *)(iVar5 + 0x40);
      sVar2 = *(short *)(iVar5 + 0x3e);
      uVar13 = FUN_ram_02d84f4e(*(undefined4 *)(local_34 + 0x1d0));
      FUN_ram_02e6869e("\t\tvid bar: 0x%x, dump: 0x%x, free: %d/%d kbytes\n",(int)sVar1,(int)sVar2,
                       uVar13,*(undefined4 *)(iVar5 + 0x34));
      FUN_ram_02e6869e("\t\tparsing: %d, parsed: %d, decoding %d\n",*(undefined4 *)(iVar5 + 0x48),
                       *(undefined4 *)(iVar5 + 0x4c),*(undefined4 *)(iVar5 + 0x50));
    }
  }
  else if (param_1 == (uint *)0x0) {
    pcVar10 = "no active primary video stream\n";
LAB_ram_02d81a10:
    FUN_ram_02e6869e(pcVar10);
  }
LAB_ram_02d81a14:
  iVar5 = FUN_ram_02d82f4e(*(undefined4 *)(unaff_gp + -0x1a38),2,&local_34);
  if ((iVar5 == 0) && (*local_34 != '\x01')) {
    if (param_1 == (uint *)0x0) {
      FUN_ram_02e6869e("Primary Audio track(id %d 0x%x):\n\tstate %d buffer_filled %d request_sync %d\n"
                       ,*(undefined4 *)(local_34 + 4),local_34,*local_34,local_34[0x40c],
                       local_34[0x40d]);
    }
    iVar5 = *(int *)(local_34 + 0x1d0);
    if (iVar5 == 0) {
      if (param_1 == (uint *)0x0) {
        pcVar10 = "NULL parser interface!\n";
        goto LAB_ram_02d81c78;
      }
    }
    else {
      iVar15 = *(int *)(local_34 + 0x390);
      uVar3 = *(undefined1 *)(iVar5 + 0x1b0);
      iVar20 = *(int *)(local_34 + 0x394);
      if ((iVar15 == -1) && (iVar20 == -1)) {
        if (param_1 == (uint *)0x0) {
          FUN_ram_02e6869e("\taudio_fPTS = INVALID_PTS\n");
LAB_ram_02d81ac2:
          FUN_ram_02e6869e("\taudio DecoderNow = (%d), intf(cur) : %x, ParsingFunc: %x\n",uVar3,
                           *(undefined4 *)(local_34 + 0x1d0),*(undefined4 *)(iVar5 + 8));
          FUN_ram_02e6869e("\t\taud dump:0x%x\n",*(undefined4 *)(iVar5 + 0x1b4));
          uVar13 = FUN_ram_02e482ac(uVar3);
          uVar6 = FUN_ram_02e4818a(uVar3);
          uVar7 = FUN_ram_02e48456(uVar3);
          uVar8 = FUN_ram_02e48576(uVar3);
          FUN_ram_02e6869e("\t\tdsp bar: 0x%x, dump: 0x%x, free: %d/%d bytes\n",uVar13,uVar6,uVar7,
                           uVar8);
          FUN_ram_02e6869e("\t\tDec %d DmpingAnchor:%d DmpedAnchor:%d,DecAnchor:%d\n",uVar3,
                           *(undefined4 *)(iVar5 + 0x11c),*(undefined4 *)(iVar5 + 0x120),
                           *(undefined4 *)(iVar5 + 0x124));
        }
      }
      else if (param_1 == (uint *)0x0) {
        uVar21 = FUN_ram_02d10d20(iVar15,iVar20,5400000,0);
        uVar22 = FUN_ram_02d10d20(iVar15,iVar20,90000,0);
        uVar22 = FUN_ram_02d1110c(uVar22,0x3c,0);
        FUN_ram_02e6869e("\taudio_fPTS = 0x%llx (%lld:%lld)\n",(int)((ulonglong)uVar22 >> 0x20),
                         iVar15,iVar20,uVar21,uVar22);
        goto LAB_ram_02d81ac2;
      }
      iVar5 = *(int *)(unaff_gp + -0x19fc);
      if (iVar5 != 0) {
        uVar3 = *(undefined1 *)(iVar5 + 0x1b0);
        uVar16 = FUN_ram_02e482ac(uVar3);
        uVar18 = FUN_ram_02e4818a(uVar3);
        uVar11 = FUN_ram_02e48456(uVar3);
        uVar9 = FUN_ram_02e48576(uVar3);
        if (param_1 == (uint *)0x0) {
          FUN_ram_02e6869e("\taudio DecoderNow = (%d), intf(pri) : %x, ParsingFunc: %x\n",uVar3,
                           *(undefined4 *)(local_34 + 0x1d0),*(undefined4 *)(iVar5 + 8));
          FUN_ram_02e6869e("\t\taud dump:0x%x\n",*(undefined4 *)(iVar5 + 0x1b4));
          FUN_ram_02e6869e("\t\tdsp bar: 0x%x, dump: 0x%x, free: %d/%d bytes\n",uVar16,uVar18,uVar11
                           ,uVar9);
          FUN_ram_02e6869e("\t\tDec %d DmpingAnchor:%d DmpedAnchor:%d,DecAnchor:%d\n",uVar3,
                           *(undefined4 *)(iVar5 + 0x11c),*(undefined4 *)(iVar5 + 0x120),
                           *(undefined4 *)(iVar5 + 0x124));
        }
        else {
          uVar17 = *(uint *)(local_34 + 0x394);
          param_1[0x22] = *(uint *)(iVar5 + 8);
          uVar14 = *(uint *)(local_34 + 0x390);
          param_1[0x25] = uVar17;
          param_1[0x24] = uVar14;
          uVar14 = *(uint *)(iVar5 + 0x124);
          param_1[0x27] = uVar16;
          param_1[0x2b] = uVar14;
          uVar16 = *(uint *)(iVar5 + 0x120);
          param_1[0x28] = uVar18;
          param_1[0x2c] = uVar16;
          param_1[0x29] = uVar11;
          param_1[0x2a] = uVar9;
          param_1[0x2d] = 0x800;
        }
      }
      iVar5 = *(int *)(unaff_gp + -0x19f8);
      if (iVar5 == 0) {
        if (param_1 == (uint *)0x0) goto LAB_ram_02d81c80;
      }
      else {
        uVar3 = *(undefined1 *)(iVar5 + 0x1b0);
        if (param_1 == (uint *)0x0) {
          FUN_ram_02e6869e("\taudio DecoderNow = (%d), intf(ext) : %x, ParsingFunc: %x\n",uVar3,
                           *(undefined4 *)(local_34 + 0x1d0),*(undefined4 *)(iVar5 + 8));
          FUN_ram_02e6869e("\t\taud dump:0x%x\n",*(undefined4 *)(iVar5 + 0x1b4));
          uVar13 = FUN_ram_02e482ac(uVar3);
          uVar6 = FUN_ram_02e4818a(uVar3);
          uVar7 = FUN_ram_02e48456(uVar3);
          uVar8 = FUN_ram_02e48576(uVar3);
          FUN_ram_02e6869e("\t\tdsp bar: 0x%x, dump: 0x%x, free: %d/%d bytes\n",uVar13,uVar6,uVar7,
                           uVar8);
          FUN_ram_02e6869e("\t\tDec %d DmpingAnchor:%d DmpedAnchor:%d,DecAnchor:%d\n",uVar3,
                           *(undefined4 *)(iVar5 + 0x11c),*(undefined4 *)(iVar5 + 0x120),
                           *(undefined4 *)(iVar5 + 0x124));
LAB_ram_02d81c80:
          FUN_ram_02e6869e("nodec %d\n",*(undefined1 *)(unaff_gp + -0x1e339));
          FUN_ram_02e6869e("error %d\n",*(undefined4 *)(unaff_gp + -0x1e014));
          FUN_ram_02e6869e("src_end %x\n",*(undefined1 *)(unaff_gp + -0x1e365));
        }
      }
    }
  }
  else if (param_1 == (uint *)0x0) {
    pcVar10 = "no active primary audio stream\n";
LAB_ram_02d81c78:
    FUN_ram_02e6869e(pcVar10);
    goto LAB_ram_02d81c80;
  }
  iVar19 = *(int *)(iVar19 + 0x10c);
  if ((*(int *)(iVar19 + 8) == 5) && (iVar5 = *(int *)(iVar19 + 0x4c), iVar5 != 0)) {
    uVar16 = FUN_ram_02dc5026(iVar5);
    uVar18 = FUN_ram_02dc4fca(iVar5);
    uVar11 = FUN_ram_02dc4f94(iVar5);
    if (param_1 != (uint *)0x0) {
      param_1[5] = uVar16;
      param_1[4] = uVar18;
      param_1[3] = uVar11;
LAB_ram_02d81e56:
      param_1[2] = *(uint *)(iVar19 + 8);
      param_1[6] = *(uint *)(iVar19 + 0xa0);
      param_1[7] = *(uint *)(iVar19 + 0x9c);
      param_1[8] = *(uint *)(iVar19 + 0xa4);
      return 0;
    }
    FUN_ram_02e6869e("[PUSH mode] used: %d(0x%x), free: %d(0x%x), total: %d(0x%x)\n",uVar18,uVar18,
                     uVar11,uVar11,uVar16,uVar16);
  }
  else if (param_1 != (uint *)0x0) goto LAB_ram_02d81e56;
  FUN_ram_02e6869e("InputControlLevel: 0x%x\n",*(undefined4 *)(iVar19 + 0xa0));
  FUN_ram_02e6869e("    PlaybackLevel: 0x%x\n",*(undefined4 *)(iVar19 + 0x9c));
  FUN_ram_02e6869e("    MaxDelayLevel: 0x%x\n",*(undefined4 *)(iVar19 + 0xa4));
  return 0;
}
