// 功能：实现 sbc_encoder_derive_bit_allocation：处理相关业务逻辑；调用 block、SBORROW4、__stack_chk_fail，操作全局量 LAB_002f68d0、LAB_002f695c，根据条件分支处理，包含循环遍历。
// 名称：sbc_encoder_derive_bit_allocation
// 地址：0x2f6fd4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002f700c) */

void sbc_encoder_derive_bit_allocation(uint *param_1)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  int *piVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  short *psVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined1 uVar17;
  int iVar18;
  undefined1 uVar19;
  int iVar20;
  uint uVar21;
  undefined1 uVar22;
  int iVar23;
  uint uVar24;
  undefined1 uVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  undefined1 uVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  int iVar33;
  undefined1 uVar34;
  int iVar35;
  undefined1 uVar36;
  int iVar37;
  bool bVar38;
  uint *puStack_8c;
  int iStack_84;
  uint uStack_70;
  int aiStack_6c [2];
  uint *puStack_64;
  uint uStack_60;
  uint uStack_5c;
  undefined **ppuStack_58;
  undefined4 *puStack_54;
  uint auStack_50 [4];
  uint auStack_40 [4];
  uint auStack_30 [3];

  if (*(char *)((int)param_1 + 0x775) == '\b') {
    uVar16 = (uint)*(byte *)((int)param_1 + 0x773);
    uVar27 = param_1[0x1dd];
    auStack_30[1] = __stack_chk_guard;
    if (*(byte *)((int)param_1 + 0x772) - 2 < 2) {
      if ((char)uVar27 == '\x01') {
        puVar8 = param_1 + 0x1dc;
        puVar11 = param_1 + 0x1da;
        puVar5 = auStack_30 + 1;
        uVar27 = 0;
        do {
          puVar8 = (uint *)((int)puVar8 + -1);
          uVar31 = (uint)*(byte *)puVar8;
          puVar5 = puVar5 + -1;
          *puVar5 = uVar31;
          if (uVar27 < uVar31) {
            uVar27 = uVar31;
          }
        } while (puVar8 != puVar11);
        puVar5 = auStack_50 + 1;
        do {
          puVar11 = (uint *)((int)puVar11 + -1);
          uVar31 = (uint)*(byte *)puVar11;
          puVar5 = puVar5 + -1;
          *puVar5 = uVar31;
          if (uVar27 < uVar31) {
            uVar27 = uVar31;
          }
        } while (puVar11 != param_1 + 0x1d8);
      }
      else {
        uVar27 = 0;
        uVar31 = param_1[0x1dc];
        iVar33 = 1;
        while( true ) {
          puVar5 = param_1 + (iVar33 + 0xed) * 2;
          puVar8 = auStack_50 + iVar33 * 8;
          psVar12 = (short *)(offset8 + (uint)(byte)uVar31 * 0x10 + 0xe);
          do {
            puVar5 = (uint *)((int)puVar5 + -1);
            if (*(byte *)puVar5 == 0) {
              uVar21 = 0xfffffffb;
              *puVar8 = 0xfffffffb;
            }
            else {
              uVar21 = (uint)*(byte *)puVar5 - (int)*psVar12;
              if ((int)uVar21 < 1) {
                *puVar8 = uVar21;
              }
              else {
                uVar21 = (int)uVar21 >> 1;
                *puVar8 = uVar21;
              }
            }
            puVar8 = puVar8 + -1;
            if ((int)uVar27 < (int)uVar21) {
              uVar27 = uVar21;
            }
            psVar12 = psVar12 + -1;
          } while (puVar5 != param_1 + (iVar33 + 0xed) * 2 + -2);
          if (iVar33 == 0) break;
          iVar33 = 0;
        }
      }
      iVar3 = 0;
      uVar31 = 0;
      iVar13 = uVar27 + 0xf;
      uVar21 = (uint)*(byte *)((int)param_1 + 0x776);
      iVar14 = uVar16 - 1;
      iVar33 = uVar27 + 1;
      do {
        uVar31 = uVar31 + iVar3;
        iVar3 = 0;
        piVar6 = aiStack_6c + uVar16 * 8;
        iVar18 = iVar14;
        do {
          iVar32 = piVar6[-8];
          iVar30 = piVar6[-7];
          iVar26 = piVar6[-6];
          iVar35 = piVar6[-5];
          iVar37 = piVar6[-4];
          iVar23 = piVar6[-3];
          iVar20 = piVar6[-2];
          iVar15 = piVar6[-1];
          if (iVar33 < iVar32) {
            if (iVar32 <= iVar13) {
              iVar3 = iVar3 + 1;
            }
            if (iVar33 < iVar30) goto LAB_002f68d0;
LAB_002f695c:
            if (iVar30 == iVar33) {
              iVar3 = iVar3 + 2;
            }
            if (iVar26 <= iVar33) goto LAB_002f6966;
LAB_002f68da:
            if (iVar26 <= iVar13) {
              iVar3 = iVar3 + 1;
            }
            if (iVar33 < iVar35) goto LAB_002f68e4;
LAB_002f6970:
            if (iVar35 == iVar33) {
              iVar3 = iVar3 + 2;
            }
            if (iVar37 <= iVar33) goto LAB_002f697a;
LAB_002f68ee:
            if (iVar37 <= iVar13) {
              iVar3 = iVar3 + 1;
            }
            if (iVar33 < iVar23) goto LAB_002f68f8;
LAB_002f6984:
            if (iVar23 == iVar33) {
              iVar3 = iVar3 + 2;
            }
            if (iVar20 <= iVar33) goto LAB_002f698e;
LAB_002f6902:
            if (iVar20 <= iVar13) {
              iVar3 = iVar3 + 1;
            }
            if (iVar33 < iVar15) goto LAB_002f690c;
LAB_002f6998:
            if (iVar15 == iVar33) {
              iVar3 = iVar3 + 2;
            }
          }
          else {
            if (iVar32 == iVar33) {
              iVar3 = iVar3 + 2;
            }
            if (iVar30 <= iVar33) goto LAB_002f695c;
LAB_002f68d0:
            if (iVar30 <= iVar13) {
              iVar3 = iVar3 + 1;
            }
            if (iVar33 < iVar26) goto LAB_002f68da;
LAB_002f6966:
            if (iVar26 == iVar33) {
              iVar3 = iVar3 + 2;
            }
            if (iVar35 <= iVar33) goto LAB_002f6970;
LAB_002f68e4:
            if (iVar35 <= iVar13) {
              iVar3 = iVar3 + 1;
            }
            if (iVar33 < iVar37) goto LAB_002f68ee;
LAB_002f697a:
            if (iVar37 == iVar33) {
              iVar3 = iVar3 + 2;
            }
            if (iVar23 <= iVar33) goto LAB_002f6984;
LAB_002f68f8:
            if (iVar23 <= iVar13) {
              iVar3 = iVar3 + 1;
            }
            if (iVar33 < iVar20) goto LAB_002f6902;
LAB_002f698e:
            if (iVar20 == iVar33) {
              iVar3 = iVar3 + 2;
            }
            if (iVar15 <= iVar33) goto LAB_002f6998;
LAB_002f690c:
            if (iVar15 <= iVar13) {
              iVar3 = iVar3 + 1;
            }
          }
          iVar18 = iVar18 + -1;
          piVar6 = piVar6 + -8;
        } while (-1 < iVar18);
        iVar13 = iVar13 + -1;
        iVar18 = iVar33 + -1;
        if ((int)uVar21 <= (int)(uVar31 + iVar3)) goto LAB_002f69a0;
        iVar33 = iVar18;
      } while( true );
    }
    if ((*(byte *)((int)param_1 + 0x772) < 2) && (uVar16 != 0)) {
      uVar31 = 0;
      iStack_84 = 0;
      puVar11 = param_1 + 0x1da;
      puStack_8c = param_1 + 0x1d8;
      puVar5 = param_1 + 0x1d4;
      puVar8 = &uStack_70;
LAB_002f6682:
      if ((char)uVar27 == '\x01') {
        puVar4 = puVar8;
        puVar2 = puStack_8c;
        do {
          puVar10 = (uint *)((int)puVar2 + 1);
          uVar21 = (uint)(byte)*puVar2;
          puVar4 = puVar4 + 1;
          *puVar4 = uVar21;
          if ((int)uVar31 < (int)uVar21) {
            uVar31 = uVar21;
          }
          puVar2 = puVar10;
        } while (puVar10 != puVar11);
      }
      else {
        psVar12 = (short *)(offset8 + (uint)(byte)param_1[0x1dc] * 0x10);
        puVar2 = puStack_8c;
        puVar4 = puVar8;
        do {
          puVar4 = puVar4 + 1;
          puVar10 = (uint *)((int)puVar2 + 1);
          if ((byte)*puVar2 == 0) {
            uVar21 = 0xfffffffb;
            *puVar4 = 0xfffffffb;
          }
          else {
            uVar21 = (uint)(byte)*puVar2 - (int)*psVar12;
            if ((int)uVar21 < 1) {
              *puVar4 = uVar21;
            }
            else {
              uVar21 = (int)uVar21 >> 1;
              *puVar4 = uVar21;
            }
          }
          if ((int)uVar31 < (int)uVar21) {
            uVar31 = uVar21;
          }
          psVar12 = psVar12 + 1;
          puVar2 = puVar10;
        } while (puVar10 != puVar11);
      }
      iVar33 = 0;
      uVar21 = 0;
      uVar24 = (uint)*(byte *)((int)param_1 + 0x776);
      puVar4 = puVar8 + 8;
      uVar9 = uVar31 + 1;
      do {
        uVar21 = uVar21 + iVar33;
        iVar33 = 0;
        puVar2 = puVar8;
        do {
          while( true ) {
            puVar2 = puVar2 + 1;
            uVar28 = *puVar2;
            if ((int)uVar9 < (int)uVar28) break;
            if (uVar9 == uVar28) {
              iVar33 = iVar33 + 2;
            }
            if (puVar2 == puVar4) goto LAB_002f6724;
          }
          if ((int)uVar28 <= (int)(uVar9 + 0xe)) {
            iVar33 = iVar33 + 1;
          }
        } while (puVar2 != puVar4);
LAB_002f6724:
        uVar28 = uVar9 - 1;
        if ((int)uVar24 <= (int)(uVar21 + iVar33)) goto LAB_002f6732;
        uVar9 = uVar28;
      } while( true );
    }
    goto LAB_002f664c;
  }
  uStack_60 = (uint)*(byte *)((int)param_1 + 0x773);
  ppuStack_58 = &__DT_PLTGOT;
  uStack_5c = (uint)(byte)param_1[0x1dd];
  puStack_54 = &__stack_chk_guard;
  auStack_30[1] = __stack_chk_guard;
  if (*(byte *)((int)param_1 + 0x772) - 2 < 2) {
    if (uStack_5c == 1) {
      puVar8 = param_1 + 0x1db;
      puVar5 = auStack_30 + 1;
      uVar27 = 0;
      do {
        puVar8 = (uint *)((int)puVar8 + -1);
        uVar16 = (uint)*(byte *)puVar8;
        puVar5 = puVar5 + -1;
        *puVar5 = uVar16;
        if (uVar27 < uVar16) {
          uVar27 = uVar16;
        }
      } while (puVar8 != param_1 + 0x1da);
      puVar5 = param_1 + 0x1d9;
      puVar8 = auStack_50 + 5;
      do {
        puVar5 = (uint *)((int)puVar5 + -1);
        uVar16 = (uint)*(byte *)puVar5;
        puVar8 = puVar8 + -1;
        *puVar8 = uVar16;
        if (uVar27 < uVar16) {
          uVar27 = uVar16;
        }
      } while (puVar5 != param_1 + 0x1d8);
      puStack_64 = auStack_50 + 1;
    }
    else {
      uVar16 = param_1[0x1dc];
      uVar27 = 0;
      puStack_64 = auStack_50 + 1;
      iVar33 = 1;
      while( true ) {
        puVar5 = param_1 + iVar33 * 2 + 0x1d9;
        puVar8 = auStack_50 + iVar33 * 4 + 4;
        psVar12 = (short *)(offset4 + (uint)(byte)uVar16 * 8 + 6);
        do {
          puVar5 = (uint *)((int)puVar5 + -1);
          if (*(byte *)puVar5 == 0) {
            uVar31 = 0xfffffffb;
            *puVar8 = 0xfffffffb;
          }
          else {
            uVar31 = (uint)*(byte *)puVar5 - (int)*psVar12;
            if ((int)uVar31 < 1) {
              *puVar8 = uVar31;
            }
            else {
              uVar31 = (int)uVar31 >> 1;
              *puVar8 = uVar31;
            }
          }
          puVar8 = puVar8 + -1;
          if ((int)uVar27 < (int)uVar31) {
            uVar27 = uVar31;
          }
          psVar12 = psVar12 + -1;
        } while (puVar5 != param_1 + iVar33 * 2 + 0x1d8);
        if (iVar33 == 0) break;
        iVar33 = 0;
      }
    }
    iVar33 = 0;
    uVar31 = (uint)*(byte *)((int)param_1 + 0x776);
    iVar13 = uVar27 + 0xf;
    iVar3 = uStack_60 - 1;
    uVar16 = 0;
    uVar27 = uVar27 + 1;
    do {
      uVar16 = uVar16 + iVar33;
      iVar33 = 0;
      puVar5 = puStack_64 + uStack_60 * 4;
      iVar14 = iVar3;
      do {
        uVar28 = puVar5[-4];
        uVar24 = puVar5[-3];
        uVar9 = puVar5[-2];
        uVar21 = puVar5[-1];
        if ((int)uVar27 < (int)uVar28) {
          if ((int)uVar28 <= iVar13) {
            iVar33 = iVar33 + 1;
          }
          if ((int)uVar27 < (int)uVar24) goto LAB_002f6e2c;
LAB_002f6e84:
          if (uVar24 == uVar27) {
            iVar33 = iVar33 + 2;
          }
          if ((int)uVar9 <= (int)uVar27) goto LAB_002f6e8e;
LAB_002f6e36:
          if ((int)uVar9 <= iVar13) {
            iVar33 = iVar33 + 1;
          }
          if ((int)uVar27 < (int)uVar21) goto LAB_002f6e40;
LAB_002f6e98:
          if (uVar21 == uVar27) {
            iVar33 = iVar33 + 2;
          }
        }
        else {
          if (uVar28 == uVar27) {
            iVar33 = iVar33 + 2;
          }
          if ((int)uVar24 <= (int)uVar27) goto LAB_002f6e84;
LAB_002f6e2c:
          if ((int)uVar24 <= iVar13) {
            iVar33 = iVar33 + 1;
          }
          if ((int)uVar27 < (int)uVar9) goto LAB_002f6e36;
LAB_002f6e8e:
          if (uVar9 == uVar27) {
            iVar33 = iVar33 + 2;
          }
          if ((int)uVar21 <= (int)uVar27) goto LAB_002f6e98;
LAB_002f6e40:
          if ((int)uVar21 <= iVar13) {
            iVar33 = iVar33 + 1;
          }
        }
        iVar14 = iVar14 + -1;
        puVar5 = puVar5 + -4;
      } while (-1 < iVar14);
      uVar21 = uVar16 + iVar33;
      iVar13 = iVar13 + -1;
      uVar9 = uVar27 - 1;
      if ((int)uVar31 <= (int)uVar21) goto LAB_002f6ea0;
      uVar27 = uVar9;
    } while( true );
  }
  if ((*(byte *)((int)param_1 + 0x772) < 2) && (uStack_60 != 0)) {
    puVar5 = param_1 + 0x1d8;
    uVar27 = 0;
    puVar11 = param_1 + 0x1d4;
    iVar33 = 0;
    puVar4 = auStack_50;
    puVar8 = param_1 + 0x1d9;
    puStack_64 = param_1;
    if (uStack_5c == 1) goto LAB_002f6d34;
    do {
      psVar12 = (short *)(offset4 + (uint)(byte)param_1[0x1dc] * 8);
      puVar10 = puVar5;
      puVar2 = puVar4;
      do {
        puVar2 = puVar2 + 1;
        puVar7 = (uint *)((int)puVar10 + 1);
        if ((byte)*puVar10 == 0) {
          uVar16 = 0xfffffffb;
          *puVar2 = 0xfffffffb;
        }
        else {
          uVar16 = (uint)(byte)*puVar10 - (int)*psVar12;
          if ((int)uVar16 < 1) {
            *puVar2 = uVar16;
          }
          else {
            uVar16 = (int)uVar16 >> 1;
            *puVar2 = uVar16;
          }
        }
        if ((int)uVar27 < (int)uVar16) {
          uVar27 = uVar16;
        }
        psVar12 = psVar12 + 1;
        puVar10 = puVar7;
      } while (puVar7 != puVar8);
      while( true ) {
        uVar16 = 0;
        uVar21 = (uint)*(byte *)((int)param_1 + 0x776);
        iVar13 = 0;
        uVar31 = uVar27 + 1;
        while( true ) {
          iVar3 = 0;
          uVar16 = uVar16 + iVar13;
          iVar13 = 0;
          puVar2 = puVar4;
          do {
            puVar2 = puVar2 + 1;
            uVar9 = *puVar2;
            if ((int)uVar31 < (int)uVar9) {
              if ((int)uVar9 <= (int)(uVar31 + 0xe)) {
                iVar3 = iVar3 + 1;
              }
            }
            else if (uVar31 == uVar9) {
              iVar3 = iVar3 + 2;
            }
            iVar13 = iVar13 + 1;
          } while (iVar13 != 4);
          uVar9 = uVar31 - 1;
          if ((int)uVar21 <= (int)(uVar16 + iVar3)) break;
          iVar13 = iVar3;
          uVar31 = uVar9;
        }
        if (uVar21 == uVar16 + iVar3) {
          uVar9 = uVar31 - 2;
          uVar16 = uVar21;
        }
        puVar10 = puVar11;
        puVar2 = puVar4;
        do {
          puVar2 = puVar2 + 1;
          if ((int)(uVar9 + 1) < (int)*puVar2) {
            iVar13 = *puVar2 - uVar9;
            if (0xf < iVar13) {
              iVar13 = 0x10;
            }
            *(byte *)puVar10 = (byte)iVar13;
          }
          else {
            *(byte *)puVar10 = 0;
          }
          puVar10 = (uint *)((int)puVar10 + 1);
        } while (puVar10 != puVar11 + 1);
        if ((int)uVar16 < (int)uVar21) {
          puVar2 = puVar11;
          iVar13 = 0;
          do {
            if ((byte)*puVar2 - 2 < 0xe) {
              uVar16 = uVar16 + 1;
              *(byte *)puVar2 = (byte)*puVar2 + 1;
            }
            else if ((uVar9 + 1 == puVar4[iVar13 + 1]) && ((int)(uVar16 + 1) < (int)uVar21)) {
              uVar16 = uVar16 + 2;
              *(byte *)puVar2 = 2;
            }
            iVar14 = iVar13 + 1;
            bVar38 = SBORROW4(iVar14,3);
            iVar3 = iVar13 + -2;
            if (iVar14 < 4) {
              bVar38 = SBORROW4(uVar16,uVar21);
              iVar3 = uVar16 - uVar21;
            }
            puVar2 = (uint *)((int)puVar2 + 1);
            iVar13 = iVar14;
          } while (iVar3 < 0 != bVar38);
          iVar13 = 0;
          puVar2 = puVar11;
          if ((int)uVar16 < (int)uVar21) {
            do {
              iVar3 = iVar13 + 1;
              if ((byte)*puVar2 < 0x10) {
                uVar16 = uVar16 + 1;
                *(byte *)puVar2 = (byte)*puVar2 + 1;
              }
              bVar38 = SBORROW4(iVar3,3);
              iVar14 = iVar13 + -2;
              if (iVar3 < 4) {
                bVar38 = SBORROW4(uVar16,uVar21);
                iVar14 = uVar16 - uVar21;
              }
              puVar2 = (uint *)((int)puVar2 + 1);
              iVar13 = iVar3;
            } while (iVar14 < 0 != bVar38);
          }
        }
        iVar33 = iVar33 + 1;
        puVar11 = puVar11 + 2;
        puVar4 = puVar4 + 4;
        puVar8 = puVar8 + 2;
        puVar5 = puVar5 + 2;
        if ((int)uStack_60 <= iVar33) goto LAB_002f6bae;
        if (uStack_5c != 1) break;
LAB_002f6d34:
        puVar2 = puVar4;
        puVar10 = puVar5;
        do {
          puVar7 = (uint *)((int)puVar10 + 1);
          uVar16 = (uint)(byte)*puVar10;
          puVar2 = puVar2 + 1;
          *puVar2 = uVar16;
          if ((int)uVar27 < (int)uVar16) {
            uVar27 = uVar16;
          }
          puVar10 = puVar7;
        } while (puVar7 != puVar8);
      }
    } while( true );
  }
  goto LAB_002f6bae;
