// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_0005d338、__stack_chk_fail，操作全局量 LAB_0005dcdc、LAB_0005d908，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005d604
// 地址：0x5d604
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005d604(uint *param_1,int param_2,int param_3,int *param_4,int param_5,short param_6)

{
  short sVar1;
  uint uVar2;
  short *psVar3;
  short *psVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 uVar7;
  short sVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  undefined4 *puVar19;
  short sVar20;
  short *psVar21;
  int iVar22;
  int *piVar23;
  uint *puVar24;
  undefined4 local_98;
  int local_90;
  uint auStack_80 [10];
  uint local_58;
  uint local_54 [10];
  int local_2c;

  local_2c = __stack_chk_guard;
  if (param_5 == 8000) {
    iVar17 = 8;
    local_90 = 1;
    local_98 = 0x50;
  }
  else {
    if (param_5 != 48000 && (param_5 != 16000 && param_5 != 32000)) {
      uVar7 = 0xffffffff;
      goto LAB_0005dcdc;
    }
    iVar17 = 0x10;
    local_90 = 0;
    local_98 = 0xa0;
  }
  if (param_3 != 0) {
    puVar19 = (undefined4 *)(param_2 + -4);
    piVar10 = param_4 + -1;
    iVar14 = 0;
    do {
      puVar19 = puVar19 + 1;
      piVar10 = piVar10 + 1;
      if ((void *)*puVar19 != (void *)*piVar10) {
        memcpy((void *)*piVar10,(void *)*puVar19,iVar17 * 0x14);
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 != param_3);
  }
  uVar2 = FUN_0005d338(param_1 + 0x24,*param_4,local_98);
  if (10 < *(short *)((int)param_1 + 0xea)) {
    uVar2 = (uVar2 * 3 - (int)(short)param_1[0x3b] & 0x3ffff) >> 2;
  }
  iVar14 = (int)(short)uVar2;
  if (iVar14 < 0x401) {
    if (iVar14 < 0) {
      sVar8 = 0;
    }
    else {
      sVar8 = (short)((iVar14 * -0x41 & 0x3ffffffU) >> 10);
    }
  }
  else {
    sVar8 = -0x41;
  }
  if (*(short *)((int)param_1 + 0x8e) != 3) {
    iVar14 = (int)(short)param_1[0x2f];
    if (iVar14 < 4000) {
      sVar8 = 0;
    }
    else if (iVar14 < 0x1fa0) {
      sVar8 = (short)(((int)sVar8 * (iVar14 + -4000) & 0xfffffffU) >> 0xc);
    }
    if (param_6 != 0) {
      sVar8 = 0;
    }
  }
  iVar14 = iVar17 * 2;
  psVar3 = (short *)*param_4;
  puVar24 = &local_58;
  puVar13 = auStack_80;
  puVar6 = puVar13;
  do {
    psVar21 = psVar3 + iVar17;
    uVar2 = 0;
    psVar4 = psVar3;
    do {
      psVar3 = psVar4 + 1;
      uVar16 = (int)*psVar4 * (int)*psVar4;
      if ((int)uVar2 < (int)uVar16) {
        uVar2 = uVar16;
      }
      psVar4 = psVar3;
    } while (psVar3 != psVar21);
    puVar18 = puVar6 + 1;
    *puVar6 = uVar2;
    puVar6 = puVar18;
  } while (puVar18 != puVar24);
  local_58 = param_1[2];
  uVar2 = param_1[1];
  puVar15 = local_54 + 9;
  uVar16 = *param_1;
  puVar6 = puVar13;
  puVar18 = puVar24;
  do {
    uVar5 = *puVar6;
    uVar2 = uVar2 + ((int)uVar2 >> 0x10) * -1000 + ((int)((uVar2 & 0xffff) * -1000) >> 0x10);
    if ((int)uVar2 < (int)uVar5) {
      uVar2 = uVar5;
    }
    if ((int)uVar16 < (int)uVar5) {
      uVar16 = uVar16 + ((int)(uVar5 - uVar16) >> 0x10) * 500 +
               ((int)((uVar5 - uVar16 & 0xffff) * 0x7d) >> 0xe);
      *param_1 = uVar16;
    }
    else {
      uVar16 = (int)sVar8 * ((int)uVar16 >> 0x10) + uVar16 +
               ((int)((uVar16 & 0xffff) * (int)sVar8) >> 0x10);
      *param_1 = uVar16;
    }
    if ((int)uVar2 < (int)uVar16) {
      uVar5 = uVar16;
    }
    else {
      uVar5 = uVar2;
    }
    if (uVar5 == 0) {
LAB_0005d908:
      sVar1 = 0x1f;
      iVar22 = 0x1e;
      iVar17 = 0x1f;
    }
    else {
      if ((uVar5 & 0xffff0000) == 0) {
        sVar1 = 0x10;
      }
      else {
        sVar1 = 0;
      }
      uVar11 = uVar5 << sVar1;
      if ((uVar11 & 0xff000000) == 0) {
        sVar1 = sVar1 + 8;
        uVar11 = uVar5 << sVar1;
      }
      if ((uVar11 & 0xf0000000) == 0) {
        sVar1 = sVar1 + 4;
        uVar11 = uVar5 << sVar1;
      }
      if ((uVar11 & 0xc0000000) == 0) {
        sVar1 = sVar1 + 2;
        uVar11 = uVar5 << sVar1;
      }
      if (-1 < (int)uVar11) {
        sVar1 = sVar1 + 1;
      }
      if (uVar5 == 0) goto LAB_0005d908;
      iVar17 = (int)sVar1;
      iVar22 = iVar17 + -1;
    }
    uVar5 = uVar5 << iVar17 & 0x7fffffff;
    puVar18 = puVar18 + 1;
    *puVar18 = param_1[iVar17 + 3] +
               ((int)((param_1[iVar22 + 3] - param_1[iVar17 + 3]) * (uVar5 >> 0x13)) >> 0xc);
    puVar6 = puVar6 + 1;
  } while (puVar18 != puVar15);
  param_1[1] = uVar2;
  if (uVar2 == 0) {
LAB_0005db84:
    sVar20 = 0x3e00;
    sVar8 = 0x1f;
  }
  else {
    if ((uVar2 & 0xffff0000) == 0) {
      sVar8 = 0x10;
    }
    else {
      sVar8 = 0;
    }
    uVar16 = uVar2 << sVar8;
    if ((uVar16 & 0xff000000) == 0) {
      sVar8 = sVar8 + 8;
      uVar16 = uVar2 << sVar8;
    }
    if ((uVar16 & 0xf0000000) == 0) {
      sVar8 = sVar8 + 4;
      uVar16 = uVar2 << sVar8;
    }
    if ((uVar16 & 0xc0000000) == 0) {
      sVar8 = sVar8 + 2;
      uVar16 = uVar2 << sVar8;
    }
    if (-1 < (int)uVar16) {
      sVar8 = sVar8 + 1;
    }
    if (uVar2 == 0) goto LAB_0005db84;
    sVar20 = sVar8 << 9;
  }
  iVar17 = (int)(short)(((1000 - (short)param_1[0x31]) - (sVar1 * 0x200 - (ushort)(uVar5 >> 0x16)))
                       + (sVar20 - (((ushort)((uVar2 << sVar8) >> 0x10) & 0x7fff) >> 6)));
  if (iVar17 < 0) {
    *(undefined2 *)(param_1 + 0x23) = 0;
  }
  else {
    iVar17 = (short)param_1[0x23] * 7 + iVar17 >> 3;
    sVar8 = (short)iVar17;
    *(short *)(param_1 + 0x23) = sVar8;
    if (0 < iVar17) {
      uVar2 = param_1[3];
      puVar6 = puVar24;
      if (sVar8 < 0x9c4) {
        iVar17 = (0x9c4 - sVar8 >> 5) + 0xb2;
      }
      else {
        iVar17 = 0xb2;
      }
      do {
        puVar6 = puVar6 + 1;
        iVar22 = *puVar6 - uVar2;
        if (iVar22 < 0x800001) {
          iVar22 = iVar17 * iVar22 >> 8;
        }
        else {
          iVar22 = iVar17 * (iVar22 >> 8);
        }
        *puVar6 = iVar22 + uVar2;
      } while (puVar6 != puVar15);
    }
  }
  do {
    puVar24 = puVar24 + 1;
    uVar2 = *puVar24;
    if ((int)uVar2 < 0x2d413cd) {
      uVar16 = 1;
      uVar5 = 10;
    }
    else {
      if ((uVar2 & 0xffff8000) == 0) {
        sVar8 = 0x10;
      }
      else {
        sVar8 = 0;
      }
      uVar16 = uVar2 << sVar8;
      if ((uVar16 & 0xff800000) == 0) {
        sVar8 = sVar8 + 8;
        uVar16 = uVar2 << sVar8;
      }
      if ((uVar16 & 0xf8000000) == 0) {
        sVar8 = sVar8 + 4;
        uVar16 = uVar2 << sVar8;
      }
      if ((uVar16 & 0xe0000000) == 0) {
        sVar8 = sVar8 + 2;
        uVar16 = uVar2 << sVar8;
      }
      if ((uVar16 & 0xc0000000) == 0) {
        sVar8 = sVar8 + 1;
      }
      uVar5 = (uint)(short)(0x10 - sVar8);
      uVar16 = 0xb - uVar5;
    }
    iVar17 = ((int)uVar2 >> (uVar5 & 0xff)) + 1;
    uVar2 = iVar17 * iVar17;
    if ((int)uVar16 < 0) {
      iVar17 = 0x7fff >> ((uVar5 - 0xb) * 2 & 0xff);
    }
    else {
      iVar17 = 0x7fff << ((uVar16 & 0x7f) << 1);
    }
    iVar22 = ((int)*puVar13 >> 0xc) + 1;
    while (iVar17 < iVar22 * ((int)uVar2 >> 0xd) + ((int)(iVar22 * (uVar2 & 0x1fff)) >> 0xd)) {
      uVar2 = *puVar24;
      if ((int)uVar2 < 0x800000) {
        iVar12 = uVar2 * 0xfd;
        if (iVar12 < 0) {
          iVar12 = iVar12 + 0xff;
        }
        uVar2 = iVar12 >> 8;
        *puVar24 = uVar2;
      }
      else {
        uVar2 = ((int)uVar2 >> 8) * 0xfd;
        *puVar24 = uVar2;
      }
      iVar12 = ((int)uVar2 >> (uVar5 & 0xff)) + 1;
      uVar2 = iVar12 * iVar12;
    }
    puVar13 = puVar13 + 1;
  } while (puVar15 != puVar24);
  puVar13 = local_54;
  do {
    puVar6 = puVar13 + 1;
    if ((int)*puVar6 < (int)*puVar13) {
      *puVar13 = *puVar6;
    }
    puVar13 = puVar6;
  } while (puVar15 != puVar6);
  iVar22 = 0;
  iVar17 = local_58 << 4;
  param_1[2] = local_54[9];
  do {
    if (param_3 != 0) {
      piVar10 = param_4;
      do {
        piVar23 = piVar10 + 1;
        iVar9 = *piVar10;
        iVar12 = (iVar17 + 0x7f >> 7) * (int)*(short *)(iVar9 + iVar22) >> 0x10;
        if (iVar12 < 0x1000) {
          if (iVar12 < -0x1000) {
            *(undefined2 *)(iVar9 + iVar22) = 0x8000;
          }
          else {
            *(undefined2 *)(iVar9 + iVar22) =
                 (short)((uint)((iVar17 >> 4) * (int)*(short *)(iVar9 + iVar22)) >> 0x10);
          }
        }
        else {
          *(undefined2 *)(iVar9 + iVar22) = 0x7fff;
        }
        piVar10 = piVar23;
      } while (piVar23 != param_4 + param_3);
    }
    iVar22 = iVar22 + 2;
    iVar17 = iVar17 + (local_54[0] - local_58 << local_90);
  } while (iVar14 != iVar22);
  puVar13 = local_54;
  iVar22 = 0;
  iVar17 = iVar14;
  while( true ) {
    puVar13 = puVar13 + 1;
    uVar2 = *puVar13;
    iVar12 = local_54[0] << 4;
    iVar9 = iVar17 + iVar14;
    do {
      if (param_3 != 0) {
        piVar10 = param_4;
        do {
          piVar23 = piVar10 + 1;
          *(short *)(*piVar10 + iVar17) =
               (short)((uint)((iVar12 >> 4) * (int)*(short *)(*piVar10 + iVar17)) >> 0x10);
          piVar10 = piVar23;
        } while (param_4 + param_3 != piVar23);
      }
      iVar17 = iVar17 + 2;
      iVar12 = iVar12 + (uVar2 - local_54[0] << local_90);
    } while (iVar17 != iVar9);
    iVar22 = iVar22 + 4;
    if (iVar22 == 0x24) break;
    local_54[0] = *puVar13;
    iVar17 = iVar9;
  }
  uVar7 = 0;
LAB_0005dcdc:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}
