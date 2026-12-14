// 功能：实现 sbc_encoder_derive_bit_allocation_4：处理相关业务逻辑；调用 SBORROW4、__stack_chk_fail，操作全局量 LAB_002f6e2c、LAB_002f6e84，根据条件分支处理，包含循环遍历。
// 名称：sbc_encoder_derive_bit_allocation_4
// 地址：0x2f6b74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_encoder_derive_bit_allocation_4(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  byte *pbVar6;
  uint *puVar7;
  uint *puVar8;
  undefined1 uVar9;
  uint uVar10;
  byte *pbVar11;
  undefined1 uVar12;
  byte *pbVar13;
  short *psVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined1 uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  byte *pbVar23;
  uint uVar24;
  byte *pbVar25;
  int iVar26;
  bool bVar27;
  uint uStack_50;
  uint local_4c [7];
  uint local_30 [3];

  uVar5 = (uint)*(byte *)(param_1 + 0x773);
  cVar1 = *(char *)(param_1 + 0x774);
  local_30[1] = __stack_chk_guard;
  if (*(byte *)(param_1 + 0x772) - 2 < 2) {
    if (cVar1 == '\x01') {
      pbVar13 = (byte *)(param_1 + 0x76c);
      puVar8 = local_30 + 1;
      uVar21 = 0;
      do {
        pbVar13 = pbVar13 + -1;
        uVar17 = (uint)*pbVar13;
        puVar8 = puVar8 + -1;
        *puVar8 = uVar17;
        if (uVar21 < uVar17) {
          uVar21 = uVar17;
        }
      } while (pbVar13 != (byte *)(param_1 + 0x768));
      pbVar13 = (byte *)(param_1 + 0x764);
      puVar8 = local_4c + 4;
      do {
        pbVar13 = pbVar13 + -1;
        uVar17 = (uint)*pbVar13;
        puVar8 = puVar8 + -1;
        *puVar8 = uVar17;
        if (uVar21 < uVar17) {
          uVar21 = uVar17;
        }
      } while (pbVar13 != (byte *)(param_1 + 0x760));
    }
    else {
      bVar2 = *(byte *)(param_1 + 0x770);
      uVar21 = 0;
      iVar26 = 1;
      while( true ) {
        pbVar13 = (byte *)(iVar26 * 8 + 0x764 + param_1);
        puVar8 = local_4c + iVar26 * 4 + 3;
        psVar14 = (short *)(offset4 + (uint)bVar2 * 8 + 6);
        do {
          pbVar13 = pbVar13 + -1;
          if (*pbVar13 == 0) {
            uVar17 = 0xfffffffb;
            *puVar8 = 0xfffffffb;
          }
          else {
            uVar17 = (uint)*pbVar13 - (int)*psVar14;
            if ((int)uVar17 < 1) {
              *puVar8 = uVar17;
            }
            else {
              uVar17 = (int)uVar17 >> 1;
              *puVar8 = uVar17;
            }
          }
          puVar8 = puVar8 + -1;
          if ((int)uVar21 < (int)uVar17) {
            uVar21 = uVar17;
          }
          psVar14 = psVar14 + -1;
        } while (pbVar13 != (byte *)(param_1 + iVar26 * 8 + 0x760));
        if (iVar26 == 0) break;
        iVar26 = 0;
      }
    }
    iVar26 = 0;
    uVar24 = (uint)*(byte *)(param_1 + 0x776);
    iVar15 = uVar21 + 0xf;
    iVar3 = uVar5 - 1;
    uVar17 = 0;
    uVar21 = uVar21 + 1;
    do {
      uVar17 = uVar17 + iVar26;
      iVar26 = 0;
      puVar8 = local_4c + uVar5 * 4;
      iVar16 = iVar3;
      do {
        uVar22 = puVar8[-4];
        uVar20 = puVar8[-3];
        uVar10 = puVar8[-2];
        uVar19 = puVar8[-1];
        if ((int)uVar21 < (int)uVar22) {
          if ((int)uVar22 <= iVar15) {
            iVar26 = iVar26 + 1;
          }
          if ((int)uVar21 < (int)uVar20) goto LAB_002f6e2c;
LAB_002f6e84:
          if (uVar20 == uVar21) {
            iVar26 = iVar26 + 2;
          }
          if ((int)uVar10 <= (int)uVar21) goto LAB_002f6e8e;
LAB_002f6e36:
          if ((int)uVar10 <= iVar15) {
            iVar26 = iVar26 + 1;
          }
          if ((int)uVar21 < (int)uVar19) goto LAB_002f6e40;
LAB_002f6e98:
          if (uVar19 == uVar21) {
            iVar26 = iVar26 + 2;
          }
        }
        else {
          if (uVar22 == uVar21) {
            iVar26 = iVar26 + 2;
          }
          if ((int)uVar20 <= (int)uVar21) goto LAB_002f6e84;
LAB_002f6e2c:
          if ((int)uVar20 <= iVar15) {
            iVar26 = iVar26 + 1;
          }
          if ((int)uVar21 < (int)uVar10) goto LAB_002f6e36;
LAB_002f6e8e:
          if (uVar10 == uVar21) {
            iVar26 = iVar26 + 2;
          }
          if ((int)uVar19 <= (int)uVar21) goto LAB_002f6e98;
LAB_002f6e40:
          if ((int)uVar19 <= iVar15) {
            iVar26 = iVar26 + 1;
          }
        }
        iVar16 = iVar16 + -1;
        puVar8 = puVar8 + -4;
      } while (-1 < iVar16);
      uVar19 = uVar17 + iVar26;
      iVar15 = iVar15 + -1;
      uVar10 = uVar21 - 1;
      if ((int)uVar24 <= (int)uVar19) goto LAB_002f6ea0;
      uVar21 = uVar10;
    } while( true );
  }
  if ((*(byte *)(param_1 + 0x772) < 2) && (uVar5 != 0)) {
    pbVar13 = (byte *)(param_1 + 0x760);
    uVar21 = 0;
    pbVar25 = (byte *)(param_1 + 0x750);
    iVar26 = 0;
    puVar8 = &uStack_50;
    pbVar23 = (byte *)(param_1 + 0x764);
    if (cVar1 == '\x01') goto LAB_002f6d34;
    do {
      psVar14 = (short *)(offset4 + (uint)*(byte *)(param_1 + 0x770) * 8);
      pbVar11 = pbVar13;
      puVar7 = puVar8;
      do {
        puVar7 = puVar7 + 1;
        pbVar6 = pbVar11 + 1;
        if (*pbVar11 == 0) {
          uVar17 = 0xfffffffb;
          *puVar7 = 0xfffffffb;
        }
        else {
          uVar17 = (uint)*pbVar11 - (int)*psVar14;
          if ((int)uVar17 < 1) {
            *puVar7 = uVar17;
          }
          else {
            uVar17 = (int)uVar17 >> 1;
            *puVar7 = uVar17;
          }
        }
        if ((int)uVar21 < (int)uVar17) {
          uVar21 = uVar17;
        }
        psVar14 = psVar14 + 1;
        pbVar11 = pbVar6;
      } while (pbVar6 != pbVar23);
      while( true ) {
        uVar17 = 0;
        uVar19 = (uint)*(byte *)(param_1 + 0x776);
        iVar15 = 0;
        uVar24 = uVar21 + 1;
        while( true ) {
          iVar3 = 0;
          uVar17 = uVar17 + iVar15;
          iVar15 = 0;
          puVar7 = puVar8;
          do {
            puVar7 = puVar7 + 1;
            uVar10 = *puVar7;
            if ((int)uVar24 < (int)uVar10) {
              if ((int)uVar10 <= (int)(uVar24 + 0xe)) {
                iVar3 = iVar3 + 1;
              }
            }
            else if (uVar24 == uVar10) {
              iVar3 = iVar3 + 2;
            }
            iVar15 = iVar15 + 1;
          } while (iVar15 != 4);
          uVar10 = uVar24 - 1;
          if ((int)uVar19 <= (int)(uVar17 + iVar3)) break;
          iVar15 = iVar3;
          uVar24 = uVar10;
        }
        if (uVar19 == uVar17 + iVar3) {
          uVar10 = uVar24 - 2;
          uVar17 = uVar19;
        }
        pbVar11 = pbVar25;
        puVar7 = puVar8;
        do {
          puVar7 = puVar7 + 1;
          if ((int)(uVar10 + 1) < (int)*puVar7) {
            iVar15 = *puVar7 - uVar10;
            if (0xf < iVar15) {
              iVar15 = 0x10;
            }
            *pbVar11 = (byte)iVar15;
          }
          else {
            *pbVar11 = 0;
          }
          pbVar11 = pbVar11 + 1;
        } while (pbVar11 != pbVar25 + 4);
        if ((int)uVar17 < (int)uVar19) {
          pbVar11 = pbVar25;
          iVar15 = 0;
          do {
            if (*pbVar11 - 2 < 0xe) {
              uVar17 = uVar17 + 1;
              *pbVar11 = *pbVar11 + 1;
            }
            else if ((uVar10 + 1 == puVar8[iVar15 + 1]) && ((int)(uVar17 + 1) < (int)uVar19)) {
              uVar17 = uVar17 + 2;
              *pbVar11 = 2;
            }
            iVar16 = iVar15 + 1;
            bVar27 = SBORROW4(iVar16,3);
            iVar3 = iVar15 + -2;
            if (iVar16 < 4) {
              bVar27 = SBORROW4(uVar17,uVar19);
              iVar3 = uVar17 - uVar19;
            }
            pbVar11 = pbVar11 + 1;
            iVar15 = iVar16;
          } while (iVar3 < 0 != bVar27);
          iVar15 = 0;
          pbVar11 = pbVar25;
          if ((int)uVar17 < (int)uVar19) {
            do {
              iVar3 = iVar15 + 1;
              if (*pbVar11 < 0x10) {
                uVar17 = uVar17 + 1;
                *pbVar11 = *pbVar11 + 1;
              }
              bVar27 = SBORROW4(iVar3,3);
              iVar16 = iVar15 + -2;
              if (iVar3 < 4) {
                bVar27 = SBORROW4(uVar17,uVar19);
                iVar16 = uVar17 - uVar19;
              }
              pbVar11 = pbVar11 + 1;
              iVar15 = iVar3;
            } while (iVar16 < 0 != bVar27);
          }
        }
        iVar26 = iVar26 + 1;
        pbVar25 = pbVar25 + 8;
        puVar8 = puVar8 + 4;
        pbVar23 = pbVar23 + 8;
        pbVar13 = pbVar13 + 8;
        if ((int)uVar5 <= iVar26) goto LAB_002f6bae;
        if (cVar1 != '\x01') break;
LAB_002f6d34:
        puVar7 = puVar8;
        pbVar11 = pbVar13;
        do {
          pbVar6 = pbVar11 + 1;
          uVar17 = (uint)*pbVar11;
          puVar7 = puVar7 + 1;
          *puVar7 = uVar17;
          if ((int)uVar21 < (int)uVar17) {
            uVar21 = uVar17;
          }
          pbVar11 = pbVar6;
        } while (pbVar6 != pbVar23);
      }
    } while( true );
  }
