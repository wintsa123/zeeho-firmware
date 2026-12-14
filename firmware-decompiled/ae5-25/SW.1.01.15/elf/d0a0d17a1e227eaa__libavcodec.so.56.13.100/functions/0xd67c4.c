// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、av_reduce、av_frame_unref、FUN_0033fa10，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_000d686a，根据条件分支处理。
// 名称：FUN_000d67c4
// 地址：0xd67c4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_000d67c4(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  ushort uVar3;
  int *piVar4;
  ushort *puVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;
  byte *pbVar16;
  undefined2 *puVar17;
  int iVar18;
  uint *puVar19;
  uint *puVar20;
  undefined2 *puVar21;
  uint uVar22;
  int *piVar23;
  int *piVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  char cVar32;
  int *local_70;
  uint local_68;
  int local_50;
  int local_4c;
  uint local_40;
  uint local_30;

  uVar13 = *(uint *)(param_4 + 0x1c);
  puVar19 = *(uint **)(param_4 + 0x18);
  piVar23 = *(int **)(param_1 + 0x3c);
  if ((int)uVar13 < 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","buf_size >= 0","libavcodec/bytestream.h",0x87);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((int)uVar13 < 4) {
    local_40 = 0;
    local_30 = 0;
    puVar20 = puVar19;
    uVar10 = uVar13;
  }
  else {
    uVar10 = uVar13 - 4;
    puVar20 = puVar19 + 1;
    local_30 = *puVar19;
    local_40 = local_30 & 0xf7ffffff;
  }
  if (uVar10 < 0xb) {
    puVar21 = (undefined2 *)((int)puVar20 + uVar10);
  }
  else {
    puVar21 = (undefined2 *)((int)puVar20 + 10);
  }
  iVar18 = (int)puVar19 + (uVar13 - (int)puVar21);
  if (iVar18 < 2) {
    av_reduce(param_1 + 900,param_1 + 0x380,0,0,1000,0,0x40000000,0);
    puVar17 = puVar21;
  }
  else {
    iVar18 = (int)puVar19 + (uVar13 - (int)(puVar21 + 1));
    av_reduce(param_1 + 900,param_1 + 0x380,*puVar21,0,1000,0,0x40000000,0);
    puVar17 = puVar21 + 1;
    if (1 < iVar18) {
      puVar17 = puVar21 + 2;
      uVar25 = (uint)(ushort)puVar21[1];
      iVar18 = (int)puVar19 + (uVar13 - (int)puVar17);
      if (iVar18 < 2) {
        uVar10 = 0;
      }
      else {
        puVar17 = puVar21 + 3;
        uVar10 = (uint)(ushort)puVar21[2];
        iVar18 = (int)puVar19 + (uVar13 - (int)puVar17);
      }
      goto LAB_000d686a;
    }
  }
  uVar10 = 0;
  uVar25 = 0;
