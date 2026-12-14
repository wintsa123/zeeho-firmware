// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_frame_get_pkt_pos、FUN_0007d5ac、VectorSignedToFloat、FUN_0007d7a8、FUN_00069068，使用字符串 "n:%f t:%f pos:%f x:%f xi:%d y:%f yi:%d "，并访问全局量 LAB_000697ea，根据条件分支处理。
// 名称：FUN_000690f8
// 地址：0x690f8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int * FUN_000690f8(int param_1,int *param_2,int *param_3)

{
  char cVar1;
  short sVar2;
  byte bVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  byte *pbVar24;
  int iVar25;
  byte bVar26;
  int iVar27;
  byte *pbVar28;
  int iVar29;
  int iVar30;
  byte *pbVar31;
  byte *pbVar32;
  int iVar33;
  byte *pbVar34;
  int iVar35;
  byte *pbVar36;
  byte *pbVar37;
  byte *pbVar38;
  int iVar39;
  bool bVar40;
  uint in_fpscr;
  double dVar41;
  double dVar42;
  double dVar43;
  longlong lVar44;
  undefined8 uVar45;
  int local_a4;
  int local_a0;
  int local_9c;
  uint local_98;
  int local_88;
  int *local_7c;
  int *local_78;
  int local_68;
  int local_44;

  iVar23 = *(int *)(param_1 + 0x2c);
  if (*(int *)(iVar23 + 0x20) == 1) {
    iVar4 = **(int **)(param_1 + 0x10);
    lVar44 = av_frame_get_pkt_pos(param_2);
    uVar45 = FUN_0007d5ac(*(undefined4 *)(iVar4 + 0xa0),*(undefined4 *)(iVar4 + 0xa4));
    iVar27 = param_2[0x22];
    iVar20 = param_2[0x23];
    *(undefined8 *)(iVar23 + 0x368) = uVar45;
    if (iVar20 == -0x80000000 && iVar27 == 0) {
      dVar42 = NAN;
    }
    else {
      dVar43 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x38),
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar41 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x3c),
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar42 = (double)FUN_0007d5ac(iVar27,iVar20);
      dVar42 = (dVar43 / dVar41) * dVar42;
    }
    *(double *)(iVar23 + 0x378) = dVar42;
    if (lVar44 == -1) {
      dVar42 = NAN;
    }
    else {
      fVar5 = (float)FUN_0007d7a8((int)lVar44,(int)((ulonglong)lVar44 >> 0x20));
      dVar42 = (double)fVar5;
    }
    uVar6 = *(undefined4 *)(param_1 + 0x2c);
    *(double *)(iVar23 + 0x370) = dVar42;
    FUN_00069068(uVar6);
    av_log(param_1,0x30,"n:%f t:%f pos:%f x:%f xi:%d y:%f yi:%d\n",*(undefined4 *)(iVar23 + 4),
           *(undefined4 *)(iVar23 + 0x368),*(undefined4 *)(iVar23 + 0x36c),
           *(undefined4 *)(iVar23 + 0x378),*(undefined4 *)(iVar23 + 0x37c),
           *(undefined4 *)(iVar23 + 0x370),*(undefined4 *)(iVar23 + 0x374),
           *(undefined4 *)(iVar23 + 0x358),*(undefined4 *)(iVar23 + 0x35c),
           *(undefined4 *)(iVar23 + 4));
    local_68 = *(int *)(param_1 + 0x2c);
  }
  else {
    local_68 = iVar23;
  }
  iVar20 = *(int *)(iVar23 + 4);
  iVar27 = param_2[0x11];
  if (iVar20 < iVar27) {
    iVar4 = param_3[0x11];
    iVar23 = *(int *)(iVar23 + 8);
    iVar30 = param_2[0x12];
    if ((iVar23 < iVar30 && -1 < iVar20 + iVar4) && (iVar8 = param_3[0x12], -1 < iVar23 + iVar8)) {
      if (*(char *)(local_68 + 0x10) == '\0') {
        cVar1 = *(char *)(local_68 + 0x15);
        iVar33 = 0;
        if (cVar1 == '\0') {
          local_a4 = param_3[3];
          local_88 = param_3[0xb];
        }
        else {
          local_a4 = param_3[3];
          local_88 = param_3[0xb];
          iVar35 = iVar23;
          if (iVar23 < 0) {
            iVar33 = -iVar23;
            iVar35 = 0;
          }
          iVar39 = iVar33 * local_88 + local_a4;
          iVar29 = iVar30 - iVar23;
          if (iVar8 <= iVar30 - iVar23) {
            iVar29 = iVar8;
          }
          iVar18 = param_2[0xb];
          iVar35 = iVar35 * iVar18 + param_2[3];
          if (iVar33 < iVar29) {
            iVar7 = -iVar20;
            if (-1 < iVar20) {
              iVar7 = 0;
            }
            iVar21 = iVar27 - iVar20;
            if (iVar4 <= iVar27 - iVar20) {
              iVar21 = iVar4;
            }
            do {
              pbVar37 = (byte *)(iVar35 + iVar7 + iVar20);
              if (iVar7 < iVar21) {
                pbVar24 = (byte *)(iVar39 + iVar7 + -1);
                pbVar28 = pbVar37 + (iVar21 - iVar7);
                do {
                  pbVar24 = pbVar24 + 1;
                  bVar26 = *pbVar24;
                  uVar10 = (uint)bVar26;
                  uVar9 = uVar10;
                  if ((uVar10 - 1 & 0xff) < 0xfe) {
                    bVar3 = FUN_0007cfe0(uVar10 * 0xfe01,
                                         (*pbVar37 + uVar10) * 0xff - uVar10 * *pbVar37);
                    uVar9 = (uint)bVar3;
                  }
                  if (uVar9 != 0) {
                    if (uVar9 != 0xff) {
                      bVar26 = *pbVar37 +
                               (char)(((0xff - (uint)*pbVar37) * uVar10 + 0x80) * 0x101 >> 0x10);
                    }
                    *pbVar37 = bVar26;
                  }
                  pbVar37 = pbVar37 + 1;
                } while (pbVar37 != pbVar28);
                local_88 = param_3[0xb];
                iVar18 = param_2[0xb];
              }
              iVar33 = iVar33 + 1;
              iVar35 = iVar35 + iVar18;
              iVar39 = iVar39 + local_88;
            } while (iVar29 != iVar33);
            local_a4 = param_3[3];
          }
        }
        iVar35 = -iVar27;
        uVar9 = 0;
        local_44 = 0;
        local_98 = 0;
        iVar29 = iVar20;
        iVar39 = iVar23;
        local_7c = param_2 + 8;
        local_78 = param_3 + 8;
        do {
          bVar40 = -1 < iVar39;
          if (bVar40) {
            iVar27 = iVar39;
          }
          iVar18 = -(-iVar4 >> (local_98 & 0xff));
          iVar21 = -iVar8 >> (uVar9 & 0xff);
          iVar7 = -iVar21;
          if (bVar40) {
            iVar33 = 0;
          }
          if (!bVar40) {
            iVar33 = -iVar39;
            iVar27 = 0;
            local_a4 = local_88 * (iVar33 << (uVar9 & 0xff)) + local_a4;
          }
          iVar39 = -iVar39 - (-iVar30 >> (uVar9 & 0xff));
          if (iVar7 <= iVar39) {
            iVar39 = iVar7;
          }
          iVar19 = *local_78;
          iVar22 = *local_7c;
          local_9c = iVar33 * iVar19 + local_78[-8];
          local_a0 = iVar27 * iVar22 + local_7c[-8];
          if (iVar33 < iVar39) {
            iVar27 = -iVar29;
            iVar25 = -iVar29 - (iVar35 >> (local_98 & 0xff));
            if (-1 < iVar29) {
              iVar27 = 0;
            }
            if (iVar18 <= iVar25) {
              iVar25 = iVar18;
            }
            do {
              iVar33 = iVar33 + 1;
              pbVar37 = (byte *)(local_a0 + iVar29 + iVar27);
              if (iVar27 < iVar25) {
                pbVar24 = (byte *)(local_9c + iVar27 + -1);
                pbVar31 = (byte *)(local_a4 + (iVar27 << (local_98 & 0xff)) + 1);
                pbVar28 = pbVar37;
                iVar19 = iVar27;
                do {
                  iVar19 = iVar19 + 1;
                  if (local_98 == 0 || uVar9 == 0) {
                    if (uVar9 != 0 || local_98 != 0) {
                      if (local_98 == 0) goto LAB_000697ea;
                      goto LAB_0006969a;
                    }
                    uVar10 = (uint)pbVar31[-1];
                  }
                  else {
                    if (-iVar33 == iVar21 || iVar7 < iVar33) {
LAB_0006969a:
                      if (iVar18 <= iVar19) goto LAB_000697ea;
                      uVar11 = (uint)pbVar31[-1];
                      uVar10 = (int)(*pbVar31 + uVar11) >> 1;
                    }
                    else {
                      if (iVar19 < iVar18) {
                        uVar10 = (int)((uint)pbVar31[param_3[0xb] + -1] + (uint)pbVar31[-1] +
                                       (uint)*pbVar31 + (uint)pbVar31[param_3[0xb]]) >> 2;
                        goto LAB_000696c6;
                      }
LAB_000697ea:
                      uVar11 = (uint)pbVar31[-1];
                      uVar10 = uVar11;
                    }
                    if ((uVar9 != 0) && (-iVar33 != iVar21 && iVar33 <= iVar7)) {
                      uVar11 = (int)(uVar11 + pbVar31[param_3[0xb] + -1]) >> 1;
                    }
                    uVar10 = (int)(uVar10 + uVar11) >> 1;
                  }
LAB_000696c6:
                  if (uVar10 == 0 || cVar1 == '\0') {
                    iVar22 = (uint)*pbVar28 * (0xff - uVar10);
                  }
                  else if (uVar10 == 0xff) {
                    iVar22 = 0;
                  }
                  else {
                    if (local_98 == 0 || uVar9 == 0) {
                      if (uVar9 != 0 || local_98 != 0) {
                        if (local_98 == 0) goto LAB_000697a4;
                        goto LAB_0006974a;
                      }
                      uVar11 = (uint)*pbVar28;
                      uVar12 = uVar11;
                    }
                    else {
                      if (-iVar33 == iVar21 || iVar7 < iVar33) {
LAB_0006974a:
                        if (iVar18 <= iVar19) goto LAB_000697a4;
                        uVar11 = (uint)*pbVar28;
                        uVar12 = (int)(pbVar28[1] + uVar11) >> 1;
                        uVar13 = uVar11;
                        if (uVar9 != 0) goto LAB_0006975c;
LAB_000697ae:
                        uVar11 = uVar13;
                      }
                      else {
                        if (iVar19 < iVar18) {
                          uVar11 = (uint)*pbVar28;
                          uVar12 = (int)(pbVar28[param_3[0xb]] + uVar11 + (uint)pbVar28[1] +
                                        (uint)pbVar28[param_3[0xb] + 1]) >> 2;
                          goto LAB_00069770;
                        }
LAB_000697a4:
                        uVar11 = (uint)*pbVar28;
                        uVar13 = uVar11;
                        uVar12 = uVar11;
                        if (uVar9 == 0) goto LAB_000697ae;
LAB_0006975c:
                        uVar13 = uVar11;
                        if (-iVar33 == iVar21 || iVar7 < iVar33) goto LAB_000697ae;
                        uVar13 = (int)(pbVar28[param_3[0xb]] + uVar11) >> 1;
                      }
                      uVar12 = (int)(uVar12 + uVar13) >> 1;
                    }
LAB_00069770:
                    uVar10 = FUN_0007cfe0(uVar10 * 0xfe01,(uVar10 + uVar12) * 0xff - uVar12 * uVar10
                                         );
                    iVar22 = uVar11 * (0xff - uVar10);
                  }
                  pbVar24 = pbVar24 + 1;
                  pbVar31 = pbVar31 + (1 << (local_98 & 0xff));
                  pbVar32 = pbVar28 + 1;
                  *pbVar28 = (byte)((uVar10 * *pbVar24 + iVar22 + 0x80) * 0x101 >> 0x10);
                  pbVar28 = pbVar32;
                } while (pbVar32 != pbVar37 + (iVar25 - iVar27));
                local_88 = param_3[0xb];
                iVar22 = *local_7c;
                iVar19 = *local_78;
              }
              local_a0 = local_a0 + iVar22;
              local_9c = local_9c + iVar19;
              local_a4 = local_a4 + (local_88 << (uVar9 & 0xff));
            } while (iVar39 != iVar33);
            iVar27 = iVar39;
          }
          local_44 = local_44 + 1;
          if (local_44 == 3) {
            return param_2;
          }
          local_98 = *(uint *)(local_68 + 0x300);
          uVar9 = *(uint *)(local_68 + 0x304);
          iVar29 = iVar20 >> (local_98 & 0xff);
          local_a4 = param_3[3];
          iVar39 = iVar23 >> (uVar9 & 0xff);
          local_7c = local_7c + 1;
          local_78 = local_78 + 1;
        } while( true );
      }
      uVar9 = (uint)*(byte *)(local_68 + 0x11);
      bVar40 = iVar23 < 0;
      if (bVar40) {
        local_98 = -iVar23;
      }
      uVar10 = (uint)*(byte *)(local_68 + 0x12);
      if (!bVar40) {
        local_98 = 0;
      }
      uVar11 = (uint)*(byte *)(local_68 + 0x13);
      iVar33 = 0;
      if (!bVar40) {
        iVar33 = iVar23;
      }
      iVar35 = *(int *)(local_68 + 0x2f0);
      if (iVar30 - iVar23 <= iVar8) {
        iVar8 = iVar30 - iVar23;
      }
      uVar12 = (uint)*(byte *)(local_68 + 0x14);
      iVar23 = *(int *)(local_68 + 0x2e0);
      uVar13 = (uint)*(byte *)(local_68 + 0x17);
      uVar14 = (uint)*(byte *)(local_68 + 0x18);
      uVar15 = (uint)*(byte *)(local_68 + 0x19);
      uVar16 = (uint)*(byte *)(local_68 + 0x1a);
      cVar1 = *(char *)(local_68 + 0x15);
      local_a4 = param_3[8] * local_98 + *param_3;
      local_a0 = param_2[8] * iVar33 + *param_2;
      if ((int)local_98 < iVar8) {
        iVar30 = -iVar20;
        if (-1 < iVar20) {
          iVar30 = 0;
        }
        iVar33 = iVar27 - iVar20;
        if (iVar4 <= iVar27 - iVar20) {
          iVar33 = iVar4;
        }
        iVar27 = iVar23 * (iVar20 + iVar30);
        if (iVar30 < iVar33) {
          if (iVar35 == 1 && iVar23 == 1) {
            do {
              iVar20 = local_a4 + iVar30 * iVar35;
              iVar23 = local_a0 + iVar27;
              pbVar38 = (byte *)(iVar20 + uVar13);
              pbVar36 = (byte *)(iVar20 + uVar14);
              pbVar24 = (byte *)(iVar20 + uVar15);
              pbVar31 = (byte *)(iVar23 + uVar12);
              pbVar34 = (byte *)(iVar23 + uVar9);
              pbVar28 = (byte *)(iVar23 + uVar10);
              pbVar32 = (byte *)(iVar23 + uVar11);
              pbVar37 = (byte *)(iVar20 + uVar16);
              do {
                uVar17 = (uint)*pbVar37;
                if (uVar17 == 0 || cVar1 == '\0') {
                  if (uVar17 != 0) {
                    if (uVar17 == 0xff) goto LAB_00069342;
LAB_00069294:
                    iVar20 = 0xff - uVar17;
                    *pbVar34 = (byte)((*pbVar38 * uVar17 + iVar20 * (uint)*pbVar34 + 0x80) * 0x101
                                     >> 0x10);
                    *pbVar28 = (byte)((*pbVar36 * uVar17 + iVar20 * (uint)*pbVar28 + 0x80) * 0x101
                                     >> 0x10);
                    *pbVar32 = (byte)((*pbVar24 * uVar17 + iVar20 * (uint)*pbVar32 + 0x80) * 0x101
                                     >> 0x10);
                    if (cVar1 != '\0') {
                      *pbVar31 = *pbVar31 +
                                 (char)(((0xff - (uint)*pbVar31) * (uint)*pbVar37 + 0x80) * 0x101 >>
                                       0x10);
                    }
                  }
                }
                else {
                  if (uVar17 != 0xff) {
                    uVar17 = FUN_0007cfe0(uVar17 * 0xfe01,
                                          (*pbVar31 + uVar17) * 0xff - *pbVar31 * uVar17);
                    uVar17 = uVar17 & 0xff;
                    if (uVar17 == 0) goto LAB_0006930a;
                    if (uVar17 != 0xff) goto LAB_00069294;
                  }
LAB_00069342:
                  *pbVar34 = *pbVar38;
                  *pbVar28 = *pbVar36;
                  *pbVar32 = *pbVar24;
                  if (cVar1 != '\0') {
                    *pbVar31 = *pbVar37;
                  }
                }
LAB_0006930a:
                pbVar28 = pbVar28 + 1;
                pbVar31 = pbVar31 + 1;
                pbVar34 = pbVar34 + 1;
                pbVar38 = pbVar38 + 1;
                pbVar36 = pbVar36 + 1;
                pbVar32 = pbVar32 + 1;
                pbVar24 = pbVar24 + 1;
                pbVar37 = pbVar37 + 1;
              } while ((byte *)(iVar23 + (iVar33 - iVar30) + uVar10) != pbVar28);
              local_98 = local_98 + 1;
              local_a0 = local_a0 + param_2[8];
              local_a4 = local_a4 + param_3[8];
            } while (iVar8 != local_98);
          }
          else {
            do {
              iVar29 = local_a4 + iVar30 * iVar35;
              iVar4 = local_a0 + iVar27;
              iVar20 = iVar30;
              do {
                uVar17 = (uint)*(byte *)(iVar29 + uVar16);
                if (uVar17 == 0 || cVar1 == '\0') {
                  if (uVar17 != 0) {
                    if (uVar17 == 0xff) goto LAB_00069994;
LAB_000698f4:
                    iVar39 = 0xff - uVar17;
                    sVar2 = (short)uVar17;
                    *(char *)(iVar4 + uVar9) =
                         (char)((iVar39 * (uint)*(byte *)(iVar4 + uVar9) +
                                 (int)(short)(ushort)*(byte *)(iVar29 + uVar13) * (int)sVar2 + 0x80)
                                * 0x101 >> 0x10);
                    *(char *)(iVar4 + uVar10) =
                         (char)((iVar39 * (uint)*(byte *)(iVar4 + uVar10) +
                                 (int)(short)(ushort)*(byte *)(iVar29 + uVar14) * (int)sVar2 + 0x80)
                                * 0x101 >> 0x10);
                    *(char *)(iVar4 + uVar11) =
                         (char)((iVar39 * (uint)*(byte *)(iVar4 + uVar11) +
                                 (int)(short)(ushort)*(byte *)(iVar29 + uVar15) * (int)sVar2 + 0x80)
                                * 0x101 >> 0x10);
                    if (cVar1 != '\0') {
                      *(byte *)(iVar4 + uVar12) =
                           *(byte *)(iVar4 + uVar12) +
                           (char)(((uint)*(byte *)(iVar29 + uVar16) *
                                   (0xff - (uint)*(byte *)(iVar4 + uVar12)) + 0x80) * 0x101 >> 0x10)
                      ;
                    }
                  }
                }
                else {
                  if (uVar17 != 0xff) {
                    uVar17 = FUN_0007cfe0(uVar17 * 0xfe01,
                                          (*(byte *)(iVar4 + uVar12) + uVar17) * 0xff -
                                          uVar17 * *(byte *)(iVar4 + uVar12));
                    uVar17 = uVar17 & 0xff;
                    if (uVar17 == 0) goto LAB_0006996c;
                    if (uVar17 != 0xff) goto LAB_000698f4;
                  }
LAB_00069994:
                  *(undefined1 *)(iVar4 + uVar9) = *(undefined1 *)(iVar29 + uVar13);
                  *(undefined1 *)(iVar4 + uVar10) = *(undefined1 *)(iVar29 + uVar14);
                  *(undefined1 *)(iVar4 + uVar11) = *(undefined1 *)(iVar29 + uVar15);
                  if (cVar1 != '\0') {
                    *(undefined1 *)(iVar4 + uVar12) = *(undefined1 *)(iVar29 + uVar16);
                  }
                }
LAB_0006996c:
                iVar20 = iVar20 + 1;
                iVar4 = iVar4 + iVar23;
                iVar29 = iVar29 + iVar35;
              } while (iVar33 != iVar20);
              local_98 = local_98 + 1;
              local_a0 = local_a0 + param_2[8];
              local_a4 = local_a4 + param_3[8];
            } while (iVar8 != local_98);
          }
        }
      }
    }
  }
  return param_2;
}