LAB_002f6732:
  if (uVar24 == uVar21 + iVar33) {
    uVar28 = uVar9 - 2;
    uVar21 = uVar24;
  }
  puVar10 = puVar5;
  puVar2 = puVar8;
  do {
    puVar2 = puVar2 + 1;
    if ((int)(uVar28 + 1) < (int)*puVar2) {
      iVar33 = *puVar2 - uVar28;
      if (0xf < iVar33) {
        iVar33 = 0x10;
      }
      *(byte *)puVar10 = (byte)iVar33;
    }
    else {
      *(byte *)puVar10 = 0;
    }
    puVar10 = (uint *)((int)puVar10 + 1);
  } while (puVar10 != puVar5 + 2);
  if ((int)uVar21 < (int)uVar24) {
    iVar33 = 0;
    puVar2 = puVar5;
    do {
      if ((byte)*puVar2 - 2 < 0xe) {
        uVar21 = uVar21 + 1;
        *(byte *)puVar2 = (byte)*puVar2 + 1;
      }
      else if ((puVar8[iVar33 + 1] == uVar28 + 1) && ((int)(uVar21 + 1) < (int)uVar24)) {
        uVar21 = uVar21 + 2;
        *(byte *)puVar2 = 2;
      }
      iVar3 = iVar33 + 1;
      bVar38 = SBORROW4(iVar3,7);
      iVar13 = iVar33 + -6;
      if (iVar3 < 8) {
        bVar38 = SBORROW4(uVar21,uVar24);
        iVar13 = uVar21 - uVar24;
      }
      iVar33 = iVar3;
      puVar2 = (uint *)((int)puVar2 + 1);
    } while (iVar13 < 0 != bVar38);
    iVar33 = 0;
    puVar8 = puVar5;
    if ((int)uVar21 < (int)uVar24) {
      do {
        iVar13 = iVar33 + 1;
        if ((byte)*puVar8 < 0x10) {
          uVar21 = uVar21 + 1;
          *(byte *)puVar8 = (byte)*puVar8 + 1;
        }
        bVar38 = SBORROW4(iVar13,7);
        iVar3 = iVar33 + -6;
        if (iVar13 < 8) {
          bVar38 = SBORROW4(uVar21,uVar24);
          iVar3 = uVar21 - uVar24;
        }
        iVar33 = iVar13;
        puVar8 = (uint *)((int)puVar8 + 1);
      } while (iVar3 < 0 != bVar38);
    }
  }
  puVar11 = puVar11 + 2;
  iStack_84 = iStack_84 + 1;
  puStack_8c = puStack_8c + 2;
  puVar5 = puVar5 + 2;
  puVar8 = puVar4;
  if ((int)uVar16 <= iStack_84) goto LAB_002f664c;
  goto LAB_002f6682;