LAB_000d686a:
  iVar28 = (int)puVar17 + (uint)(iVar18 != 0);
  uVar30 = (int)puVar19 + (uVar13 - iVar28);
  puVar8 = &DAT_003f2240;
  puVar5 = &DAT_004a2630;
  if ((int)uVar30 < 1) {
    uVar22 = 0;
  }
  else {
    iVar28 = iVar28 + 1;
    uVar22 = (uint)*(byte *)((int)puVar17 + (uint)(iVar18 != 0));
    uVar30 = (int)puVar19 + (uVar13 - iVar28);
  }
  piVar2 = piVar23 + 0x69;
  *(undefined2 *)(piVar23 + 0x69) = 0x10;
  piVar4 = piVar2;
  do {
    puVar8 = puVar8 + 1;
    puVar5 = puVar5 + 1;
    piVar4 = (int *)((int)piVar4 + 2);
    *(short *)piVar4 = (short)((int)(uVar22 * (uint)*puVar5 * (uint)*puVar8 + 0x20) >> 10);
  } while (puVar8 != (ushort *)&UNK_003f22be);
  if (uVar30 < 3) {
    iVar28 = iVar28 + uVar30;
  }
  else {
    iVar28 = iVar28 + 2;
  }
  uVar30 = (int)puVar19 + (uVar13 - iVar28);
  if (uVar30 < 2) {
    av_log(param_1,0x10,"Input data too small\n");
    uVar10 = 0xbebbb1b7;
  }
  else {
    uVar22 = uVar10;
    if (0xf < uVar10) {
      uVar22 = uVar25;
    }
    if (uVar22 < 0x10) {
      av_log(param_1,0x10,"Dimensions too small\n");
      uVar10 = 0xbebbb1b7;
    }
    else {
      if ((*(uint *)(param_1 + 0x78) != uVar25) || (*(uint *)(param_1 + 0x7c) != uVar10)) {
        av_frame_unref(piVar23[0x1e]);
        if (uVar30 < (uint)(((int)(uVar10 * uVar25) >> 0xb) * 7)) {
          return 0xbebbb1b7;
        }
        uVar10 = FUN_0033fa10(param_1,uVar25,uVar10);
        if ((int)uVar10 < 0) {
          return uVar10;
        }
      }
      uVar10 = FUN_00340694(param_1,param_2,1);
      if (-1 < (int)uVar10) {
        if ((local_40 == 0x6544414d) && (*(int *)piVar23[0x1e] == 0)) {
          av_log(param_1,0x18,"Missing reference frame.\n");
          uVar10 = FUN_00340694(param_1,piVar23[0x1e],1);
          if ((int)uVar10 < 0) {
            return uVar10;
          }
          puVar14 = (undefined4 *)piVar23[0x1e];
          memset((void *)*puVar14,0,puVar14[8] * puVar14[0x12]);
          iVar18 = piVar23[0x1e];
          memset(*(void **)(iVar18 + 4),0x80,*(int *)(iVar18 + 0x24) * (*(int *)(iVar18 + 0x48) / 2)
                );
          iVar18 = piVar23[0x1e];
          memset(*(void **)(iVar18 + 8),0x80,*(int *)(iVar18 + 0x28) * (*(int *)(iVar18 + 0x48) / 2)
                );
        }
        av_fast_padded_malloc(piVar23 + 0x24,piVar23 + 0x25,uVar30);
        if (piVar23[0x24] == 0) {
          uVar10 = 0xfffffff4;
        }
        else {
          (*(code *)piVar23[6])(piVar23[0x24],iVar28,uVar30 >> 1);
          uVar10 = uVar30 * 8;
          puVar14 = (undefined4 *)(uVar30 + piVar23[0x24]);
          *puVar14 = 0;
          puVar14[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          puVar14[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          puVar14[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar14[4] = 0;
          puVar14[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          puVar14[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          puVar14[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          iVar18 = piVar23[0x24];
          if (uVar10 < 0x7ffffff8 && iVar18 != 0) {
            iVar15 = uVar10 + 8;
            iVar28 = iVar18 + ((int)uVar10 >> 3);
          }
          else {
            iVar28 = 0;
            iVar15 = 8;
            uVar10 = 0;
            iVar18 = 0;
          }
          iVar6 = *(int *)(param_1 + 0x7c);
          piVar23[0x1f] = iVar18;
          iVar18 = 0;
          piVar23[0x22] = uVar10;
          piVar23[0x23] = iVar15;
          piVar23[0x20] = iVar28;
          piVar23[0x21] = 0;
          piVar23[0x8a] = 0;
          if (0 < iVar6) {
            piVar4 = piVar23 + 0x1f;
            iVar28 = *(int *)(param_1 + 0x78);
            do {
              piVar23[0x89] = 0;
              if (0 < iVar28) {
LAB_000d69fc:
                if (local_40 == 0x6544414d) {
                  uVar30 = piVar23[0x21];
                  iVar18 = piVar23[0x1f];
                  uVar25 = piVar23[0x23];
                  bVar1 = *(byte *)(iVar18 + (uVar30 >> 3));
                  uVar10 = uVar30;
                  if ((int)uVar30 < (int)uVar25) {
                    uVar10 = uVar30 + 1;
                  }
                  piVar23[0x21] = uVar10;
                  uVar22 = uVar30;
                  if ((int)uVar30 < (int)uVar25) {
                    uVar22 = uVar10;
                  }
                  if ((int)(((uint)bVar1 << (uVar30 & 7)) << 0x18) < 0) {
                    local_68 = 0x3f;
                  }
                  else {
                    uVar30 = uVar10 & 7;
                    bVar1 = *(byte *)(iVar18 + (uVar10 >> 3));
                    if ((int)uVar10 < (int)uVar25) {
                      uVar10 = uVar10 + 1;
                      uVar22 = uVar10;
                    }
                    piVar23[0x21] = uVar10;
                    if (-1 < (int)(((uint)bVar1 << uVar30) << 0x18)) goto LAB_000d6a06;
                    uVar30 = *(uint *)(iVar18 + (uVar22 >> 3));
                    uVar10 = uVar22 + 6;
                    if (uVar25 <= uVar22 + 6) {
                      uVar10 = uVar25;
                    }
                    piVar23[0x21] = uVar10;
                    local_68 = ((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 |
                                 (uVar30 >> 0x10 & 0xff) << 8 | uVar30 >> 0x18) << (uVar22 & 7)) >>
                               0x1a;
                  }
                  local_50 = FUN_000d673c(piVar4);
                  local_4c = FUN_000d673c(piVar4);
                }
                else {
LAB_000d6a06:
                  local_68 = 0;
                }
                uVar10 = 0;
                piVar24 = piVar23 + 0x28;
                local_70 = param_2 + 5;
                if ((local_68 & 1) != 0) goto LAB_000d6bf4;
LAB_000d6a3c:
                iVar18 = 0;
                (*(code *)piVar23[1])(piVar24);
                uVar30 = piVar23[0x21];
                iVar28 = piVar23[0x1f];
                uVar11 = *(uint *)(iVar28 + (uVar30 >> 3));
                uVar22 = piVar23[0x23];
                uVar25 = uVar30 + 8;
                if (uVar22 <= uVar30 + 8) {
                  uVar25 = uVar22;
                }
                piVar23[0x21] = uVar25;
                *(short *)(piVar23 + 0x28) =
                     (short)piVar23[0x69] *
                     ((char)(((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                               (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << (uVar30 & 7)) >>
                            0x18) + 0x80);
                iVar15 = DAT_005c5174;
                while( true ) {
                  uVar30 = *(uint *)(iVar28 + (uVar25 >> 3));
                  uVar11 = (uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 |
                            (uVar30 >> 0x10 & 0xff) << 8 | uVar30 >> 0x18) << (uVar25 & 7);
                  iVar26 = iVar15 + (uVar11 >> 0x17) * 4;
                  iVar6 = (int)*(short *)(iVar15 + (uVar11 >> 0x17) * 4);
                  uVar30 = (uint)*(char *)(iVar26 + 2);
                  if ((int)uVar30 < 0) {
                    uVar11 = uVar11 << 9;
                    uVar25 = uVar25 + 9;
                    iVar6 = iVar6 + (uVar11 >> (uVar30 + 0x20 & 0xff));
                    if (uVar22 <= uVar25) {
                      uVar25 = uVar22;
                    }
                    iVar26 = iVar15 + iVar6 * 4;
                    iVar6 = (int)*(short *)(iVar15 + iVar6 * 4);
                    uVar30 = (uint)*(char *)(iVar26 + 2);
                  }
                  uVar7 = uVar25 + uVar30;
                  if (uVar22 <= uVar25 + uVar30) {
                    uVar7 = uVar22;
                  }
                  if (iVar6 == 0x7f) break;
                  if (iVar6 == 0) {
                    uVar11 = *(uint *)(iVar28 + (uVar7 >> 3));
                    uVar30 = uVar7 + 10;
                    if (uVar22 <= uVar7 + 10) {
                      uVar30 = uVar22;
                    }
                    uVar27 = *(uint *)(iVar28 + (uVar30 >> 3));
                    uVar25 = uVar30 + 6;
                    if (uVar22 <= uVar30 + 6) {
                      uVar25 = uVar22;
                    }
                    iVar6 = (int)((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                                   (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << (uVar7 & 7)) >>
                            0x16;
                    iVar26 = iVar18 + (((uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 |
                                         (uVar27 >> 0x10 & 0xff) << 8 | uVar27 >> 0x18) <<
                                       (uVar30 & 7)) >> 0x1a);
                    iVar18 = iVar26 + 1;
                    uVar27 = (uint)*(byte *)((int)piVar23 + iVar26 + 0x125);
                    if (iVar6 < 0) {
                      uVar3 = -((short)(-iVar6 * (int)*(short *)((int)piVar2 + uVar27 * 2) >> 4) -
                                1U | 1);
                    }
                    else {
                      uVar3 = (short)(iVar6 * *(short *)((int)piVar2 + uVar27 * 2) >> 4) - 1U | 1;
                    }
                  }
                  else {
                    iVar18 = iVar18 + (uint)*(byte *)(iVar26 + 3);
                    uVar27 = (uint)*(byte *)((int)piVar23 + iVar18 + 0x124);
                    uVar25 = uVar7 + 1;
                    if (uVar22 <= uVar7 + 1) {
                      uVar25 = uVar22;
                    }
                    uVar3 = (ushort)((int)(uVar11 << (uVar30 & 0xff)) >> 0x1f);
                    uVar3 = (((short)(iVar6 * *(short *)((int)piVar2 + uVar27 * 2) >> 4) - 1U | 1) ^
                            uVar3) - uVar3;
                  }
                  if (0x3f < iVar18) {
                    av_log(*piVar23,0x10,"ac-tex damaged at %d %d\n",piVar23[0x89],piVar23[0x8a]);
                    return 0xbebbb1b7;
                  }
                  *(ushort *)((int)piVar24 + uVar27 * 2) = uVar3;
                }
                piVar23[0x21] = uVar7;
                if (uVar10 < 4) {
                  FUN_000d6444(param_2[8] * ((uVar10 & 2) * 4 + piVar23[0x8a] * 0x10) +
                               (uVar10 & 1) * 8 + piVar23[0x89] * 0x10 + *param_2,param_2[8],piVar24
                              );
                  goto LAB_000d6bde;
                }
                if (-1 < *(int *)(*piVar23 + 0x58) << 0x12) {
                  FUN_000d6444(local_70[-8] + (*local_70 * piVar23[0x8a] + piVar23[0x89]) * 8,
                               *local_70,piVar24);
                }
LAB_000d6bd8:
                do {
                  if (uVar10 == 5) {
                    iVar28 = *(int *)(param_1 + 0x78);
                    iVar15 = piVar23[0x89];
                    piVar23[0x89] = iVar15 + 1;
                    iVar18 = iVar28 + 0x1e;
                    if (-1 < iVar28 + 0xf) {
                      iVar18 = iVar28 + 0xf;
                    }
                    if (iVar15 + 1 < iVar18 >> 4) goto LAB_000d69fc;
                    iVar18 = piVar23[0x8a];
                    iVar6 = *(int *)(param_1 + 0x7c);
                    break;
                  }
LAB_000d6bde:
                  uVar10 = uVar10 + 1;
                  local_70 = local_70 + 1;
                  if (((int)local_68 >> (uVar10 & 0xff) & 1U) == 0) goto LAB_000d6a3c;
LAB_000d6bf4:
                  iVar18 = FUN_000d673c(piVar4);
                  piVar9 = (int *)piVar23[0x1e];
                  if (*piVar9 == 0) goto LAB_000d6bd8;
                  iVar28 = piVar23[0x8a];
                  iVar15 = *piVar23;
                  iVar18 = iVar18 * 2;
                  if (uVar10 < 4) {
                    iVar29 = piVar9[8];
                    iVar6 = (uVar10 & 2) * 4 + iVar28 * 0x10;
                    iVar28 = piVar23[0x89] * 0x10;
                    iVar26 = (uVar10 & 1) * 8;
                    uVar25 = iVar29 * (local_4c + iVar6) + iVar28 + iVar26 + local_50;
                    if (uVar25 < iVar29 * (*(int *)(iVar15 + 0x7c) + -7) - 7U) {
                      pbVar16 = (byte *)(uVar25 + *piVar9);
                      iVar15 = 8;
                      iVar31 = param_2[8];
                      puVar12 = (undefined1 *)(*param_2 + iVar31 * iVar6 + iVar28 + iVar26);
                      do {
                        while( true ) {
                          uVar25 = (uint)*pbVar16 + iVar18;
                          if ((uVar25 & 0xffffff00) != 0) {
                            uVar25 = (int)-uVar25 >> 0x1f;
                          }
                          *puVar12 = (char)uVar25;
                          uVar25 = (uint)pbVar16[1] + iVar18;
                          if ((uVar25 & 0xffffff00) != 0) {
                            uVar25 = (int)-uVar25 >> 0x1f;
                          }
                          puVar12[1] = (char)uVar25;
                          uVar25 = (uint)pbVar16[2] + iVar18;
                          if ((uVar25 & 0xffffff00) != 0) {
                            uVar25 = (int)-uVar25 >> 0x1f;
                          }
                          puVar12[2] = (char)uVar25;
                          uVar25 = (uint)pbVar16[3] + iVar18;
                          if ((uVar25 & 0xffffff00) != 0) {
                            uVar25 = (int)-uVar25 >> 0x1f;
                          }
                          puVar12[3] = (char)uVar25;
                          uVar25 = (uint)pbVar16[4] + iVar18;
                          if ((uVar25 & 0xffffff00) != 0) {
                            uVar25 = (int)-uVar25 >> 0x1f;
                          }
                          puVar12[4] = (char)uVar25;
                          uVar25 = (uint)pbVar16[5] + iVar18;
                          if ((uVar25 & 0xffffff00) != 0) {
                            uVar25 = (int)-uVar25 >> 0x1f;
                          }
                          puVar12[5] = (char)uVar25;
                          uVar25 = (uint)pbVar16[6] + iVar18;
                          if ((uVar25 & 0xffffff00) != 0) {
                            uVar25 = (int)-uVar25 >> 0x1f;
                          }
                          puVar12[6] = (char)uVar25;
                          uVar25 = (uint)pbVar16[7] + iVar18;
                          if ((uVar25 & 0xffffff00) != 0) break;
                          iVar15 = iVar15 + -1;
                          puVar12[7] = (char)uVar25;
                          pbVar16 = pbVar16 + iVar29;
                          puVar12 = puVar12 + iVar31;
                          if (iVar15 == 0) goto LAB_000d6bde;
                        }
                        iVar15 = iVar15 + -1;
                        pbVar16 = pbVar16 + iVar29;
                        puVar12[7] = (char)((int)-uVar25 >> 0x1f);
                        puVar12 = puVar12 + iVar31;
                      } while (iVar15 != 0);
                    }
                    goto LAB_000d6bde;
                  }
                  if (-1 < *(int *)(iVar15 + 0x58) << 0x12) {
                    iVar6 = piVar23[0x89] * 8;
                    iVar26 = piVar9[uVar10 + 5];
                    uVar25 = iVar26 * (local_4c / 2 + iVar28 * 8) + iVar6 + local_50 / 2;
                    if (uVar25 < iVar26 * (*(int *)(iVar15 + 0x7c) / 2 + -7) - 7U) {
                      iVar29 = 8;
                      iVar15 = *local_70;
                      pbVar16 = (byte *)(uVar25 + piVar9[uVar10 - 3]);
                      puVar12 = (undefined1 *)(local_70[-8] + iVar6 + iVar15 * iVar28 * 8);
                      do {
                        while( true ) {
                          uVar25 = (uint)*pbVar16 + iVar18;
                          if ((uVar25 & 0xffffff00) != 0) {
                            uVar25 = (int)-uVar25 >> 0x1f;
                          }
                          *puVar12 = (char)uVar25;
                          uVar25 = (uint)pbVar16[1] + iVar18;
                          if ((uVar25 & 0xffffff00) != 0) {
                            uVar25 = (int)-uVar25 >> 0x1f;
                          }
                          puVar12[1] = (char)uVar25;
                          uVar25 = (uint)pbVar16[2] + iVar18;
                          if ((uVar25 & 0xffffff00) != 0) {
                            uVar25 = (int)-uVar25 >> 0x1f;
                          }
                          puVar12[2] = (char)uVar25;
                          uVar25 = (uint)pbVar16[3] + iVar18;
                          if ((uVar25 & 0xffffff00) != 0) {
                            uVar25 = (int)-uVar25 >> 0x1f;
                          }
                          puVar12[3] = (char)uVar25;
                          uVar25 = (uint)pbVar16[4] + iVar18;
                          if ((uVar25 & 0xffffff00) != 0) {
                            uVar25 = (int)-uVar25 >> 0x1f;
                          }
                          puVar12[4] = (char)uVar25;
                          uVar25 = (uint)pbVar16[5] + iVar18;
                          if ((uVar25 & 0xffffff00) != 0) {
                            uVar25 = (int)-uVar25 >> 0x1f;
                          }
                          puVar12[5] = (char)uVar25;
                          uVar25 = (uint)pbVar16[6] + iVar18;
                          if ((uVar25 & 0xffffff00) != 0) {
                            uVar25 = (int)-uVar25 >> 0x1f;
                          }
                          puVar12[6] = (char)uVar25;
                          uVar25 = (uint)pbVar16[7] + iVar18;
                          if ((uVar25 & 0xffffff00) != 0) break;
                          iVar29 = iVar29 + -1;
                          puVar12[7] = (char)uVar25;
                          pbVar16 = pbVar16 + iVar26;
                          puVar12 = puVar12 + iVar15;
                          if (iVar29 == 0) goto LAB_000d6bd8;
                        }
                        iVar29 = iVar29 + -1;
                        pbVar16 = pbVar16 + iVar26;
                        puVar12[7] = (char)((int)-uVar25 >> 0x1f);
                        puVar12 = puVar12 + iVar15;
                      } while (iVar29 != 0);
                    }
                  }
                } while( true );
              }
              iVar18 = iVar18 + 1;
              piVar23[0x8a] = iVar18;
              iVar15 = iVar6 + 0x1e;
              if (-1 < iVar6 + 0xf) {
                iVar15 = iVar6 + 0xf;
              }
            } while (iVar18 < iVar15 >> 4);
          }
          *param_3 = 1;
          cVar32 = 0x6544414c < local_30;
          if (local_30 == 0x6544414d) {
            uVar10 = uVar13;
          }
          else {
            av_frame_unref(piVar23[0x1e]);
            uVar10 = av_frame_ref(piVar23[0x1e],param_2);
            uVar10 = uVar10 & (int)uVar10 >> 0x20;
            if (cVar32 == '\0') {
              uVar10 = uVar13;
            }
          }
        }
      }
    }
  }
  return uVar10;
}
