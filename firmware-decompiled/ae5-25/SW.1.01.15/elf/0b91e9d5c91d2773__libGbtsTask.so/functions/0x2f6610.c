// 功能：实现 sbc_encoder_derive_bit_allocation_8：处理相关业务逻辑；调用 __stack_chk_fail、SBORROW4，操作全局量 LAB_002f695c、LAB_002f68d0，根据条件分支处理，包含循环遍历。
// 名称：sbc_encoder_derive_bit_allocation_8
// 地址：0x2f6610
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_encoder_derive_bit_allocation_8(int param_1)

{
  char cVar1;
  byte bVar2;
  uint *puVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  int *piVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  short *psVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined1 uVar20;
  uint uVar21;
  int iVar22;
  undefined1 uVar23;
  int iVar24;
  undefined1 uVar25;
  int iVar26;
  undefined1 uVar27;
  byte *pbVar28;
  int iVar29;
  undefined1 uVar30;
  int iVar31;
  int iVar32;
  undefined1 uVar33;
  int iVar34;
  undefined1 uVar35;
  uint uVar36;
  int iVar37;
  bool bVar38;
  byte *local_8c;
  int local_84;
  uint uStack_70;
  int local_6c [7];
  uint local_50 [8];
  uint local_30 [3];

  uVar16 = (uint)*(byte *)(param_1 + 0x773);
  cVar1 = *(char *)(param_1 + 0x774);
  local_30[1] = __stack_chk_guard;
  if (*(byte *)(param_1 + 0x772) - 2 < 2) {
    if (cVar1 == '\x01') {
      pbVar12 = (byte *)(param_1 + 0x770);
      pbVar28 = (byte *)(param_1 + 0x768);
      puVar9 = local_30 + 1;
      uVar36 = 0;
      do {
        pbVar12 = pbVar12 + -1;
        uVar11 = (uint)*pbVar12;
        puVar9 = puVar9 + -1;
        *puVar9 = uVar11;
        if (uVar36 < uVar11) {
          uVar36 = uVar11;
        }
      } while (pbVar12 != pbVar28);
      puVar9 = local_50 + 1;
      do {
        pbVar28 = pbVar28 + -1;
        uVar11 = (uint)*pbVar28;
        puVar9 = puVar9 + -1;
        *puVar9 = uVar11;
        if (uVar36 < uVar11) {
          uVar36 = uVar11;
        }
      } while (pbVar28 != (byte *)(param_1 + 0x760));
    }
    else {
      uVar36 = 0;
      bVar2 = *(byte *)(param_1 + 0x770);
      iVar17 = 1;
      while( true ) {
        iVar18 = (iVar17 + 0xed) * 8;
        pbVar12 = (byte *)(iVar18 + param_1);
        puVar9 = local_50 + iVar17 * 8;
        psVar15 = (short *)(offset8 + (uint)bVar2 * 0x10 + 0xe);
        do {
          pbVar12 = pbVar12 + -1;
          if (*pbVar12 == 0) {
            uVar11 = 0xfffffffb;
            *puVar9 = 0xfffffffb;
          }
          else {
            uVar11 = (uint)*pbVar12 - (int)*psVar15;
            if ((int)uVar11 < 1) {
              *puVar9 = uVar11;
            }
            else {
              uVar11 = (int)uVar11 >> 1;
              *puVar9 = uVar11;
            }
          }
          puVar9 = puVar9 + -1;
          if ((int)uVar36 < (int)uVar11) {
            uVar36 = uVar11;
          }
          psVar15 = psVar15 + -1;
        } while (pbVar12 != (byte *)(iVar18 + -8 + param_1));
        if (iVar17 == 0) break;
        iVar17 = 0;
      }
    }
    iVar5 = 0;
    uVar11 = 0;
    iVar18 = uVar36 + 0xf;
    uVar13 = (uint)*(byte *)(param_1 + 0x776);
    iVar14 = uVar16 - 1;
    iVar17 = uVar36 + 1;
    do {
      uVar11 = uVar11 + iVar5;
      iVar5 = 0;
      piVar10 = local_6c + uVar16 * 8;
      iVar22 = iVar14;
      do {
        iVar32 = piVar10[-8];
        iVar31 = piVar10[-7];
        iVar29 = piVar10[-6];
        iVar34 = piVar10[-5];
        iVar37 = piVar10[-4];
        iVar26 = piVar10[-3];
        iVar24 = piVar10[-2];
        iVar19 = piVar10[-1];
        if (iVar17 < iVar32) {
          if (iVar32 <= iVar18) {
            iVar5 = iVar5 + 1;
          }
          if (iVar31 <= iVar17) goto LAB_002f695c;
LAB_002f68d0:
          if (iVar31 <= iVar18) {
            iVar5 = iVar5 + 1;
          }
          if (iVar29 <= iVar17) goto LAB_002f6966;
LAB_002f68da:
          if (iVar29 <= iVar18) {
            iVar5 = iVar5 + 1;
          }
          if (iVar34 <= iVar17) goto LAB_002f6970;
LAB_002f68e4:
          if (iVar34 <= iVar18) {
            iVar5 = iVar5 + 1;
          }
          if (iVar37 <= iVar17) goto LAB_002f697a;
LAB_002f68ee:
          if (iVar37 <= iVar18) {
            iVar5 = iVar5 + 1;
          }
          if (iVar26 <= iVar17) goto LAB_002f6984;
LAB_002f68f8:
          if (iVar26 <= iVar18) {
            iVar5 = iVar5 + 1;
          }
          if (iVar24 <= iVar17) goto LAB_002f698e;
LAB_002f6902:
          if (iVar24 <= iVar18) {
            iVar5 = iVar5 + 1;
          }
          if (iVar19 <= iVar17) goto LAB_002f6998;
LAB_002f690c:
          if (iVar19 <= iVar18) {
            iVar5 = iVar5 + 1;
          }
        }
        else {
          if (iVar32 == iVar17) {
            iVar5 = iVar5 + 2;
          }
          if (iVar17 < iVar31) goto LAB_002f68d0;
LAB_002f695c:
          if (iVar31 == iVar17) {
            iVar5 = iVar5 + 2;
          }
          if (iVar17 < iVar29) goto LAB_002f68da;
LAB_002f6966:
          if (iVar29 == iVar17) {
            iVar5 = iVar5 + 2;
          }
          if (iVar17 < iVar34) goto LAB_002f68e4;
LAB_002f6970:
          if (iVar34 == iVar17) {
            iVar5 = iVar5 + 2;
          }
          if (iVar17 < iVar37) goto LAB_002f68ee;
LAB_002f697a:
          if (iVar37 == iVar17) {
            iVar5 = iVar5 + 2;
          }
          if (iVar17 < iVar26) goto LAB_002f68f8;
LAB_002f6984:
          if (iVar26 == iVar17) {
            iVar5 = iVar5 + 2;
          }
          if (iVar17 < iVar24) goto LAB_002f6902;
LAB_002f698e:
          if (iVar24 == iVar17) {
            iVar5 = iVar5 + 2;
          }
          if (iVar17 < iVar19) goto LAB_002f690c;
LAB_002f6998:
          if (iVar19 == iVar17) {
            iVar5 = iVar5 + 2;
          }
        }
        iVar22 = iVar22 + -1;
        piVar10 = piVar10 + -8;
      } while (-1 < iVar22);
      iVar18 = iVar18 + -1;
      iVar22 = iVar17 + -1;
      if ((int)uVar13 <= (int)(uVar11 + iVar5)) goto LAB_002f69a0;
      iVar17 = iVar22;
    } while( true );
  }
  if ((*(byte *)(param_1 + 0x772) < 2) && (uVar16 != 0)) {
    uVar36 = 0;
    local_84 = 0;
    pbVar28 = (byte *)(param_1 + 0x768);
    local_8c = (byte *)(param_1 + 0x760);
    pbVar12 = (byte *)(param_1 + 0x750);
    puVar9 = &uStack_70;
LAB_002f6682:
    if (cVar1 == '\x01') {
      puVar7 = puVar9;
      pbVar4 = local_8c;
      do {
        pbVar6 = pbVar4 + 1;
        uVar11 = (uint)*pbVar4;
        puVar7 = puVar7 + 1;
        *puVar7 = uVar11;
        if ((int)uVar36 < (int)uVar11) {
          uVar36 = uVar11;
        }
        pbVar4 = pbVar6;
      } while (pbVar6 != pbVar28);
    }
    else {
      psVar15 = (short *)(offset8 + (uint)*(byte *)(param_1 + 0x770) * 0x10);
      pbVar4 = local_8c;
      puVar7 = puVar9;
      do {
        puVar7 = puVar7 + 1;
        pbVar6 = pbVar4 + 1;
        if (*pbVar4 == 0) {
          uVar11 = 0xfffffffb;
          *puVar7 = 0xfffffffb;
        }
        else {
          uVar11 = (uint)*pbVar4 - (int)*psVar15;
          if ((int)uVar11 < 1) {
            *puVar7 = uVar11;
          }
          else {
            uVar11 = (int)uVar11 >> 1;
            *puVar7 = uVar11;
          }
        }
        if ((int)uVar36 < (int)uVar11) {
          uVar36 = uVar11;
        }
        psVar15 = psVar15 + 1;
        pbVar4 = pbVar6;
      } while (pbVar6 != pbVar28);
    }
    iVar17 = 0;
    uVar11 = 0;
    uVar8 = (uint)*(byte *)(param_1 + 0x776);
    puVar7 = puVar9 + 8;
    uVar13 = uVar36 + 1;
    do {
      uVar11 = uVar11 + iVar17;
      iVar17 = 0;
      puVar3 = puVar9;
      do {
        while( true ) {
          puVar3 = puVar3 + 1;
          uVar21 = *puVar3;
          if ((int)uVar13 < (int)uVar21) break;
          if (uVar13 == uVar21) {
            iVar17 = iVar17 + 2;
          }
          if (puVar3 == puVar7) goto LAB_002f6724;
        }
        if ((int)uVar21 <= (int)(uVar13 + 0xe)) {
          iVar17 = iVar17 + 1;
        }
      } while (puVar3 != puVar7);
LAB_002f6724:
      uVar21 = uVar13 - 1;
      if ((int)uVar8 <= (int)(uVar11 + iVar17)) goto LAB_002f6732;
      uVar13 = uVar21;
    } while( true );
  }
LAB_002f664c:
  if (local_30[1] != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
LAB_002f69a0:
  if (uVar13 == uVar11 + iVar5) {
    iVar22 = iVar17 + -2;
    uVar11 = uVar13;
  }
  piVar10 = local_6c + iVar14 * 8;
  iVar17 = param_1 + iVar14 * 8;
  do {
    uVar36 = piVar10[7] - iVar22;
    uVar16 = uVar36;
    if ((int)uVar36 < 2) {
      uVar16 = 0;
    }
    if (1 < (int)uVar36) {
      if ((int)uVar16 < 0x10) {
        uVar16 = uVar16 & 0xff;
      }
      else {
        uVar16 = 0x10;
      }
    }
    iVar18 = piVar10[6] - iVar22;
    if (iVar18 < 2) {
      uVar20 = 0;
    }
    else if (iVar18 < 0x10) {
      uVar20 = (undefined1)iVar18;
    }
    else {
      uVar20 = 0x10;
    }
    iVar18 = piVar10[5] - iVar22;
    if (iVar18 < 2) {
      uVar23 = 0;
    }
    else if (iVar18 < 0x10) {
      uVar23 = (undefined1)iVar18;
    }
    else {
      uVar23 = 0x10;
    }
    iVar18 = piVar10[4] - iVar22;
    if (iVar18 < 2) {
      uVar25 = 0;
    }
    else if (iVar18 < 0x10) {
      uVar25 = (undefined1)iVar18;
    }
    else {
      uVar25 = 0x10;
    }
    iVar18 = piVar10[3] - iVar22;
    if (iVar18 < 2) {
      uVar35 = 0;
    }
    else if (iVar18 < 0x10) {
      uVar35 = (undefined1)iVar18;
    }
    else {
      uVar35 = 0x10;
    }
    iVar18 = piVar10[2] - iVar22;
    if (iVar18 < 2) {
      uVar33 = 0;
    }
    else if (iVar18 < 0x10) {
      uVar33 = (undefined1)iVar18;
    }
    else {
      uVar33 = 0x10;
    }
    iVar18 = piVar10[1] - iVar22;
    if (iVar18 < 2) {
      uVar27 = 0;
    }
    else if (iVar18 < 0x10) {
      uVar27 = (undefined1)iVar18;
    }
    else {
      uVar27 = 0x10;
    }
    iVar18 = *piVar10 - iVar22;
    if (iVar18 < 2) {
      uVar30 = 0;
    }
    else if (iVar18 < 0x10) {
      uVar30 = (undefined1)iVar18;
    }
    else {
      uVar30 = 0x10;
    }
    iVar14 = iVar14 + -1;
    *(undefined1 *)(iVar17 + 0x750) = uVar30;
    *(undefined1 *)(iVar17 + 0x751) = uVar27;
    piVar10 = piVar10 + -8;
    *(undefined1 *)(iVar17 + 0x752) = uVar33;
    *(undefined1 *)(iVar17 + 0x753) = uVar35;
    *(undefined1 *)(iVar17 + 0x754) = uVar25;
    *(undefined1 *)(iVar17 + 0x755) = uVar23;
    *(undefined1 *)(iVar17 + 0x756) = uVar20;
    *(char *)(iVar17 + 0x757) = (char)uVar16;
    iVar17 = iVar17 + -8;
  } while (-1 < iVar14);
  if ((int)uVar11 < (int)uVar13) {
    iVar17 = 0;
    iVar18 = 0;
    do {
      iVar5 = param_1 + iVar18 * 8 + iVar17;
      if (*(byte *)(iVar5 + 0x750) - 2 < 0xe) {
        uVar11 = uVar11 + 1;
        *(byte *)(iVar5 + 0x750) = *(byte *)(iVar5 + 0x750) + 1;
      }
      else if ((local_6c[iVar18 * 8 + iVar17] == iVar22 + 1) && ((int)(uVar11 + 1) < (int)uVar13)) {
        uVar11 = uVar11 + 2;
        *(undefined1 *)(iVar5 + 0x750) = 2;
      }
      if (iVar18 != 0) {
        iVar17 = iVar17 + 1;
      }
      bVar38 = SBORROW4(iVar17,7);
      iVar5 = iVar17 + -7;
      if (iVar17 < 8) {
        bVar38 = SBORROW4(uVar11,uVar13);
        iVar5 = uVar11 - uVar13;
      }
      iVar18 = 1 - iVar18;
    } while (iVar5 < 0 != bVar38);
    iVar17 = 0;
    if ((int)uVar11 < (int)uVar13) {
      iVar18 = iVar17;
      do {
        iVar5 = param_1 + iVar17 * 8 + iVar18;
        bVar2 = *(byte *)(iVar5 + 0x750);
        if (bVar2 < 0x10) {
          uVar11 = uVar11 + 1;
          *(byte *)(iVar5 + 0x750) = bVar2 + 1;
        }
        if (iVar17 != 0) {
          iVar18 = iVar18 + 1;
        }
        bVar38 = SBORROW4(iVar18,7);
        iVar5 = iVar18 + -7;
        if (iVar18 < 8) {
          bVar38 = SBORROW4(uVar11,uVar13);
          iVar5 = uVar11 - uVar13;
        }
        iVar17 = 1 - iVar17;
      } while (iVar5 < 0 != bVar38);
    }
  }
  goto LAB_002f664c;
LAB_002f6732:
  if (uVar8 == uVar11 + iVar17) {
    uVar21 = uVar13 - 2;
    uVar11 = uVar8;
  }
  pbVar4 = pbVar12;
  puVar3 = puVar9;
  do {
    puVar3 = puVar3 + 1;
    if ((int)(uVar21 + 1) < (int)*puVar3) {
      iVar17 = *puVar3 - uVar21;
      if (0xf < iVar17) {
        iVar17 = 0x10;
      }
      *pbVar4 = (byte)iVar17;
    }
    else {
      *pbVar4 = 0;
    }
    pbVar4 = pbVar4 + 1;
  } while (pbVar4 != pbVar12 + 8);
  if ((int)uVar11 < (int)uVar8) {
    iVar17 = 0;
    pbVar4 = pbVar12;
    do {
      if (*pbVar4 - 2 < 0xe) {
        uVar11 = uVar11 + 1;
        *pbVar4 = *pbVar4 + 1;
      }
      else if ((puVar9[iVar17 + 1] == uVar21 + 1) && ((int)(uVar11 + 1) < (int)uVar8)) {
        uVar11 = uVar11 + 2;
        *pbVar4 = 2;
      }
      iVar5 = iVar17 + 1;
      bVar38 = SBORROW4(iVar5,7);
      iVar18 = iVar17 + -6;
      if (iVar5 < 8) {
        bVar38 = SBORROW4(uVar11,uVar8);
        iVar18 = uVar11 - uVar8;
      }
      iVar17 = iVar5;
      pbVar4 = pbVar4 + 1;
    } while (iVar18 < 0 != bVar38);
    iVar17 = 0;
    pbVar4 = pbVar12;
    if ((int)uVar11 < (int)uVar8) {
      do {
        iVar18 = iVar17 + 1;
        if (*pbVar4 < 0x10) {
          uVar11 = uVar11 + 1;
          *pbVar4 = *pbVar4 + 1;
        }
        bVar38 = SBORROW4(iVar18,7);
        iVar5 = iVar17 + -6;
        if (iVar18 < 8) {
          bVar38 = SBORROW4(uVar11,uVar8);
          iVar5 = uVar11 - uVar8;
        }
        iVar17 = iVar18;
        pbVar4 = pbVar4 + 1;
      } while (iVar5 < 0 != bVar38);
    }
  }
  pbVar28 = pbVar28 + 8;
  local_84 = local_84 + 1;
  local_8c = local_8c + 8;
  pbVar12 = pbVar12 + 8;
  puVar9 = puVar7;
  if ((int)uVar16 <= local_84) goto LAB_002f664c;
  goto LAB_002f6682;
}