LAB_002f69a0:
  if (uVar21 == uVar31 + iVar3) {
    iVar18 = iVar33 + -2;
    uVar31 = uVar21;
  }
  piVar6 = aiStack_6c + iVar14 * 8;
  puVar5 = param_1 + iVar14 * 2;
  do {
    uVar16 = piVar6[7] - iVar18;
    uVar27 = uVar16;
    if ((int)uVar16 < 2) {
      uVar27 = 0;
    }
    if (1 < (int)uVar16) {
      if ((int)uVar27 < 0x10) {
        uVar27 = uVar27 & 0xff;
      }
      else {
        uVar27 = 0x10;
      }
    }
    iVar33 = piVar6[6] - iVar18;
    if (iVar33 < 2) {
      uVar17 = 0;
    }
    else if (iVar33 < 0x10) {
      uVar17 = (undefined1)iVar33;
    }
    else {
      uVar17 = 0x10;
    }
    iVar33 = piVar6[5] - iVar18;
    if (iVar33 < 2) {
      uVar19 = 0;
    }
    else if (iVar33 < 0x10) {
      uVar19 = (undefined1)iVar33;
    }
    else {
      uVar19 = 0x10;
    }
    iVar33 = piVar6[4] - iVar18;
    if (iVar33 < 2) {
      uVar22 = 0;
    }
    else if (iVar33 < 0x10) {
      uVar22 = (undefined1)iVar33;
    }
    else {
      uVar22 = 0x10;
    }
    iVar33 = piVar6[3] - iVar18;
    if (iVar33 < 2) {
      uVar36 = 0;
    }
    else if (iVar33 < 0x10) {
      uVar36 = (undefined1)iVar33;
    }
    else {
      uVar36 = 0x10;
    }
    iVar33 = piVar6[2] - iVar18;
    if (iVar33 < 2) {
      uVar34 = 0;
    }
    else if (iVar33 < 0x10) {
      uVar34 = (undefined1)iVar33;
    }
    else {
      uVar34 = 0x10;
    }
    iVar33 = piVar6[1] - iVar18;
    if (iVar33 < 2) {
      uVar25 = 0;
    }
    else if (iVar33 < 0x10) {
      uVar25 = (undefined1)iVar33;
    }
    else {
      uVar25 = 0x10;
    }
    iVar33 = *piVar6 - iVar18;
    if (iVar33 < 2) {
      uVar29 = 0;
    }
    else if (iVar33 < 0x10) {
      uVar29 = (undefined1)iVar33;
    }
    else {
      uVar29 = 0x10;
    }
    iVar14 = iVar14 + -1;
    *(undefined1 *)(puVar5 + 0x1d4) = uVar29;
    *(undefined1 *)((int)puVar5 + 0x751) = uVar25;
    piVar6 = piVar6 + -8;
    *(undefined1 *)((int)puVar5 + 0x752) = uVar34;
    *(undefined1 *)((int)puVar5 + 0x753) = uVar36;
    *(undefined1 *)(puVar5 + 0x1d5) = uVar22;
    *(undefined1 *)((int)puVar5 + 0x755) = uVar19;
    *(undefined1 *)((int)puVar5 + 0x756) = uVar17;
    *(char *)((int)puVar5 + 0x757) = (char)uVar27;
    puVar5 = puVar5 + -2;
  } while (-1 < iVar14);
  if ((int)uVar31 < (int)uVar21) {
    iVar33 = 0;
    iVar13 = 0;
    do {
      iVar3 = iVar33 + iVar13 * 8;
      bVar1 = *(byte *)((int)param_1 + iVar3 + 0x750);
      if (bVar1 - 2 < 0xe) {
        uVar31 = uVar31 + 1;
        *(byte *)((int)param_1 + iVar3 + 0x750) = bVar1 + 1;
      }
      else if ((aiStack_6c[iVar13 * 8 + iVar33] == iVar18 + 1) && ((int)(uVar31 + 1) < (int)uVar21))
      {
        uVar31 = uVar31 + 2;
        *(undefined1 *)((int)param_1 + iVar3 + 0x750) = 2;
      }
      if (iVar13 != 0) {
        iVar33 = iVar33 + 1;
      }
      bVar38 = SBORROW4(iVar33,7);
      iVar3 = iVar33 + -7;
      if (iVar33 < 8) {
        bVar38 = SBORROW4(uVar31,uVar21);
        iVar3 = uVar31 - uVar21;
      }
      iVar13 = 1 - iVar13;
    } while (iVar3 < 0 != bVar38);
    iVar33 = 0;
    if ((int)uVar31 < (int)uVar21) {
      iVar13 = iVar33;
      do {
        iVar3 = iVar13 + iVar33 * 8;
        bVar1 = *(byte *)((int)param_1 + iVar3 + 0x750);
        if (bVar1 < 0x10) {
          uVar31 = uVar31 + 1;
          *(byte *)((int)param_1 + iVar3 + 0x750) = bVar1 + 1;
        }
        if (iVar33 != 0) {
          iVar13 = iVar13 + 1;
        }
        bVar38 = SBORROW4(iVar13,7);
        iVar3 = iVar13 + -7;
        if (iVar13 < 8) {
          bVar38 = SBORROW4(uVar31,uVar21);
          iVar3 = uVar31 - uVar21;
        }
        iVar33 = 1 - iVar33;
      } while (iVar3 < 0 != bVar38);
    }
  }