LAB_002f6bae:
  if (local_30[1] != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
LAB_002f6ea0:
  if (uVar24 == uVar19) {
    uVar10 = uVar21 - 2;
  }
  if (uVar24 == uVar19) {
    uVar17 = uVar24;
  }
  puVar8 = local_4c + iVar3 * 4;
  iVar26 = param_1 + iVar3 * 8;
  do {
    iVar15 = puVar8[3] - uVar10;
    if (iVar15 < 2) {
      uVar12 = 0;
    }
    else if (iVar15 < 0x10) {
      uVar12 = (undefined1)iVar15;
    }
    else {
      uVar12 = 0x10;
    }
    iVar15 = puVar8[2] - uVar10;
    if (iVar15 < 2) {
      uVar9 = 0;
    }
    else if (iVar15 < 0x10) {
      uVar9 = (undefined1)iVar15;
    }
    else {
      uVar9 = 0x10;
    }
    iVar15 = puVar8[1] - uVar10;
    if (iVar15 < 2) {
      uVar4 = 0;
    }
    else if (iVar15 < 0x10) {
      uVar4 = (undefined1)iVar15;
    }
    else {
      uVar4 = 0x10;
    }
    iVar15 = *puVar8 - uVar10;
    if (iVar15 < 2) {
      uVar18 = 0;
    }
    else if (iVar15 < 0x10) {
      uVar18 = (undefined1)iVar15;
    }
    else {
      uVar18 = 0x10;
    }
    iVar3 = iVar3 + -1;
    *(undefined1 *)(iVar26 + 0x750) = uVar18;
    *(undefined1 *)(iVar26 + 0x751) = uVar4;
    puVar8 = puVar8 + -4;
    *(undefined1 *)(iVar26 + 0x752) = uVar9;
    *(undefined1 *)(iVar26 + 0x753) = uVar12;
    iVar26 = iVar26 + -8;
  } while (-1 < iVar3);
  if ((int)uVar17 < (int)uVar24) {
    iVar15 = 0;
    iVar26 = 0;
    do {
      iVar3 = param_1 + iVar26 * 8 + iVar15;
      if (*(byte *)(iVar3 + 0x750) - 2 < 0xe) {
        uVar17 = uVar17 + 1;
        *(byte *)(iVar3 + 0x750) = *(byte *)(iVar3 + 0x750) + 1;
      }
      else if ((local_4c[iVar15 + iVar26 * 4] == uVar10 + 1) && ((int)(uVar17 + 1) < (int)uVar24)) {
        uVar17 = uVar17 + 2;
        *(undefined1 *)(iVar3 + 0x750) = 2;
      }
      if (iVar26 != 0) {
        iVar15 = iVar15 + 1;
      }
      bVar27 = SBORROW4(iVar15,3);
      iVar3 = iVar15 + -3;
      if (iVar15 < 4) {
        bVar27 = SBORROW4(uVar17,uVar24);
        iVar3 = uVar17 - uVar24;
      }
      iVar26 = 1 - iVar26;
    } while (iVar3 < 0 != bVar27);
    iVar15 = 0;
    iVar26 = iVar15;
    if ((int)uVar17 < (int)uVar24) {
      do {
        iVar3 = param_1 + iVar15 * 8 + iVar26;
        bVar2 = *(byte *)(iVar3 + 0x750);
        if (bVar2 < 0x10) {
          uVar17 = uVar17 + 1;
          *(byte *)(iVar3 + 0x750) = bVar2 + 1;
        }
        if (iVar15 != 0) {
          iVar26 = iVar26 + 1;
        }
        bVar27 = SBORROW4(iVar26,3);
        iVar3 = iVar26 + -3;
        if (iVar26 < 4) {
          bVar27 = SBORROW4(uVar17,uVar24);
          iVar3 = uVar17 - uVar24;
        }
        iVar15 = 1 - iVar15;
      } while (iVar3 < 0 != bVar27);
    }
  }
  goto LAB_002f6bae;
}
