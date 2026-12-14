// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_003a3d34、memset、FUN_003aa6c0，操作全局量 DAT_005832f6、DAT_005832f7，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_003ab604
// 地址：0x3ab604
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003ab604(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  undefined *puVar17;
  undefined *puVar18;
  undefined *puVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int *piVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  byte *pbVar29;
  byte *pbVar30;
  uint uVar31;
  byte *pbVar32;
  uint local_70;
  byte *local_6c;
  int local_64;
  int *local_60;
  int local_54;

  pbVar9 = *(byte **)(param_1 + 0x43c);
  bVar1 = pbVar9[1];
  iVar4 = *(int *)(pbVar9 + 0x34);
  uVar5 = *(uint *)(pbVar9 + 0x30);
  uVar2 = (uint)(bVar1 == 0);
  iVar10 = *(int *)(pbVar9 + 0x38);
  uVar6 = *(uint *)(param_1 + 0x44c);
  local_6c = (byte *)(uVar2 * 0x18c);
  local_70 = uVar2 * 0x1b0;
  local_64 = uVar2 * 0x120;
  iVar11 = *(int *)(param_1 + 0x454);
  iVar23 = (uint)*pbVar9 * 0x1a + param_1;
  uVar27 = (uint)(byte)(&DAT_005832f6)[uVar5 * 2];
  uVar15 = (uint)(byte)(&DAT_005832f7)[uVar5 * 2];
  uVar28 = uVar27 * 2;
  uVar2 = (*(int *)(param_1 + 0x710) - iVar11) * 2;
  iVar13 = iVar4 + (uint)*(byte *)(param_1 + 0x60d) * 4;
  uVar16 = uVar15 * 2;
  if (uVar28 <= uVar2) {
    uVar2 = uVar28;
  }
  iVar7 = param_1 + iVar4 * 0x480 + local_64 + 0x628c;
  iVar21 = iVar4 * 0x630 + (int)local_6c + 0x2827 + param_1;
  iVar20 = iVar4 * 0x6c0 + local_70 + 0x478c + param_1;
  uVar31 = (*(int *)(param_1 + 0x70c) - uVar6) * 2;
  puVar17 = &DAT_0058339c + iVar10 * 0x10;
  puVar18 = (&PTR_DAT_005bd480)[iVar10 * 4];
  if (uVar16 <= uVar31) {
    uVar31 = uVar16;
  }
  iVar24 = iVar23 + 0x61c;
  puVar19 = (&PTR_DAT_005bd430)[iVar10 * 4];
  pbVar32 = (byte *)(param_1 + (uVar6 & 7) * 2 + 0x74a0);
  pbVar29 = (byte *)(*(int *)(param_1 + 0x7598) + iVar11 * 2);
  switch(iVar4) {
  case 0:
    if (uVar31 == 0) goto switchD_003ab786_default;
    local_60 = (int *)iVar10;
    if (uVar2 != 0) {
      pbVar8 = pbVar32 + uVar31;
      local_70 = uVar2;
      while( true ) {
        uVar15 = local_70 - uVar2;
        pbVar12 = pbVar29 + -1;
        while( true ) {
          uVar27 = uVar15;
          if (uVar5 < 10) {
            uVar27 = 0;
          }
          pbVar12 = pbVar12 + 1;
          iVar10 = FUN_003a3d34(param_1 + 0x41c,*(int *)(param_1 + 0x8c18) + uVar15 * 0x20,0x10,
                                iVar20,iVar7,iVar21,(uint)*pbVar12 + (uint)*pbVar32,
                                (&PTR_DAT_005bd430)
                                [iVar13 * 4 + *(int *)(&DAT_00583310 + (uint)pbVar9[uVar27 + 5] * 4)
                                ],(&PTR_DAT_005bd480)
                                  [iVar13 * 4 +
                                   *(int *)(&DAT_00583310 + (uint)pbVar9[uVar27 + 5] * 4)],
                                &DAT_0058339c,iVar24);
          *pbVar32 = iVar10 != 0;
          *pbVar12 = iVar10 != 0;
          *(char *)(*(int *)(param_1 + 0x8c38) + uVar15) = (char)iVar10;
          uVar15 = uVar15 + 1;
          if (uVar15 == local_70) break;
          uVar5 = *(uint *)(pbVar9 + 0x30);
        }
        pbVar32 = pbVar32 + 1;
        local_70 = uVar15 + uVar2;
        if (pbVar8 == pbVar32) break;
        uVar5 = *(uint *)(pbVar9 + 0x30);
      }
      bVar1 = pbVar9[1];
      local_60 = *(int **)(pbVar9 + 0x38);
    }
    goto LAB_003ab866;
  case 1:
    if (uVar31 != 0) {
      pbVar8 = pbVar32;
      do {
        pbVar12 = pbVar8 + 2;
        *pbVar8 = *(short *)pbVar8 != 0;
        pbVar8 = pbVar12;
      } while (pbVar32 + uVar31 != pbVar12);
    }
    if (uVar2 == 0) {
      if (uVar31 == 0) break;
    }
    else {
      pbVar8 = pbVar29;
      do {
        pbVar12 = pbVar8 + 2;
        *pbVar8 = *(short *)pbVar8 != 0;
        pbVar8 = pbVar12;
      } while (pbVar29 + uVar2 != pbVar12);
      if (uVar31 != 0) {
        local_54 = 0;
        uVar5 = 0;
        while( true ) {
          iVar4 = 0;
          iVar10 = local_54;
          do {
            iVar22 = FUN_003a3d34(param_1 + 0x41c,*(int *)(param_1 + 0x8c18) + iVar10 * 0x20,0x40,
                                  iVar20,iVar7,iVar21,
                                  (uint)pbVar29[iVar4] + (uint)pbVar32[uVar5 * 2],
                                  (&PTR_DAT_005bd430)
                                  [iVar13 * 4 + *(int *)(&DAT_00583310 + (uint)pbVar9[5] * 4)],
                                  (&PTR_DAT_005bd480)
                                  [iVar13 * 4 + *(int *)(&DAT_00583310 + (uint)pbVar9[5] * 4)],
                                  &DAT_005833ac,iVar24);
            pbVar32[uVar5 * 2] = iVar22 != 0;
            pbVar29[iVar4] = iVar22 != 0;
            iVar4 = iVar4 + 2;
            *(char *)(*(int *)(param_1 + 0x8c38) + iVar10) = (char)iVar22;
            iVar10 = iVar10 + 4;
          } while (iVar4 < (int)uVar2);
          local_54 = (uVar2 - 1 >> 1) * 4 + local_54 + 4;
          if (uVar31 - 1 >> 1 == uVar5) break;
          uVar5 = uVar5 + 1;
        }
      }
      if (1 < uVar2) {
        pbVar8 = pbVar29;
        do {
          pbVar12 = pbVar8 + 2;
          pbVar8[1] = *pbVar8;
          pbVar8 = pbVar12;
        } while (pbVar29 + uVar2 != pbVar12);
      }
    }
    if (1 < uVar31) {
      pbVar29 = pbVar32;
      do {
        pbVar8 = pbVar29 + 2;
        pbVar29[1] = *pbVar29;
        pbVar29 = pbVar8;
      } while (pbVar32 + uVar31 != pbVar8);
    }
    break;
  case 2:
    if (uVar31 != 0) {
      pbVar8 = pbVar32;
      do {
        pbVar12 = pbVar8 + 4;
        *pbVar8 = *(int *)pbVar8 != 0;
        pbVar8 = pbVar12;
      } while (pbVar32 + (uVar31 - 1 & 0xfffffffc) + 4 != pbVar12);
    }
    if (uVar2 == 0) {
      if (uVar31 != 0) goto LAB_003ac264;
    }
    else {
      uVar5 = uVar2 - 1;
      pbVar8 = pbVar29;
      do {
        pbVar12 = pbVar8 + 4;
        *pbVar8 = *(int *)pbVar8 != 0;
        pbVar8 = pbVar12;
      } while (pbVar29 + (uVar5 & 0xfffffffc) + 4 != pbVar12);
      if (uVar31 == 0) {
        if (uVar28 != uVar2) goto LAB_003ac26e;
LAB_003ac418:
        pbVar8 = pbVar29;
        do {
          pbVar12 = pbVar8 + 4;
          *(uint *)pbVar8 = (uint)*pbVar8 * 0x1010101;
          pbVar8 = pbVar12;
        } while (pbVar29 + (uVar5 & 0xfffffffc) + 4 != pbVar12);
      }
      else {
        local_54 = 0;
        uVar26 = 0;
        while( true ) {
          iVar4 = 0;
          iVar10 = local_54;
          do {
            iVar22 = FUN_003a3d34(param_1 + 0x41c,*(int *)(param_1 + 0x8c18) + iVar10 * 0x20,0x100,
                                  iVar20,iVar7,iVar21,
                                  (uint)pbVar29[iVar4] + (uint)pbVar32[uVar26 * 4],
                                  (&PTR_DAT_005bd430)
                                  [iVar13 * 4 + *(int *)(&DAT_00583310 + (uint)pbVar9[5] * 4)],
                                  (&PTR_DAT_005bd480)
                                  [iVar13 * 4 + *(int *)(&DAT_00583310 + (uint)pbVar9[5] * 4)],
                                  &DAT_005833bc,iVar24);
            pbVar32[uVar26 * 4] = iVar22 != 0;
            pbVar29[iVar4] = iVar22 != 0;
            iVar4 = iVar4 + 4;
            *(short *)(*(int *)(param_1 + 0x8c38) + iVar10) = (short)iVar22;
            iVar10 = iVar10 + 0x10;
          } while (iVar4 < (int)uVar2);
          local_54 = (uVar5 >> 2) * 0x10 + local_54 + 0x10;
          if (uVar31 - 1 >> 2 == uVar26) break;
          uVar26 = uVar26 + 1;
        }
LAB_003ac264:
        if (uVar28 == uVar2) {
          if (uVar27 != 0) {
            uVar5 = uVar28 - 1;
            goto LAB_003ac418;
          }
        }
        else {
LAB_003ac26e:
          if (0 < (int)uVar2) {
            pbVar8 = pbVar29 + 1;
            do {
              pbVar12 = pbVar29 + 1 + (uVar2 - (int)pbVar8);
              pbVar30 = pbVar8 + 4;
              if (3 < (int)pbVar12) {
                pbVar12 = (byte *)0x4;
              }
              memset(pbVar8,(uint)pbVar8[-1],(size_t)(pbVar12 + -1));
              pbVar8 = pbVar30;
            } while (pbVar29 + (uVar2 - 1 & 0xfffffffc) + 5 != pbVar30);
          }
        }
      }
    }
    if (uVar16 == uVar31) {
      if (uVar15 != 0) {
        pbVar29 = pbVar32;
        do {
          pbVar8 = pbVar29 + 4;
          *(uint *)pbVar29 = (uint)*pbVar29 * 0x1010101;
          pbVar29 = pbVar8;
        } while (pbVar32 + (uVar16 - 1 & 0xfffffffc) + 4 != pbVar8);
      }
    }
    else if (0 < (int)uVar31) {
      pbVar29 = pbVar32 + 1;
      do {
        pbVar8 = pbVar32 + ((uVar31 + 1) - (int)pbVar29);
        pbVar12 = pbVar29 + 4;
        if (3 < (int)pbVar8) {
          pbVar8 = (byte *)0x4;
        }
        memset(pbVar29,(uint)pbVar29[-1],(size_t)(pbVar8 + -1));
        pbVar29 = pbVar12;
      } while (pbVar32 + (uVar31 - 1 & 0xfffffffc) + 5 != pbVar12);
    }
    break;
  case 3:
    if (uVar31 != 0) {
      pbVar8 = pbVar32;
      do {
        pbVar12 = pbVar8 + 8;
        *pbVar8 = *(int *)(pbVar8 + 4) != 0 || *(int *)pbVar8 != 0;
        pbVar8 = pbVar12;
      } while (pbVar32 + (uVar31 - 1 & 0xfffffff8) + 8 != pbVar12);
    }
    if (uVar2 == 0) {
      if (uVar31 != 0) goto LAB_003ab7c4;
    }
    else {
      uVar5 = uVar2 - 1;
      pbVar8 = pbVar29;
      do {
        pbVar12 = pbVar8 + 8;
        *pbVar8 = *(int *)(pbVar8 + 4) != 0 || *(int *)pbVar8 != 0;
        pbVar8 = pbVar12;
      } while (pbVar29 + (uVar5 & 0xfffffff8) + 8 != pbVar12);
      if (uVar31 == 0) {
        if (uVar28 == uVar2) {
LAB_003ac43c:
          pbVar8 = pbVar29 + 4;
          do {
            bVar1 = pbVar8[-4];
            *(uint *)(pbVar8 + -4) = (uint)bVar1 * 0x1010101;
            pbVar12 = pbVar8 + 8;
            *(uint *)pbVar8 = (uint)bVar1 * 0x1010101;
            pbVar8 = pbVar12;
          } while (pbVar29 + (uVar5 & 0xfffffff8) + 0xc != pbVar12);
        }
        else {
LAB_003ab7ce:
          if (0 < (int)uVar2) {
            pbVar8 = pbVar29 + 1;
            do {
              pbVar12 = pbVar29 + 1 + (uVar2 - (int)pbVar8);
              pbVar30 = pbVar8 + 8;
              if (7 < (int)pbVar12) {
                pbVar12 = (byte *)0x8;
              }
              memset(pbVar8,(uint)pbVar8[-1],(size_t)(pbVar12 + -1));
              pbVar8 = pbVar30;
            } while (pbVar29 + (uVar2 - 1 & 0xfffffff8) + 9 != pbVar30);
          }
        }
      }
      else {
        local_54 = 0;
        uVar26 = 0;
        while( true ) {
          iVar4 = 0;
          iVar10 = local_54;
          do {
            iVar22 = FUN_003aa6c0(param_1 + 0x41c,*(int *)(param_1 + 0x8c18) + iVar10 * 0x20,iVar20,
                                  iVar7,iVar21,(uint)pbVar29[iVar4] + (uint)pbVar32[uVar26 * 8],
                                  (&PTR_DAT_005bd430)
                                  [iVar13 * 4 + *(int *)(&DAT_00583310 + (uint)pbVar9[5] * 4)],
                                  (&PTR_DAT_005bd480)
                                  [iVar13 * 4 + *(int *)(&DAT_00583310 + (uint)pbVar9[5] * 4)],
                                  &DAT_005833cc,iVar24);
            pbVar32[uVar26 * 8] = iVar22 != 0;
            pbVar29[iVar4] = iVar22 != 0;
            iVar4 = iVar4 + 8;
            *(short *)(*(int *)(param_1 + 0x8c38) + iVar10) = (short)iVar22;
            iVar10 = iVar10 + 0x40;
          } while (iVar4 < (int)uVar2);
          local_54 = (uVar5 >> 3) * 0x40 + local_54 + 0x40;
          if (uVar31 - 1 >> 3 == uVar26) break;
          uVar26 = uVar26 + 1;
        }
LAB_003ab7c4:
        if (uVar28 != uVar2) goto LAB_003ab7ce;
        if (uVar27 != 0) {
          uVar5 = uVar28 - 1;
          goto LAB_003ac43c;
        }
      }
    }
    if (uVar16 == uVar31) {
      if (uVar15 != 0) {
        pbVar29 = pbVar32 + 4;
        do {
          bVar1 = pbVar29[-4];
          *(uint *)(pbVar29 + -4) = (uint)bVar1 * 0x1010101;
          pbVar8 = pbVar29 + 8;
          *(uint *)pbVar29 = (uint)bVar1 * 0x1010101;
          pbVar29 = pbVar8;
        } while (pbVar32 + (uVar16 - 1 & 0xfffffff8) + 0xc != pbVar8);
      }
    }
    else if (0 < (int)uVar31) {
      pbVar29 = pbVar32 + 1;
      do {
        pbVar8 = pbVar32 + ((uVar31 + 1) - (int)pbVar29);
        pbVar12 = pbVar29 + 8;
        if (7 < (int)pbVar8) {
          pbVar8 = (byte *)0x8;
        }
        memset(pbVar29,(uint)pbVar29[-1],(size_t)(pbVar8 + -1));
        pbVar29 = pbVar12;
      } while (pbVar32 + (uVar31 - 1 & 0xfffffff8) + 9 != pbVar12);
    }
    break;
  default:
    goto switchD_003ab786_default;
  }
  bVar1 = pbVar9[1];
  local_60 = *(int **)(pbVar9 + 0x38);
LAB_003ab866:
  uVar5 = (uint)(bVar1 == 0);
  local_70 = uVar5 * 0x1b0;
  local_64 = uVar5 * 0x120;
  local_6c = (byte *)(uVar5 * 0x18c);
  iVar10 = (int)local_60;
switchD_003ab786_default:
  iVar4 = (int)uVar2 >> 1;
  uVar2 = iVar4 - 1;
  iVar13 = (int)uVar31 >> 1;
  uVar5 = iVar13 - 1;
  piVar25 = (int *)(param_1 + 0x8c24);
  iVar7 = (int)uVar28 >> 1;
  iVar20 = (int)uVar16 >> 1;
  iVar21 = param_1 + iVar10 * 0x630 + (int)local_6c + 0x2b3f;
  iVar24 = param_1 + iVar10 * 0x480 + local_64 + 0x64cc;
  iVar22 = iVar10 * 0x6c0 + local_70 + 0x4aec + param_1;
  local_6c = (byte *)((uVar6 & 7) + 0x7540 + param_1 + iVar13);
  local_64 = param_1 + (uVar6 & 7);
  local_60 = (int *)(param_1 + 0x759c);
  do {
    pbVar29 = (byte *)(local_64 + 0x7540);
    iVar14 = *local_60;
    pbVar32 = (byte *)(iVar14 + iVar11);
    switch(iVar10) {
    case 0:
      if ((iVar13 != 0) && (iVar4 != 0)) {
        iVar10 = iVar4;
        do {
          iVar14 = iVar10 - iVar4;
          pbVar8 = pbVar32 + -1;
          do {
            pbVar8 = pbVar8 + 1;
            iVar3 = FUN_003a3d34(param_1 + 0x41c,*piVar25 + iVar14 * 0x20,0x10,iVar22,iVar24,iVar21,
                                 (uint)*pbVar29 + (uint)*pbVar8,puVar19,puVar18,puVar17,
                                 iVar23 + 0x620);
            *pbVar29 = iVar3 != 0;
            *pbVar8 = iVar3 != 0;
            *(char *)(piVar25[6] + iVar14) = (char)iVar3;
            iVar14 = iVar14 + 1;
          } while (iVar14 != iVar10);
          pbVar29 = pbVar29 + 1;
          iVar10 = (iVar10 - iVar4) + iVar4 * 2;
        } while (local_6c != pbVar29);
      }
      break;
    case 1:
      if (iVar13 != 0) {
        pbVar8 = pbVar29;
        do {
          pbVar12 = pbVar8 + 2;
          *pbVar8 = *(short *)pbVar8 != 0;
          pbVar8 = pbVar12;
        } while (pbVar29 + (uVar5 & 0xfffffffe) + 2 != pbVar12);
      }
      if (iVar4 == 0) {
        if (iVar13 == 0) break;
      }
      else {
        pbVar8 = pbVar32;
        do {
          pbVar12 = pbVar8 + 2;
          *pbVar8 = *(short *)pbVar8 != 0;
          pbVar8 = pbVar12;
        } while (pbVar32 + (uVar2 & 0xfffffffe) + 2 != pbVar12);
        if (iVar13 != 0) {
          local_70 = 0;
          uVar6 = 0;
          while( true ) {
            iVar10 = 0;
            uVar15 = local_70;
            do {
              iVar14 = FUN_003a3d34(param_1 + 0x41c,*piVar25 + uVar15 * 0x20,0x40,iVar22,iVar24,
                                    iVar21,(uint)pbVar29[uVar6 * 2] + (uint)pbVar32[iVar10],puVar19,
                                    puVar18,puVar17,iVar23 + 0x620);
              pbVar29[uVar6 * 2] = iVar14 != 0;
              pbVar32[iVar10] = iVar14 != 0;
              iVar10 = iVar10 + 2;
              *(char *)(piVar25[6] + uVar15) = (char)iVar14;
              uVar15 = uVar15 + 4;
            } while (iVar10 < iVar4);
            local_70 = (uVar2 >> 1) * 4 + local_70 + 4;
            if (uVar5 >> 1 == uVar6) break;
            uVar6 = uVar6 + 1;
          }
        }
        if (1 < iVar4) {
          pbVar8 = pbVar32;
          do {
            pbVar12 = pbVar8 + 2;
            pbVar8[1] = *pbVar8;
            pbVar8 = pbVar12;
          } while (pbVar32 + (iVar4 - 2U & 0xfffffffe) + 2 != pbVar12);
        }
      }
      if (1 < iVar13) {
        pbVar32 = pbVar29;
        do {
          pbVar8 = pbVar32 + 2;
          pbVar32[1] = *pbVar32;
          pbVar32 = pbVar8;
        } while (pbVar29 + (iVar13 - 2U & 0xfffffffe) + 2 != pbVar8);
      }
      break;
    case 2:
      if (iVar13 != 0) {
        pbVar8 = pbVar29;
        do {
          pbVar12 = pbVar8 + 4;
          *pbVar8 = *(int *)pbVar8 != 0;
          pbVar8 = pbVar12;
        } while (pbVar29 + (uVar5 & 0xfffffffc) + 4 != pbVar12);
      }
      if (iVar4 == 0) {
        if (iVar13 != 0) goto LAB_003ac06e;
      }
      else {
        pbVar8 = pbVar32;
        do {
          pbVar12 = pbVar8 + 4;
          *pbVar8 = *(int *)pbVar8 != 0;
          pbVar8 = pbVar12;
        } while (pbVar32 + (uVar2 & 0xfffffffc) + 4 != pbVar12);
        if (iVar13 == 0) {
          if (iVar7 == iVar4) goto LAB_003ac386;
LAB_003ac084:
          pbVar8 = pbVar32 + 1;
          do {
            pbVar12 = pbVar32 + ((iVar4 + 1) - (int)pbVar8);
            pbVar30 = pbVar8 + 4;
            if (3 < (int)pbVar12) {
              pbVar12 = (byte *)0x4;
            }
            memset(pbVar8,(uint)pbVar8[-1],(size_t)(pbVar12 + -1));
            pbVar8 = pbVar30;
          } while (pbVar32 + (uVar2 & 0xfffffffc) + 5 != pbVar30);
        }
        else {
          local_70 = 0;
          uVar6 = 0;
          while( true ) {
            iVar10 = 0;
            uVar15 = local_70;
            do {
              iVar14 = FUN_003a3d34(param_1 + 0x41c,*piVar25 + uVar15 * 0x20,0x100,iVar22,iVar24,
                                    iVar21,(uint)pbVar29[uVar6 * 4] + (uint)pbVar32[iVar10],puVar19,
                                    puVar18,puVar17,iVar23 + 0x620);
              pbVar29[uVar6 * 4] = iVar14 != 0;
              pbVar32[iVar10] = iVar14 != 0;
              iVar10 = iVar10 + 4;
              *(short *)(piVar25[6] + uVar15) = (short)iVar14;
              uVar15 = uVar15 + 0x10;
            } while (iVar10 < iVar4);
            local_70 = (uVar2 >> 2) * 0x10 + local_70 + 0x10;
            if (uVar5 >> 2 == uVar6) break;
            uVar6 = uVar6 + 1;
          }
LAB_003ac06e:
          if (iVar7 == iVar4) {
LAB_003ac386:
            if (iVar4 != 0) {
              pbVar8 = pbVar32;
              do {
                pbVar12 = pbVar8 + 4;
                *(uint *)pbVar8 = (uint)*pbVar8 * 0x1010101;
                pbVar8 = pbVar12;
              } while (pbVar32 + (uVar2 & 0xfffffffc) + 4 != pbVar12);
            }
          }
          else if (0 < iVar4) goto LAB_003ac084;
        }
      }
      if (iVar20 == iVar13) {
        if (iVar20 != 0) {
          pbVar32 = pbVar29;
          do {
            pbVar8 = pbVar32 + 4;
            *(uint *)pbVar32 = (uint)*pbVar32 * 0x1010101;
            pbVar32 = pbVar8;
          } while (pbVar29 + (uVar5 & 0xfffffffc) + 4 != pbVar8);
        }
      }
      else if (0 < iVar13) {
        pbVar32 = (byte *)(local_64 + 0x7541);
        do {
          pbVar8 = local_6c + (1 - (int)pbVar32);
          pbVar12 = pbVar32 + 4;
          if (3 < (int)pbVar8) {
            pbVar8 = (byte *)0x4;
          }
          memset(pbVar32,(uint)pbVar32[-1],(size_t)(pbVar8 + -1));
          pbVar32 = pbVar12;
        } while (pbVar29 + (uVar5 & 0xfffffffc) + 5 != pbVar12);
      }
      break;
    case 3:
      if (iVar13 != 0) {
        pbVar8 = pbVar29;
        do {
          pbVar12 = pbVar8 + 8;
          *pbVar8 = *(int *)(pbVar8 + 4) != 0 || *(int *)pbVar8 != 0;
          pbVar8 = pbVar12;
        } while (pbVar29 + (uVar5 & 0xfffffff8) + 8 != pbVar12);
      }
      if (iVar4 != 0) {
        pbVar8 = pbVar32;
        do {
          pbVar12 = pbVar8 + 8;
          *pbVar8 = *(int *)(pbVar8 + 4) != 0 || *(int *)pbVar8 != 0;
          pbVar8 = pbVar12;
        } while (pbVar32 + (uVar2 & 0xfffffff8) + 8 != pbVar12);
      }
      iVar10 = FUN_003aa6c0(param_1 + 0x41c,*piVar25,iVar22,iVar24,iVar21,
                            (uint)*(byte *)(iVar14 + iVar11) + (uint)*pbVar29,puVar19,puVar18,
                            puVar17,iVar23 + 0x620);
      *pbVar29 = iVar10 != 0;
      *(bool *)(iVar14 + iVar11) = iVar10 != 0;
      *(short *)piVar25[6] = (short)iVar10;
      if (iVar7 == iVar4) {
        if (iVar7 != 0) {
          pbVar8 = pbVar32 + 4;
          do {
            bVar1 = pbVar8[-4];
            *(uint *)(pbVar8 + -4) = (uint)bVar1 * 0x1010101;
            pbVar12 = pbVar8 + 8;
            *(uint *)pbVar8 = (uint)bVar1 * 0x1010101;
            pbVar8 = pbVar12;
          } while (pbVar32 + (uVar2 & 0xfffffff8) + 0xc != pbVar12);
        }
      }
      else if (0 < iVar4) {
        pbVar8 = pbVar32 + 1;
        do {
          pbVar12 = pbVar32 + ((iVar4 + 1) - (int)pbVar8);
          pbVar30 = pbVar8 + 8;
          if (7 < (int)pbVar12) {
            pbVar12 = (byte *)0x8;
          }
          memset(pbVar8,(uint)pbVar8[-1],(size_t)(pbVar12 + -1));
          pbVar8 = pbVar30;
        } while (pbVar32 + (uVar2 & 0xfffffff8) + 9 != pbVar30);
      }
      if (iVar20 == iVar13) {
        if (iVar20 != 0) {
          pbVar32 = (byte *)(local_64 + 0x7544);
          do {
            bVar1 = pbVar32[-4];
            *(uint *)(pbVar32 + -4) = (uint)bVar1 * 0x1010101;
            pbVar8 = pbVar32 + 8;
            *(uint *)pbVar32 = (uint)bVar1 * 0x1010101;
            pbVar32 = pbVar8;
          } while (pbVar29 + (uVar5 & 0xfffffff8) + 0xc != pbVar8);
        }
      }
      else if (0 < iVar13) {
        pbVar32 = (byte *)(local_64 + 0x7541);
        do {
          pbVar8 = local_6c + (1 - (int)pbVar32);
          pbVar12 = pbVar32 + 8;
          if (7 < (int)pbVar8) {
            pbVar8 = (byte *)0x8;
          }
          memset(pbVar32,(uint)pbVar32[-1],(size_t)(pbVar8 + -1));
          pbVar32 = pbVar12;
        } while (pbVar29 + (uVar5 & 0xfffffff8) + 9 != pbVar12);
      }
    }
    piVar25 = piVar25 + 1;
    local_64 = local_64 + 8;
    local_6c = local_6c + 8;
    if ((int *)(param_1 + 0x8c2c) == piVar25) {
      return;
    }
    iVar10 = *(int *)(pbVar9 + 0x38);
    local_60 = local_60 + 1;
  } while( true );
}