LAB_002f664c:
  if (auStack_30[1] != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
LAB_002f6ea0:
  if (uVar31 == uVar21) {
    uVar9 = uVar27 - 2;
  }
  if (uVar31 == uVar21) {
    uVar16 = uVar31;
  }
  puVar8 = puStack_64 + iVar3 * 4;
  puVar5 = param_1 + iVar3 * 2;
  do {
    iVar33 = puVar8[3] - uVar9;
    if (iVar33 < 2) {
      uVar17 = 0;
    }
    else if (iVar33 < 0x10) {
      uVar17 = (undefined1)iVar33;
    }
    else {
      uVar17 = 0x10;
    }
    iVar33 = puVar8[2] - uVar9;
    if (iVar33 < 2) {
      uVar19 = 0;
    }
    else if (iVar33 < 0x10) {
      uVar19 = (undefined1)iVar33;
    }
    else {
      uVar19 = 0x10;
    }
    iVar33 = puVar8[1] - uVar9;
    if (iVar33 < 2) {
      uVar22 = 0;
    }
    else if (iVar33 < 0x10) {
      uVar22 = (undefined1)iVar33;
    }
    else {
      uVar22 = 0x10;
    }
    iVar33 = *puVar8 - uVar9;
    if (iVar33 < 2) {
      uVar36 = 0;
    }
    else if (iVar33 < 0x10) {
      uVar36 = (undefined1)iVar33;
    }
    else {
      uVar36 = 0x10;
    }
    iVar3 = iVar3 + -1;
    *(undefined1 *)(puVar5 + 0x1d4) = uVar36;
    *(undefined1 *)((int)puVar5 + 0x751) = uVar22;
    puVar8 = puVar8 + -4;
    *(undefined1 *)((int)puVar5 + 0x752) = uVar19;
    *(undefined1 *)((int)puVar5 + 0x753) = uVar17;
    puVar5 = puVar5 + -2;
  } while (-1 < iVar3);
  if ((int)uVar16 < (int)uVar31) {
    iVar13 = 0;
    iVar33 = 0;
    do {
      iVar3 = iVar13 + iVar33 * 8;
      bVar1 = *(byte *)((int)param_1 + iVar3 + 0x750);
      if (bVar1 - 2 < 0xe) {
        uVar16 = uVar16 + 1;
        *(byte *)((int)param_1 + iVar3 + 0x750) = bVar1 + 1;
      }
      else if ((auStack_50[iVar13 + iVar33 * 4 + 1] == uVar9 + 1) &&
              ((int)(uVar16 + 1) < (int)uVar31)) {
        uVar16 = uVar16 + 2;
        *(undefined1 *)((int)param_1 + iVar3 + 0x750) = 2;
      }
      if (iVar33 != 0) {
        iVar13 = iVar13 + 1;
      }
      bVar38 = SBORROW4(iVar13,3);
      iVar3 = iVar13 + -3;
      if (iVar13 < 4) {
        bVar38 = SBORROW4(uVar16,uVar31);
        iVar3 = uVar16 - uVar31;
      }
      iVar33 = 1 - iVar33;
    } while (iVar3 < 0 != bVar38);
    iVar13 = 0;
    iVar33 = iVar13;
    if ((int)uVar16 < (int)uVar31) {
      do {
        iVar3 = iVar33 + iVar13 * 8;
        bVar1 = *(byte *)((int)param_1 + iVar3 + 0x750);
        if (bVar1 < 0x10) {
          uVar16 = uVar16 + 1;
          *(byte *)((int)param_1 + iVar3 + 0x750) = bVar1 + 1;
        }
        if (iVar13 != 0) {
          iVar33 = iVar33 + 1;
        }
        bVar38 = SBORROW4(iVar33,3);
        iVar3 = iVar33 + -3;
        if (iVar33 < 4) {
          bVar38 = SBORROW4(uVar16,uVar31);
          iVar3 = uVar16 - uVar31;
        }
        iVar13 = 1 - iVar13;
      } while (iVar3 < 0 != bVar38);
    }
  }
LAB_002f6bae:
  if (auStack_30[1] != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
