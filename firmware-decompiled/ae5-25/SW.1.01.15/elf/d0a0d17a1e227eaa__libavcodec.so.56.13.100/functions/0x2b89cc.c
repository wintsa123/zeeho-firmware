// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、depth、rate、configuration、FUN_003e7d00，使用字符串 "PCM packet too small "，并访问全局量 DAT_004e9504，根据条件分支处理。
// 名称：FUN_002b89cc
// 地址：0x2b89cc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

byte * FUN_002b89cc(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  byte *pbVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  byte bVar6;
  undefined4 uVar7;
  Elf32_Rel *pEVar8;
  uint uVar9;
  int iVar10;
  ushort *puVar11;
  ushort *puVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  ushort *puVar17;
  ushort *puVar18;
  bool bVar19;

  iVar13 = *(int *)(param_4 + 0x18);
  iVar16 = *(int *)(param_4 + 0x1c);
  if (iVar16 < 4) {
    av_log(param_1,0x10,"PCM packet too small\n",param_4,param_4);
    return (byte *)0xbebbb1b7;
  }
  bVar1 = *(byte *)(iVar13 + 2);
  uVar15 = (uint)(byte)(&DAT_004e9504)[*(byte *)(iVar13 + 3) >> 6];
  *(uint *)(param_1 + 0x318) = uVar15;
  if ((uVar15 & 0xf7) != 0x10) {
    av_log(param_1,0x10,"unsupported sample depth (%d)\n",uVar15,param_4);
    return (byte *)0xbebbb1b7;
  }
  if (uVar15 == 0x10) {
    uVar7 = 1;
  }
  else {
    *(uint *)(param_1 + 0x31c) = uVar15;
    uVar7 = 2;
  }
  *(undefined4 *)(param_1 + 0x1a4) = uVar7;
  bVar6 = *(byte *)(iVar13 + 2) & 0xf;
  if (bVar6 == 4) {
    pEVar8 = __DT_REL + 0x303;
    *(undefined4 *)(param_1 + 0x19c) = 96000;
  }
  else if (bVar6 == 5) {
    pEVar8 = (Elf32_Rel *)&DAT_0002ee00;
    *(undefined **)(param_1 + 0x19c) = &DAT_0002ee00;
  }
  else {
    if (bVar6 != 1) {
      *(undefined4 *)(param_1 + 0x19c) = 0;
      av_log(param_1,0x10,"reserved sample rate (%d)\n",*(byte *)(iVar13 + 2) & 0xf,param_4);
      return (byte *)0xbebbb1b7;
    }
    pEVar8 = (Elf32_Rel *)0xbb80;
    *(undefined4 *)(param_1 + 0x19c) = 48000;
  }
  uVar9 = (uint)(bVar1 >> 4);
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  uVar14 = (uint)(byte)(&DAT_004e9548)[uVar9];
  *(undefined4 *)(param_1 + 0x1c0) = *(undefined4 *)(&DAT_004e9508 + uVar9 * 4);
  *(uint *)(param_1 + 0x1a0) = uVar14;
  if (uVar14 == 0) {
    av_log(param_1,0x10,"reserved channel configuration (%d)\n",uVar9,param_4);
    return (byte *)0xbebbb1b7;
  }
  uVar9 = uVar14 + 1 & 0xfffffffe;
  iVar16 = iVar16 + -4;
  if (*(int *)(param_1 + 0x1a4) == 1) {
    iVar4 = 0x10;
  }
  else {
    iVar4 = 0x18;
  }
  *(uint *)(param_1 + 0x48) = uVar15 * (int)pEVar8 * uVar9;
  iVar4 = FUN_003e7d00(iVar16,uVar9 * iVar4 >> 3);
  param_2[0x13] = iVar4;
  pbVar2 = (byte *)FUN_00340694(param_1,param_2,0);
  if ((int)pbVar2 < 0) {
    return pbVar2;
  }
  puVar17 = (ushort *)(iVar13 + 4);
  if (iVar4 == 0) {
LAB_002b8c4e:
    pbVar2 = (byte *)0x4;
    goto LAB_002b8c50;
  }
  uVar15 = *(uint *)(param_1 + 0x1c0);
  iVar10 = *(int *)(param_1 + 0x1c4);
  puVar18 = (ushort *)*param_2;
  if (iVar10 == 0 && uVar15 == 0x60f) {
    if (*(int *)(param_1 + 0x1a4) == 1) {
      iVar13 = iVar4;
      do {
        iVar13 = iVar13 + -1;
        *puVar18 = *puVar17 << 8 | *puVar17 >> 8;
        puVar18[1] = puVar17[1] << 8 | puVar17[1] >> 8;
        puVar18[2] = puVar17[2] << 8 | puVar17[2] >> 8;
        puVar18[4] = puVar17[3] << 8 | puVar17[3] >> 8;
        puVar18[5] = puVar17[4] << 8 | puVar17[4] >> 8;
        puVar18[3] = puVar17[5] << 8 | puVar17[5] >> 8;
        puVar17 = puVar17 + 6;
        puVar18 = puVar18 + 6;
      } while (iVar13 != 0);
      pbVar2 = (byte *)(iVar4 * 0xc + 4);
      goto LAB_002b8c50;
    }
    iVar4 = iVar4 * 0x12;
    iVar16 = iVar13 + 0x16;
    do {
      iVar10 = iVar16 + 0x12;
      *(uint *)puVar18 =
           ((uint)*(byte *)(iVar16 + -0x11) << 8 | (uint)*(byte *)(iVar16 + -0x12) << 0x10 |
           (uint)*(byte *)(iVar16 + -0x10)) << 8;
      *(uint *)(puVar18 + 2) =
           ((uint)*(byte *)(iVar16 + -0xe) << 8 | (uint)*(byte *)(iVar16 + -0xf) << 0x10 |
           (uint)*(byte *)(iVar16 + -0xd)) << 8;
      *(uint *)(puVar18 + 4) =
           ((uint)*(byte *)(iVar16 + -0xb) << 8 | (uint)*(byte *)(iVar16 + -0xc) << 0x10 |
           (uint)*(byte *)(iVar16 + -10)) << 8;
      *(uint *)(puVar18 + 8) =
           ((uint)*(byte *)(iVar16 + -8) << 8 | (uint)*(byte *)(iVar16 + -9) << 0x10 |
           (uint)*(byte *)(iVar16 + -7)) << 8;
      *(uint *)(puVar18 + 10) =
           ((uint)*(byte *)(iVar16 + -5) << 8 | (uint)*(byte *)(iVar16 + -6) << 0x10 |
           (uint)*(byte *)(iVar16 + -4)) << 8;
      *(uint *)(puVar18 + 6) =
           ((uint)*(byte *)(iVar16 + -2) << 8 | (uint)*(byte *)(iVar16 + -3) << 0x10 |
           (uint)*(byte *)(iVar16 + -1)) << 8;
      iVar16 = iVar10;
      puVar18 = puVar18 + 0xc;
    } while (iVar13 + 0x16 + iVar4 != iVar10);
LAB_002b8c3c:
    pbVar2 = (byte *)(iVar4 + 4);
  }
  else {
    bVar19 = iVar10 == 0;
    if (iVar10 == 0) {
      bVar19 = uVar15 < 0x610;
    }
    puVar12 = puVar17;
    if (bVar19) {
      if (iVar10 != 0 || uVar15 != 0x103) {
        bVar19 = iVar10 == 0;
        if (iVar10 == 0) {
          bVar19 = uVar15 < 0x104;
        }
        if (bVar19) {
          if ((iVar10 == 0 && uVar15 == 4) || (iVar10 == 0 && uVar15 == 7)) goto LAB_002b8c8c;
          if (iVar10 != 0 || uVar15 != 3) goto LAB_002b8c4e;
        }
        else if (iVar10 != 0 || uVar15 != 0x603) {
          if (iVar10 == 0 && uVar15 == 0x607) goto LAB_002b8c8c;
          if (iVar10 != 0 || uVar15 != 0x107) goto LAB_002b8c4e;
        }
        iVar16 = uVar9 * iVar4;
        if (*(int *)(param_1 + 0x1a4) != 1) {
          pbVar2 = (byte *)(iVar16 * 3 + 4);
          do {
            puVar12 = (ushort *)((int)puVar17 + 3);
            *(uint *)puVar18 =
                 ((uint)*(byte *)((int)puVar17 + 1) << 8 | (uint)(byte)*puVar17 << 0x10 |
                 (uint)(byte)puVar17[1]) << 8;
            puVar17 = puVar12;
            puVar18 = puVar18 + 2;
          } while (puVar12 != (ushort *)(pbVar2 + iVar13));
          goto LAB_002b8c50;
        }
        iVar4 = iVar16 * 2;
        puVar12 = puVar18;
        do {
          puVar3 = puVar12 + 1;
          *puVar12 = *puVar17 << 8 | *puVar17 >> 8;
          puVar17 = puVar17 + 1;
          puVar12 = puVar3;
        } while (puVar3 != puVar18 + iVar16);
        goto LAB_002b8c3c;
      }
LAB_002b8c8c:
      if (*(int *)(param_1 + 0x1a4) == 1) {
        iVar13 = *(int *)(param_1 + 0x1a0);
        puVar18 = puVar18 + iVar13;
        do {
          puVar3 = puVar12;
          puVar11 = puVar18 + -iVar13;
          do {
            puVar5 = puVar11 + 1;
            *puVar11 = *puVar3 << 8 | *puVar3 >> 8;
            puVar3 = puVar3 + 1;
            puVar11 = puVar5;
          } while (puVar5 != puVar18);
          puVar12 = puVar12 + iVar13;
          puVar18 = puVar18 + -iVar13 + iVar13 * 2;
          pbVar2 = (byte *)((int)puVar17 + (iVar16 - (int)puVar12));
          if (pbVar2 < (byte *)0x3) {
            puVar12 = (ushort *)((int)puVar12 + (int)pbVar2);
          }
          else {
            puVar12 = puVar12 + 1;
          }
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      else {
        do {
          iVar13 = *(int *)(param_1 + 0x1a0);
          puVar3 = puVar18;
          puVar11 = puVar12;
          do {
            puVar5 = puVar11;
            puVar11 = (ushort *)((int)puVar5 + 3);
            *(uint *)puVar3 =
                 ((uint)*(byte *)((int)puVar5 + 1) << 8 | (uint)(byte)*puVar5 << 0x10 |
                 (uint)(byte)puVar5[1]) << 8;
            puVar3 = puVar3 + 2;
          } while (puVar11 != (ushort *)(iVar13 * 3 + (int)puVar12));
          pbVar2 = (byte *)((int)puVar17 + (iVar16 - (int)puVar11));
          puVar18 = puVar18 + iVar13 * 2;
          if (pbVar2 < (byte *)0x4) {
            puVar12 = (ushort *)((int)puVar11 + (int)pbVar2);
          }
          else {
            puVar12 = puVar5 + 3;
          }
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
    else {
      if (iVar10 != 0 || uVar15 != 0x637) {
        if (iVar10 != 0 || uVar15 != 0x63f) goto LAB_002b8c4e;
        if (*(int *)(param_1 + 0x1a4) == 1) {
          iVar13 = iVar4;
          do {
            iVar13 = iVar13 + -1;
            *puVar18 = *puVar17 << 8 | *puVar17 >> 8;
            puVar18[1] = puVar17[1] << 8 | puVar17[1] >> 8;
            puVar18[2] = puVar17[2] << 8 | puVar17[2] >> 8;
            puVar18[6] = puVar17[3] << 8 | puVar17[3] >> 8;
            puVar18[4] = puVar17[4] << 8 | puVar17[4] >> 8;
            puVar18[5] = puVar17[5] << 8 | puVar17[5] >> 8;
            puVar18[7] = puVar17[6] << 8 | puVar17[6] >> 8;
            puVar18[3] = puVar17[7] << 8 | puVar17[7] >> 8;
            puVar17 = puVar17 + 8;
            puVar18 = puVar18 + 8;
          } while (iVar13 != 0);
          pbVar2 = (byte *)(iVar4 * 0x10 + 4);
          goto LAB_002b8c50;
        }
        iVar16 = iVar4;
        iVar13 = iVar13 + 0x1c;
        do {
          iVar16 = iVar16 + -1;
          *(uint *)puVar18 =
               ((uint)*(byte *)(iVar13 + -0x17) << 8 | (uint)*(byte *)(iVar13 + -0x18) << 0x10 |
               (uint)*(byte *)(iVar13 + -0x16)) << 8;
          *(uint *)(puVar18 + 2) =
               ((uint)*(byte *)(iVar13 + -0x14) << 8 | (uint)*(byte *)(iVar13 + -0x15) << 0x10 |
               (uint)*(byte *)(iVar13 + -0x13)) << 8;
          *(uint *)(puVar18 + 4) =
               ((uint)*(byte *)(iVar13 + -0x11) << 8 | (uint)*(byte *)(iVar13 + -0x12) << 0x10 |
               (uint)*(byte *)(iVar13 + -0x10)) << 8;
          *(uint *)(puVar18 + 0xc) =
               ((uint)*(byte *)(iVar13 + -0xe) << 8 | (uint)*(byte *)(iVar13 + -0xf) << 0x10 |
               (uint)*(byte *)(iVar13 + -0xd)) << 8;
          *(uint *)(puVar18 + 8) =
               ((uint)*(byte *)(iVar13 + -0xb) << 8 | (uint)*(byte *)(iVar13 + -0xc) << 0x10 |
               (uint)*(byte *)(iVar13 + -10)) << 8;
          *(uint *)(puVar18 + 10) =
               ((uint)*(byte *)(iVar13 + -8) << 8 | (uint)*(byte *)(iVar13 + -9) << 0x10 |
               (uint)*(byte *)(iVar13 + -7)) << 8;
          *(uint *)(puVar18 + 0xe) =
               ((uint)*(byte *)(iVar13 + -5) << 8 | (uint)*(byte *)(iVar13 + -6) << 0x10 |
               (uint)*(byte *)(iVar13 + -4)) << 8;
          *(uint *)(puVar18 + 6) =
               ((uint)*(byte *)(iVar13 + -2) << 8 | (uint)*(byte *)(iVar13 + -3) << 0x10 |
               (uint)*(byte *)(iVar13 + -1)) << 8;
          iVar13 = iVar13 + 0x18;
          puVar18 = puVar18 + 0x10;
        } while (iVar16 != 0);
        iVar4 = iVar4 * 0x18;
        goto LAB_002b8c3c;
      }
      puVar3 = puVar17;
      if (*(int *)(param_1 + 0x1a4) == 1) {
        puVar3 = puVar18 + 7;
        do {
          puVar5 = puVar3 + 7;
          puVar3[-7] = *puVar12 << 8 | *puVar12 >> 8;
          pbVar2 = (byte *)((int)puVar17 + (iVar16 - (int)(puVar12 + 7)));
          puVar3[-6] = puVar12[1] << 8 | puVar12[1] >> 8;
          puVar3[-5] = puVar12[2] << 8 | puVar12[2] >> 8;
          puVar3[-2] = puVar12[3] << 8 | puVar12[3] >> 8;
          puVar3[-4] = puVar12[4] << 8 | puVar12[4] >> 8;
          puVar3[-3] = puVar12[5] << 8 | puVar12[5] >> 8;
          puVar11 = puVar12 + 6;
          if (pbVar2 < (byte *)0x3) {
            puVar12 = (ushort *)((int)(puVar12 + 7) + (int)pbVar2);
          }
          else {
            puVar12 = puVar12 + 8;
          }
          puVar3[-1] = *puVar11 << 8 | *puVar11 >> 8;
          puVar3 = puVar5;
        } while (puVar18 + 7 + iVar4 * 7 != puVar5);
      }
      else {
        do {
          pbVar2 = (byte *)((int)puVar17 + (iVar16 - ((int)puVar3 + 0x15)));
          *(uint *)puVar18 =
               ((uint)*(byte *)((int)puVar3 + 1) << 8 | (uint)(byte)*puVar3 << 0x10 |
               (uint)(byte)puVar3[1]) << 8;
          *(uint *)(puVar18 + 2) =
               ((uint)(byte)puVar3[2] << 8 | (uint)*(byte *)((int)puVar3 + 3) << 0x10 |
               (uint)*(byte *)((int)puVar3 + 5)) << 8;
          *(uint *)(puVar18 + 4) =
               ((uint)*(byte *)((int)puVar3 + 7) << 8 | (uint)(byte)puVar3[3] << 0x10 |
               (uint)(byte)puVar3[4]) << 8;
          *(uint *)(puVar18 + 10) =
               ((uint)(byte)puVar3[5] << 8 | (uint)*(byte *)((int)puVar3 + 9) << 0x10 |
               (uint)*(byte *)((int)puVar3 + 0xb)) << 8;
          *(uint *)(puVar18 + 6) =
               ((uint)*(byte *)((int)puVar3 + 0xd) << 8 | (uint)(byte)puVar3[6] << 0x10 |
               (uint)(byte)puVar3[7]) << 8;
          *(uint *)(puVar18 + 8) =
               ((uint)(byte)puVar3[8] << 8 | (uint)*(byte *)((int)puVar3 + 0xf) << 0x10 |
               (uint)*(byte *)((int)puVar3 + 0x11)) << 8;
          if (pbVar2 < (byte *)0x4) {
            puVar12 = (ushort *)((byte *)((int)puVar3 + 0x15) + (int)pbVar2);
          }
          else {
            puVar12 = puVar3 + 0xc;
          }
          iVar4 = iVar4 + -1;
          *(uint *)(puVar18 + 0xc) =
               ((uint)*(byte *)((int)puVar3 + 0x13) << 8 | (uint)(byte)puVar3[9] << 0x10 |
               (uint)(byte)puVar3[10]) << 8;
          puVar3 = puVar12;
          puVar18 = puVar18 + 0xe;
        } while (iVar4 != 0);
      }
    }
    pbVar2 = (byte *)((int)puVar12 + (4 - (int)puVar17));
  }
LAB_002b8c50:
  *param_3 = 1;
  return pbVar2;
}
