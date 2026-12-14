// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_seek、avio_rl32、avio_rl16、av_log、avio_skip，使用字符串 "Unsupported file version - %d.%02d "，并访问全局量 LAB_000250ac，根据条件分支处理。
// 名称：FUN_00024b90
// 地址：0x24b90
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00024b90(int param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined1 uVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 extraout_r1;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint *puVar15;
  undefined4 extraout_r1_00;
  int iVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  uint *puVar21;
  byte *pbVar22;
  int iVar23;
  byte *pbVar24;
  uint *puVar25;
  int iVar26;
  bool bVar27;
  undefined8 uVar28;
  int local_38;
  int local_34;

  piVar18 = *(int **)(param_1 + 0xc);
  iVar19 = *(int *)(param_1 + 0x10);
  iVar5 = avio_seek(iVar19,param_2,0,0,1);
  *piVar18 = iVar5;
  iVar5 = avio_rl32(iVar19);
  if (iVar5 != 0x2043414d) {
    return 0xbebbb1b7;
  }
  sVar3 = avio_rl16(iVar19);
  *(short *)(piVar18 + 6) = sVar3;
  if (0xbe < (ushort)(sVar3 - 0xed8U)) {
    av_log(param_1,0x10,"Unsupported file version - %d.%02d\n",(int)(sVar3 / 1000),
           (int)(short)((sVar3 % 1000) / 10));
    return 0xbaa8beb0;
  }
  if (sVar3 < 0xf8c) {
    piVar18[7] = 0;
    piVar18[8] = 0x20;
    uVar4 = avio_rl16(iVar19);
    *(undefined2 *)(piVar18 + 0x12) = uVar4;
    uVar4 = avio_rl16(iVar19);
    *(undefined2 *)((int)piVar18 + 0x4a) = uVar4;
    uVar4 = avio_rl16(iVar19);
    *(undefined2 *)((int)piVar18 + 0x5a) = uVar4;
    iVar5 = avio_rl32(iVar19);
    piVar18[0x17] = iVar5;
    iVar5 = avio_rl32(iVar19);
    piVar18[10] = iVar5;
    iVar5 = avio_rl32(iVar19);
    piVar18[0xd] = iVar5;
    iVar5 = avio_rl32(iVar19);
    piVar18[0x15] = iVar5;
    uVar28 = avio_rl32(iVar19);
    uVar6 = (uint)*(ushort *)((int)piVar18 + 0x4a);
    piVar18[0x14] = (int)uVar28;
    if ((int)(uVar6 << 0x1d) < 0) {
      avio_skip(iVar19,(int)((ulonglong)uVar28 >> 0x20),4,0);
      uVar6 = (uint)*(ushort *)((int)piVar18 + 0x4a);
      piVar18[8] = piVar18[8] + 4;
      if (-1 < (int)(uVar6 << 0x1b)) goto LAB_000250ac;
LAB_00025252:
      iVar5 = avio_rl32(iVar19);
      uVar6 = (uint)*(ushort *)((int)piVar18 + 0x4a);
      piVar18[8] = piVar18[8] + 4;
      piVar18[9] = iVar5 << 2;
    }
    else {
      if ((int)(uVar6 << 0x1b) < 0) goto LAB_00025252;
LAB_000250ac:
      piVar18[9] = piVar18[0x15] << 2;
    }
    if ((int)(uVar6 << 0x1f) < 0) {
      *(undefined2 *)(piVar18 + 0x16) = 8;
    }
    else {
      if ((int)(uVar6 << 0x1c) < 0) {
        uVar4 = 0x18;
      }
      else {
        uVar4 = 0x10;
      }
      *(undefined2 *)(piVar18 + 0x16) = uVar4;
    }
    sVar3 = (short)piVar18[6];
    uVar11 = 0xf6d;
    if (sVar3 < 0xf6e) {
      uVar11 = 0xf3b;
      if ((sVar3 < 0xf3c) &&
         ((uVar11 = 0xed7, sVar3 < 0xed8 || (*(ushort *)(piVar18 + 0x12) < 4000)))) {
        piVar18[0x13] = 0x2400;
      }
      else {
        piVar18[0x13] = 0x12000;
      }
    }
    else {
      piVar18[0x13] = (int)&DAT_00048000;
    }
    if ((uVar6 & 0x20) == 0) {
      avio_skip(iVar19,uVar11,piVar18[10]);
    }
  }
  else {
    uVar4 = avio_rl16(iVar19);
    *(undefined2 *)((int)piVar18 + 0x1a) = uVar4;
    iVar5 = avio_rl32(iVar19);
    piVar18[7] = iVar5;
    iVar5 = avio_rl32(iVar19);
    piVar18[8] = iVar5;
    iVar5 = avio_rl32(iVar19);
    piVar18[9] = iVar5;
    iVar5 = avio_rl32(iVar19);
    piVar18[10] = iVar5;
    iVar5 = avio_rl32(iVar19);
    piVar18[0xb] = iVar5;
    iVar5 = avio_rl32(iVar19);
    piVar18[0xc] = iVar5;
    iVar5 = avio_rl32(iVar19);
    piVar18[0xd] = iVar5;
    avio_read(iVar19,piVar18 + 0xe,0x10);
    if (0x34 < (uint)piVar18[7]) {
      avio_skip(iVar19,extraout_r1,piVar18[7] - 0x34,0);
    }
    uVar4 = avio_rl16(iVar19);
    *(undefined2 *)(piVar18 + 0x12) = uVar4;
    uVar4 = avio_rl16(iVar19);
    *(undefined2 *)((int)piVar18 + 0x4a) = uVar4;
    iVar5 = avio_rl32(iVar19);
    piVar18[0x13] = iVar5;
    iVar5 = avio_rl32(iVar19);
    piVar18[0x14] = iVar5;
    iVar5 = avio_rl32(iVar19);
    piVar18[0x15] = iVar5;
    uVar4 = avio_rl16(iVar19);
    *(undefined2 *)(piVar18 + 0x16) = uVar4;
    uVar4 = avio_rl16(iVar19);
    *(undefined2 *)((int)piVar18 + 0x5a) = uVar4;
    iVar5 = avio_rl32(iVar19);
    piVar18[0x17] = iVar5;
  }
  uVar6 = piVar18[0x15];
  if (uVar6 == 0) {
    av_log(param_1,0x10,"No frames in the file!\n");
    return 0xffffffea;
  }
  if (0x7ffffff < uVar6) {
    av_log(param_1,0x10,"Too many frames: %u\n",uVar6);
    return 0xbebbb1b7;
  }
  if ((uint)piVar18[9] >> 2 < uVar6) {
    av_log(param_1,0x10,"Number of seek entries is less than number of frames: %zu vs. %u\n",
           (uint)piVar18[9] >> 2,uVar6);
    return 0xbebbb1b7;
  }
  piVar7 = (int *)av_malloc(uVar6 << 5);
  piVar18[4] = (int)piVar7;
  if (piVar7 == (int *)0x0) {
    return 0xfffffff4;
  }
  iVar23 = *piVar18;
  iVar5 = piVar18[9];
  uVar6 = piVar18[0x15];
  iVar16 = piVar18[7] + iVar23 + piVar18[8] + iVar5 + piVar18[10];
  local_38 = piVar18[0x14];
  piVar18[1] = iVar16;
  if ((short)piVar18[6] < 0xee2) {
    piVar18[1] = iVar16 + uVar6;
  }
  piVar18[2] = local_38;
  piVar18[3] = 0;
  if (uVar6 < 2) {
    if (iVar5 != 0) goto LAB_00025116;
    iVar5 = piVar18[1];
    iVar16 = piVar18[0x13];
    piVar7[4] = 0;
    *piVar7 = iVar5;
    piVar7[1] = 0;
    piVar7[2] = iVar16;
  }
  else {
    local_34 = piVar18[0x13];
    piVar18[2] = local_34 * (uVar6 - 1) + local_38;
    if (iVar5 == 0) {
      iVar5 = piVar18[1];
      piVar7[1] = 0;
      piVar7[2] = local_34;
      *piVar7 = iVar5;
      piVar7[4] = 0;
    }
    else {
LAB_00025116:
      iVar5 = av_mallocz();
      piVar18[0x18] = iVar5;
      if (iVar5 == 0) {
        return 0xfffffff4;
      }
      if ((uint)piVar18[9] >> 2 != 0) {
        uVar6 = 0;
        do {
          if (*(int *)(iVar19 + 0x34) != 0) {
            if (0xee1 < (short)piVar18[6]) goto LAB_00025184;
            goto LAB_00025156;
          }
          iVar5 = piVar18[0x18];
          uVar11 = avio_rl32(iVar19);
          *(undefined4 *)(iVar5 + uVar6 * 4) = uVar11;
          uVar6 = uVar6 + 1;
        } while (uVar6 < (uint)piVar18[9] >> 2);
      }
      if ((short)piVar18[6] < 0xee2) {
LAB_00025156:
        iVar5 = av_mallocz(piVar18[0x15]);
        piVar18[0x19] = iVar5;
        if (iVar5 == 0) {
          return 0xfffffff4;
        }
        uVar6 = 0;
        if (piVar18[0x15] != 0) {
          do {
            if (*(int *)(iVar19 + 0x34) != 0) goto LAB_00025184;
            uVar2 = avio_r8(iVar19);
            *(undefined1 *)(piVar18[0x19] + uVar6) = uVar2;
            uVar6 = uVar6 + 1;
          } while (uVar6 < (uint)piVar18[0x15]);
        }
      }
      if (*(int *)(iVar19 + 0x34) != 0) {
LAB_00025184:
        av_log(param_1,0x18,"File truncated\n");
      }
      uVar6 = piVar18[0x15];
      local_38 = piVar18[0x14];
      local_34 = piVar18[0x13];
      piVar7 = (int *)piVar18[4];
      *piVar7 = piVar18[1];
      piVar7[1] = 0;
      piVar7[2] = local_34;
      piVar7[4] = 0;
      if (uVar6 < 2) goto LAB_00024e14;
      iVar23 = *piVar18;
    }
    iVar5 = piVar18[0x18];
    piVar8 = (int *)(iVar5 + 4);
    if (piVar7 + 10 < (int *)(iVar5 + uVar6 * 4) && piVar8 < piVar7 + uVar6 * 8 + -5) {
      if (uVar6 < 4) {
        uVar9 = 1;
      }
      else {
        iVar16 = *piVar7;
        uVar9 = 1;
        piVar17 = piVar7;
        do {
          iVar12 = *(int *)(iVar5 + uVar9 * 4);
          piVar17[9] = 0;
          iVar20 = iVar23 + iVar12;
          piVar17[8] = iVar20;
          iVar26 = *piVar7;
          piVar17[10] = local_34;
          piVar17[3] = iVar20 - iVar16;
          piVar17[0xc] = iVar20 - iVar26 & 3;
          iVar26 = piVar8[uVar9];
          uVar9 = uVar9 + 2;
          piVar17[0x11] = 0;
          iVar16 = iVar23 + iVar26;
          piVar17[0x10] = iVar16;
          iVar20 = *piVar7;
          piVar17[0x12] = local_34;
          piVar17[0xb] = iVar26 - iVar12;
          piVar17[0x14] = iVar16 - iVar20 & 3;
          piVar17 = piVar17 + 0x10;
        } while (uVar9 != (uVar6 - 4 & 0xfffffffe) + 3);
      }
      do {
        iVar12 = *(int *)(iVar5 + uVar9 * 4) + iVar23;
        uVar10 = uVar9 + 1;
        piVar7[uVar9 * 8] = iVar12;
        piVar7[uVar9 * 8 + 1] = 0;
        iVar16 = *piVar7;
        piVar7[uVar9 * 8 + 2] = local_34;
        piVar7[uVar9 * 8 + -5] = iVar12 - piVar7[uVar9 * 8 + -8];
        piVar7[uVar9 * 8 + 4] = iVar12 - iVar16 & 3;
        uVar9 = uVar10;
      } while (uVar10 < uVar6);
    }
    else {
      if (uVar6 < 4) {
        uVar9 = 1;
      }
      else {
        iVar16 = *piVar7;
        uVar9 = 1;
        piVar17 = piVar7;
        do {
          iVar20 = *(int *)(iVar5 + uVar9 * 4);
          piVar17[9] = 0;
          iVar12 = iVar23 + iVar20;
          piVar17[8] = iVar12;
          iVar26 = *piVar7;
          piVar17[3] = iVar12 - iVar16;
          piVar17[0xc] = iVar12 - iVar26 & 3;
          iVar26 = piVar8[uVar9];
          uVar9 = uVar9 + 2;
          piVar17[0x11] = 0;
          iVar16 = iVar23 + iVar26;
          piVar17[0x10] = iVar16;
          iVar12 = *piVar7;
          piVar17[0xb] = iVar26 - iVar20;
          piVar17[0x14] = iVar16 - iVar12 & 3;
          piVar17 = piVar17 + 0x10;
        } while (uVar9 != (uVar6 - 4 & 0xfffffffe) + 3);
      }
      do {
        iVar12 = *(int *)(iVar5 + uVar9 * 4) + iVar23;
        uVar10 = uVar9 + 1;
        piVar7[uVar9 * 8] = iVar12;
        piVar7[uVar9 * 8 + 1] = 0;
        iVar16 = *piVar7;
        piVar7[uVar9 * 8 + -5] = iVar12 - piVar7[uVar9 * 8 + -8];
        piVar7[uVar9 * 8 + 4] = iVar12 - iVar16 & 3;
        uVar9 = uVar10;
      } while (uVar10 < uVar6);
      piVar8 = piVar7;
      do {
        piVar8[10] = local_34;
        piVar8 = piVar8 + 8;
      } while (piVar8 != piVar7 + uVar6 * 8 + -8);
    }
  }
LAB_00024e14:
  piVar7[(uVar6 + 0x7ffffff) * 8 + 2] = local_38;
  uVar28 = avio_size(iVar19);
  if ((int)((ulonglong)uVar28 >> 0x20) < (int)(uint)((int)uVar28 == 0)) {
    uVar6 = piVar18[0x15];
    puVar25 = (uint *)piVar18[4];
    puVar15 = puVar25 + (uVar6 + 0x7ffffff) * 8;
LAB_000251f4:
    puVar15[3] = piVar18[0x14] << 3;
  }
  else {
    uVar6 = piVar18[0x15];
    puVar25 = (uint *)piVar18[4];
    puVar15 = puVar25 + (uVar6 + 0x7ffffff) * 8;
    uVar9 = (int)uVar28 - (piVar18[0xd] + puVar25[(uVar6 + 0x7ffffff) * 8]) & 0xfffffffc;
    if ((int)uVar9 < 1) goto LAB_000251f4;
    puVar15[3] = uVar9;
  }
  if (uVar6 == 0) {
    iVar5 = (int)(short)piVar18[6];
  }
  else {
    puVar15 = puVar25;
    do {
      while( true ) {
        uVar9 = puVar15[4];
        if (uVar9 != 0) break;
        puVar21 = puVar15 + 8;
        puVar15[3] = puVar15[3] + 3 & 0xfffffffc;
        puVar15 = puVar21;
        if (puVar21 == puVar25 + uVar6 * 8) goto LAB_00024e84;
      }
      uVar10 = *puVar15;
      puVar21 = puVar15 + 8;
      puVar15[3] = puVar15[3] + uVar9 + 3 & 0xfffffffc;
      *puVar15 = uVar10 - uVar9;
      puVar15[1] = (puVar15[1] - ((int)uVar9 >> 0x1f)) - (uint)(uVar10 < uVar9);
      puVar15 = puVar21;
    } while (puVar21 != puVar25 + uVar6 * 8);
LAB_00024e84:
    iVar5 = (int)(short)piVar18[6];
    if (iVar5 < 0xee2) {
      uVar9 = uVar6 - 1;
      pbVar24 = (byte *)piVar18[0x19];
      if (uVar9 == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = 0;
        puVar15 = puVar25;
        pbVar22 = pbVar24;
        if (uVar6 <= uVar9) {
          uVar9 = uVar6;
        }
        do {
          uVar10 = uVar10 + 1;
          if (pbVar22[1] != 0) {
            puVar15[3] = puVar15[3] + 4;
          }
          uVar13 = puVar15[4];
          puVar15[4] = uVar13 * 8;
          puVar15[4] = uVar13 * 8 + (uint)*pbVar22;
          puVar15 = puVar15 + 8;
          pbVar22 = pbVar22 + 1;
        } while (uVar10 < uVar9);
        if (uVar6 <= uVar10) goto LAB_00024ef8;
      }
      do {
        uVar13 = uVar10 + 1;
        uVar9 = puVar25[uVar10 * 8 + 4];
        puVar25[uVar10 * 8 + 4] = uVar9 * 8;
        puVar25[uVar10 * 8 + 4] = uVar9 * 8 + (uint)pbVar24[uVar10];
        uVar10 = uVar13;
      } while (uVar13 < uVar6);
    }
  }
LAB_00024ef8:
  sVar3 = (short)(iVar5 / 1000);
  av_log(param_1,0x30,"Decoding file - v%d.%02d, compression level %u\n",(int)sVar3,
         (int)((short)((short)iVar5 + sVar3 * -1000) / 10),(short)piVar18[0x12]);
  iVar5 = avformat_new_stream(param_1,0);
  if (iVar5 != 0) {
    iVar16 = piVar18[0x15];
    uVar28 = 0;
    if (iVar16 != 0) {
      iVar23 = piVar18[0x13] * (iVar16 + -1) + piVar18[0x14];
      uVar28 = VectorShiftRight(CONCAT44(iVar23,iVar23),0x20);
    }
    iVar12 = piVar18[0x17];
    uVar1 = *(ushort *)(piVar18 + 0x16);
    iVar23 = *(int *)(iVar5 + 8);
    *(uint *)(iVar23 + 0x1a0) = (uint)*(ushort *)((int)piVar18 + 0x5a);
    *(undefined4 *)(iVar23 + 0x34) = 0x20455041;
    uVar6 = 0;
    *(int *)(iVar23 + 0x19c) = iVar12;
    *(uint *)(iVar23 + 0x318) = (uint)uVar1;
    *(undefined4 *)(iVar23 + 8) = 1;
    *(char **)(iVar23 + 0x30) = "_2.27";
    *(undefined8 *)(iVar5 + 0x38) = uVar28;
    *(int *)(iVar5 + 0x40) = iVar16;
    *(undefined4 *)(iVar5 + 0x44) = 0;
    *(undefined4 *)(iVar5 + 0x30) = 0;
    *(undefined4 *)(iVar5 + 0x34) = 0;
    avpriv_set_pts_info(iVar5,0x40);
    iVar16 = FUN_0009f3a4(*(undefined4 *)(iVar5 + 8),6);
    if (iVar16 == 0) {
      iVar16 = 0;
      **(undefined2 **)(*(int *)(iVar5 + 8) + 0x60) = (short)piVar18[6];
      *(short *)(*(int *)(*(int *)(iVar5 + 8) + 0x60) + 2) = (short)piVar18[0x12];
      *(undefined2 *)(*(int *)(*(int *)(iVar5 + 8) + 0x60) + 4) =
           *(undefined2 *)((int)piVar18 + 0x4a);
      uVar9 = 0;
      if (piVar18[0x15] != 0) {
        do {
          puVar14 = (undefined4 *)(piVar18[4] + uVar9 * 0x20);
          uVar9 = uVar9 + 1;
          puVar14[6] = uVar6;
          puVar14[7] = iVar16;
          av_add_index_entry(iVar5,puVar14,*puVar14,puVar14[1],uVar6,iVar16,0,0,1);
          bVar27 = CARRY4(uVar6,piVar18[0x13]);
          uVar6 = uVar6 + piVar18[0x13];
          iVar16 = iVar16 + (uint)bVar27;
        } while (uVar9 < (uint)piVar18[0x15]);
      }
      if (*(int *)(iVar19 + 0x58) == 0) {
        return 0;
      }
      FUN_000255c4(param_1);
      avio_seek(iVar19,extraout_r1_00,0,0,0);
      return 0;
    }
  }
  return 0xfffffff4;
}
