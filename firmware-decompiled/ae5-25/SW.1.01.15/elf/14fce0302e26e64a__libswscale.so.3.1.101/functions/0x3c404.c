// 功能：内部函数：中止执行流程或报告断言失败；调用 av_pix_fmt_desc_get、memset、av_log、abort、memcpy，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0003cac2，根据条件分支处理。
// 名称：FUN_0003c404
// 地址：0x3c404
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

uint FUN_0003c404(int param_1,int param_2,size_t *param_3,int param_4,uint param_5,int param_6,
                 size_t *param_7)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  ushort *puVar8;
  ushort *puVar7;
  size_t sVar9;
  ushort *puVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  void *__s;
  ushort *puVar15;
  int iVar16;
  ushort *puVar17;
  size_t sVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  size_t __n;
  uint uVar22;
  uint local_74;
  size_t *local_70;
  size_t *local_6c;
  int local_5c;

  iVar3 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x38));
  iVar4 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
  sVar9 = *(size_t *)(param_1 + 8);
  local_70 = param_7;
  local_5c = 0;
  local_6c = param_3;
LAB_0003cac2:
  __n = sVar9;
  if (local_5c != 0 && local_5c != 3) goto LAB_0003c472;
  local_74 = param_5;
  iVar11 = param_4;
  do {
    puVar15 = *(ushort **)(param_2 + local_5c * 4);
    iVar16 = *(int *)(param_6 + local_5c * 4);
    if (local_5c - 1U < 2) {
      bVar2 = true;
    }
    else {
      bVar2 = *(int *)(param_1 + 0x3c1c) == 0 && local_5c == 0;
    }
    if (iVar16 == 0) {
LAB_0003ca9c:
      if (local_5c == 3) {
        return param_5;
      }
      sVar9 = *(size_t *)(param_1 + 8);
    }
    else {
      if (local_5c != 1) {
        if (puVar15 != (ushort *)0x0) goto LAB_0003c4c4;
LAB_0003caec:
        iVar16 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
        if (iVar16 == 0) goto LAB_0003dd1c;
        if ((*(byte *)(iVar16 + 9) & 0x78) != 0x78) {
          iVar16 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
          if (iVar16 == 0) goto LAB_0003dd3c;
          if (5 < (((*(byte *)(iVar16 + 9) & 0x7f) >> 3) + 8 & 0xf)) {
            sVar9 = *local_70;
            __s = (void *)(iVar11 * sVar9 + *(int *)(param_6 + local_5c * 4));
            if (local_5c == 3) {
              if ((int)local_74 < 1) {
                return param_5;
              }
              iVar11 = 0xff;
            }
            else {
              if ((int)local_74 < 1) goto LAB_0003ca9c;
              iVar11 = 0x80;
            }
            iVar16 = 0;
            do {
              iVar16 = iVar16 + 1;
              memset(__s,iVar11,__n);
              __s = (void *)((int)__s + sVar9);
            } while (iVar16 < (int)local_74);
            goto LAB_0003ca9c;
          }
        }
        iVar5 = *(int *)(param_6 + local_5c * 4);
        uVar14 = (*(byte *)(iVar4 + local_5c * 2 + 9) & 0x7f) >> 3;
        sVar9 = *local_70;
        iVar16 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
        if (iVar16 == 0) goto LAB_0003dc18;
        bVar1 = *(byte *)(iVar16 + 7);
        if (local_5c == 3) {
          uVar14 = 0xffff >> (0xf - uVar14 & 0xff);
          if ((int)local_74 < 1) {
            return param_5;
          }
        }
        else {
          uVar14 = 1 << uVar14;
          if ((int)local_74 < 1) goto LAB_0003ca9c;
        }
        puVar15 = (ushort *)(iVar11 * sVar9 + iVar5 + __n * 2);
        iVar11 = 0;
        if ((bVar1 & 1) != 0) goto LAB_0003d2aa;
LAB_0003d28a:
        if (0 < (int)__n) {
          puVar17 = puVar15 + -__n;
          do {
            puVar10 = puVar17 + 1;
            *puVar17 = (ushort)uVar14;
            puVar17 = puVar10;
          } while (puVar10 != puVar15);
        }
        while (iVar11 = iVar11 + 1, iVar11 < (int)local_74) {
          while( true ) {
            puVar15 = (ushort *)((int)puVar15 + sVar9);
            if ((bVar1 & 1) == 0) goto LAB_0003d28a;
LAB_0003d2aa:
            if ((int)__n < 1) break;
            puVar17 = puVar15 + -__n;
            do {
              puVar10 = puVar17 + 1;
              *puVar17 = (ushort)((uVar14 & 0xff) << 8) | (ushort)(uVar14 >> 8) & 0xff;
              puVar17 = puVar10;
            } while (puVar10 != puVar15);
            iVar11 = iVar11 + 1;
            if ((int)local_74 <= iVar11) goto LAB_0003ca9c;
          }
        }
        goto LAB_0003ca9c;
      }
      if (*(int *)(param_6 + 8) != 0) {
        if ((puVar15 == (ushort *)0x0) || (*(int *)(param_2 + 8) == 0)) goto LAB_0003caec;
LAB_0003c4c4:
        sVar9 = *local_70;
        iVar5 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x38));
        if (iVar5 == 0) {
LAB_0003dd3c:
          av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",
                 0x27a);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        puVar17 = (ushort *)(iVar11 * sVar9 + iVar16);
        if (5 < (((*(byte *)(iVar5 + 9) & 0x7f) >> 3) + 8 & 0xf)) {
          iVar16 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
          if (iVar16 == 0) goto LAB_0003dd3c;
          if (5 < (((*(byte *)(iVar16 + 9) & 0x7f) >> 3) + 8 & 0xf)) {
            iVar16 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x38));
            if (iVar16 == 0) goto LAB_0003dd1c;
            bVar1 = *(byte *)(iVar16 + 9);
            iVar16 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
            if (iVar16 == 0) goto LAB_0003dd1c;
            if (((*(byte *)(iVar16 + 9) & 0x78) == 0x78) != ((bVar1 & 0x78) == 0x78))
            goto LAB_0003c4ec;
            iVar16 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x38));
            if (iVar16 == 0) goto LAB_0003dd1c;
            if ((*(byte *)(iVar16 + 9) & 0x78) == 0x78) {
              iVar16 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
              if (iVar16 == 0) goto LAB_0003dd1c;
              if ((*(byte *)(iVar16 + 9) & 0x78) == 0x78) {
                iVar16 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x38));
                if (iVar16 == 0) goto LAB_0003dc18;
                bVar1 = *(byte *)(iVar16 + 7);
                iVar16 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
                if (iVar16 == 0) goto LAB_0003dc18;
                if ((*(byte *)(iVar16 + 7) & 1) != (bVar1 & 1)) {
                  if (0 < (int)local_74) {
                    sVar9 = *local_6c;
                    sVar18 = *local_70;
                    if (0 < (int)__n) {
                      puVar10 = puVar15 + __n;
                      uVar14 = 0;
                      do {
                        puVar6 = puVar17 + -1;
                        puVar7 = puVar15;
                        do {
                          puVar8 = puVar7 + 1;
                          puVar6 = puVar6 + 1;
                          *puVar6 = *puVar7 << 8 | *puVar7 >> 8;
                          puVar7 = puVar8;
                        } while (puVar10 != puVar8);
                        uVar14 = uVar14 + 1;
                        puVar15 = (ushort *)((int)puVar15 + sVar9);
                        puVar17 = (ushort *)((int)puVar17 + sVar18);
                        puVar10 = (ushort *)((int)puVar10 + sVar9);
                      } while (local_74 != uVar14);
                    }
                  }
                  goto LAB_0003ca9c;
                }
              }
            }
            sVar9 = *local_6c;
            sVar18 = *local_70;
            if (sVar9 == __n && (0 < (int)sVar9 && sVar18 == sVar9)) {
              memcpy((void *)(iVar11 * sVar18 + *(int *)(param_6 + local_5c * 4)),
                     *(void **)(param_2 + local_5c * 4),local_74 * sVar18);
              goto LAB_0003ca9c;
            }
            iVar11 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x38));
            if (iVar11 == 0) {
LAB_0003dd1c:
              av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,
                     "libswscale/swscale_internal.h",0x273);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if ((*(byte *)(iVar11 + 9) & 0x78) == 0x78) {
              iVar11 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
              if (iVar11 == 0) goto LAB_0003dd1c;
              if ((*(byte *)(iVar11 + 9) & 0x78) != 0x78) goto LAB_0003cc38;
              __n = __n << 1;
            }
            else {
LAB_0003cc38:
              if ((*(byte *)(iVar3 + 9) & 0x78) == 0) {
                __n = (int)__n >> 3;
              }
            }
            if (0 < (int)local_74) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                memcpy(puVar17,puVar15,__n);
                puVar15 = (ushort *)((int)puVar15 + *local_6c);
                puVar17 = (ushort *)((int)puVar17 + *local_70);
              } while (local_74 != uVar14);
            }
            goto LAB_0003ca9c;
          }
        }
LAB_0003c4ec:
        iVar11 = (local_5c + 4) * 2;
        uVar14 = (*(byte *)(iVar11 + iVar4 + 1) & 0x7f) >> 3;
        uVar20 = (*(byte *)(iVar3 + iVar11 + 1) & 0x7f) >> 3;
        if (uVar14 == 7) {
          iVar11 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x38));
          if (iVar11 == 0) goto LAB_0003dc18;
          uVar14 = *(byte *)(iVar11 + 7) & 1;
          if ((*(byte *)(iVar11 + 7) & 1) == 0) {
            uVar21 = (uint)*(ushort *)(&DAT_000469c0 + (uVar20 + 0x70) * 2);
            uVar22 = (uint)*(ushort *)("libswscale/swscale_unscaled.c" + uVar20 * 0x20 + 0xe) +
                     (uVar20 - 7);
            if (0 < (int)local_74) {
              iVar11 = (__n - 8 & 0xfffffff8) + 8;
              do {
                iVar16 = ((uVar14 & 7) + (uVar20 - 8) * 8) * 8;
                pbVar12 = &DAT_00046ba0 + iVar16;
                if ((int)__n < 8) {
                  iVar16 = 0;
                }
                else {
                  puVar10 = puVar17;
                  puVar6 = puVar15;
                  do {
                    puVar7 = puVar10 + 4;
                    *(char *)puVar10 =
                         (char)((int)(uVar21 * ((uint)*puVar6 + (uint)*pbVar12)) >> (uVar22 & 0xff))
                    ;
                    *(char *)((int)puVar10 + 1) =
                         (char)((int)(uVar21 * ((uint)puVar6[1] +
                                               (uint)(byte)(&DAT_00046ba1)[iVar16])) >>
                               (uVar22 & 0xff));
                    *(char *)(puVar10 + 1) =
                         (char)((int)(uVar21 * ((uint)puVar6[2] +
                                               (uint)(byte)(&DAT_00046ba2)[iVar16])) >>
                               (uVar22 & 0xff));
                    *(char *)((int)puVar10 + 3) =
                         (char)((int)(uVar21 * ((uint)puVar6[3] +
                                               (uint)(byte)(&DAT_00046ba3)[iVar16])) >>
                               (uVar22 & 0xff));
                    *(char *)(puVar10 + 2) =
                         (char)((int)(uVar21 * ((uint)puVar6[4] +
                                               (uint)(byte)(&DAT_00046ba4)[iVar16])) >>
                               (uVar22 & 0xff));
                    *(char *)((int)puVar10 + 5) =
                         (char)((int)(uVar21 * ((uint)puVar6[5] +
                                               (uint)(byte)(&DAT_00046ba5)[iVar16])) >>
                               (uVar22 & 0xff));
                    *(char *)(puVar10 + 3) =
                         (char)((int)(uVar21 * ((uint)puVar6[6] +
                                               (uint)(byte)(&DAT_00046ba6)[iVar16])) >>
                               (uVar22 & 0xff));
                    *(char *)((int)puVar10 + 7) =
                         (char)((int)(uVar21 * ((uint)puVar6[7] +
                                               (uint)(byte)(&DAT_00046ba7)[iVar16])) >>
                               (uVar22 & 0xff));
                    puVar10 = puVar7;
                    puVar6 = puVar6 + 8;
                  } while ((ushort *)(iVar11 + (int)puVar17) != puVar7);
                  iVar16 = iVar11;
                }
                if (iVar16 < (int)__n) {
                  uVar19 = iVar16 + 1;
                  *(char *)((int)puVar17 + iVar16) =
                       (char)((int)(uVar21 * ((uint)*pbVar12 + (uint)puVar15[iVar16])) >>
                             (uVar22 & 0xff));
                  if ((int)uVar19 < (int)__n) {
                    uVar13 = iVar16 + 2;
                    *(char *)((int)puVar17 + uVar19) =
                         (char)((int)(uVar21 * ((uint)puVar15[iVar16 + 1] +
                                               (uint)pbVar12[uVar19 & 7])) >> (uVar22 & 0xff));
                    if ((int)uVar13 < (int)__n) {
                      uVar19 = iVar16 + 3;
                      *(char *)((int)puVar17 + uVar13) =
                           (char)((int)(uVar21 * ((uint)pbVar12[uVar13 & 7] +
                                                 (uint)puVar15[iVar16 + 2])) >> (uVar22 & 0xff));
                      if ((int)uVar19 < (int)__n) {
                        uVar13 = iVar16 + 4;
                        *(char *)((int)puVar17 + uVar19) =
                             (char)((int)(uVar21 * ((uint)pbVar12[uVar19 & 7] +
                                                   (uint)puVar15[iVar16 + 3])) >> (uVar22 & 0xff));
                        if ((int)uVar13 < (int)__n) {
                          uVar19 = iVar16 + 5;
                          *(char *)((int)puVar17 + uVar13) =
                               (char)((int)(uVar21 * ((uint)pbVar12[uVar13 & 7] +
                                                     (uint)puVar15[iVar16 + 4])) >> (uVar22 & 0xff))
                          ;
                          if ((int)uVar19 < (int)__n) {
                            uVar13 = iVar16 + 6;
                            *(char *)((int)puVar17 + uVar19) =
                                 (char)((int)(uVar21 * ((uint)pbVar12[uVar19 & 7] +
                                                       (uint)puVar15[iVar16 + 5])) >>
                                       (uVar22 & 0xff));
                            if ((int)uVar13 < (int)__n) {
                              uVar19 = iVar16 + 7;
                              *(char *)((int)puVar17 + uVar13) =
                                   (char)((int)(uVar21 * ((uint)puVar15[iVar16 + 6] +
                                                         (uint)pbVar12[uVar13 & 7])) >>
                                         (uVar22 & 0xff));
                              if ((int)uVar19 < (int)__n) {
                                *(char *)((int)puVar17 + uVar19) =
                                     (char)((int)(uVar21 * ((uint)pbVar12[uVar19 & 7] +
                                                           (uint)puVar15[iVar16 + 7])) >>
                                           (uVar22 & 0xff));
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                uVar14 = uVar14 + 1;
                puVar17 = (ushort *)((int)puVar17 + *local_70);
                puVar15 = (ushort *)
                          ((int)puVar15 + (*local_6c - ((int)*local_6c >> 0x1f) & 0xfffffffe));
              } while (local_74 != uVar14);
            }
          }
          else {
            uVar14 = (uint)*(ushort *)(&DAT_000469c0 + (uVar20 + 0x70) * 2);
            uVar21 = (uVar20 - 7) +
                     (uint)*(ushort *)("libswscale/swscale_unscaled.c" + uVar20 * 0x20 + 0xe);
            if (0 < (int)local_74) {
              uVar22 = 0;
              iVar11 = (__n - 8 & 0xfffffff8) + 8;
              do {
                iVar16 = ((uVar22 & 7) + (uVar20 - 8) * 8) * 8;
                pbVar12 = &DAT_00046ba0 + iVar16;
                if ((int)__n < 8) {
                  iVar16 = 0;
                }
                else {
                  puVar10 = puVar17;
                  puVar6 = puVar15;
                  do {
                    puVar7 = puVar10 + 4;
                    *(char *)puVar10 =
                         (char)((int)(uVar14 * ((uint)*pbVar12 +
                                               ((*puVar6 & 0xff) << 8 | (uint)(*puVar6 >> 8)))) >>
                               (uVar21 & 0xff));
                    *(char *)((int)puVar10 + 1) =
                         (char)((int)(uVar14 * ((uint)(byte)(&DAT_00046ba1)[iVar16] +
                                               ((puVar6[1] & 0xff) << 8 | (uint)(puVar6[1] >> 8))))
                               >> (uVar21 & 0xff));
                    *(char *)(puVar10 + 1) =
                         (char)((int)(uVar14 * ((uint)(byte)(&DAT_00046ba2)[iVar16] +
                                               ((puVar6[2] & 0xff) << 8 | (uint)(puVar6[2] >> 8))))
                               >> (uVar21 & 0xff));
                    *(char *)((int)puVar10 + 3) =
                         (char)((int)(uVar14 * ((uint)(byte)(&DAT_00046ba3)[iVar16] +
                                               ((puVar6[3] & 0xff) << 8 | (uint)(puVar6[3] >> 8))))
                               >> (uVar21 & 0xff));
                    *(char *)(puVar10 + 2) =
                         (char)((int)(uVar14 * ((uint)(byte)(&DAT_00046ba4)[iVar16] +
                                               ((puVar6[4] & 0xff) << 8 | (uint)(puVar6[4] >> 8))))
                               >> (uVar21 & 0xff));
                    *(char *)((int)puVar10 + 5) =
                         (char)((int)(uVar14 * ((uint)(byte)(&DAT_00046ba5)[iVar16] +
                                               ((puVar6[5] & 0xff) << 8 | (uint)(puVar6[5] >> 8))))
                               >> (uVar21 & 0xff));
                    *(char *)(puVar10 + 3) =
                         (char)((int)(uVar14 * ((uint)(byte)(&DAT_00046ba6)[iVar16] +
                                               ((puVar6[6] & 0xff) << 8 | (uint)(puVar6[6] >> 8))))
                               >> (uVar21 & 0xff));
                    *(char *)((int)puVar10 + 7) =
                         (char)((int)(uVar14 * ((uint)(byte)(&DAT_00046ba7)[iVar16] +
                                               ((puVar6[7] & 0xff) << 8 | (uint)(puVar6[7] >> 8))))
                               >> (uVar21 & 0xff));
                    puVar10 = puVar7;
                    puVar6 = puVar6 + 8;
                  } while ((ushort *)(iVar11 + (int)puVar17) != puVar7);
                  iVar16 = iVar11;
                }
                if (iVar16 < (int)__n) {
                  uVar19 = iVar16 + 1;
                  *(char *)((int)puVar17 + iVar16) =
                       (char)((int)(uVar14 * ((uint)*pbVar12 +
                                             ((uint)(puVar15[iVar16] >> 8) |
                                             (puVar15[iVar16] & 0xff) << 8))) >> (uVar21 & 0xff));
                  if ((int)uVar19 < (int)__n) {
                    uVar13 = iVar16 + 2;
                    *(char *)((int)puVar17 + uVar19) =
                         (char)((int)(uVar14 * ((uint)pbVar12[uVar19 & 7] +
                                               ((uint)(puVar15[iVar16 + 1] >> 8) |
                                               (puVar15[iVar16 + 1] & 0xff) << 8))) >>
                               (uVar21 & 0xff));
                    if ((int)uVar13 < (int)__n) {
                      uVar19 = iVar16 + 3;
                      *(char *)((int)puVar17 + uVar13) =
                           (char)((int)(uVar14 * ((uint)pbVar12[uVar13 & 7] +
                                                 ((uint)(puVar15[iVar16 + 2] >> 8) |
                                                 (puVar15[iVar16 + 2] & 0xff) << 8))) >>
                                 (uVar21 & 0xff));
                      if ((int)uVar19 < (int)__n) {
                        uVar13 = iVar16 + 4;
                        *(char *)((int)puVar17 + uVar19) =
                             (char)((int)(uVar14 * ((uint)pbVar12[uVar19 & 7] +
                                                   ((uint)(puVar15[iVar16 + 3] >> 8) |
                                                   (puVar15[iVar16 + 3] & 0xff) << 8))) >>
                                   (uVar21 & 0xff));
                        if ((int)uVar13 < (int)__n) {
                          uVar19 = iVar16 + 5;
                          *(char *)((int)puVar17 + uVar13) =
                               (char)((int)(uVar14 * ((uint)pbVar12[uVar13 & 7] +
                                                     ((uint)(puVar15[iVar16 + 4] >> 8) |
                                                     (puVar15[iVar16 + 4] & 0xff) << 8))) >>
                                     (uVar21 & 0xff));
                          if ((int)uVar19 < (int)__n) {
                            uVar13 = iVar16 + 6;
                            *(char *)((int)puVar17 + uVar19) =
                                 (char)((int)(uVar14 * ((uint)pbVar12[uVar19 & 7] +
                                                       ((uint)(puVar15[iVar16 + 5] >> 8) |
                                                       (puVar15[iVar16 + 5] & 0xff) << 8))) >>
                                       (uVar21 & 0xff));
                            if ((int)uVar13 < (int)__n) {
                              uVar19 = iVar16 + 7;
                              *(char *)((int)puVar17 + uVar13) =
                                   (char)((int)(uVar14 * ((uint)pbVar12[uVar13 & 7] +
                                                         ((uint)(puVar15[iVar16 + 6] >> 8) |
                                                         (puVar15[iVar16 + 6] & 0xff) << 8))) >>
                                         (uVar21 & 0xff));
                              if ((int)uVar19 < (int)__n) {
                                *(char *)((int)puVar17 + uVar19) =
                                     (char)((int)(uVar14 * ((uint)pbVar12[uVar19 & 7] +
                                                           ((puVar15[iVar16 + 7] & 0xff) << 8 |
                                                           (uint)(puVar15[iVar16 + 7] >> 8)))) >>
                                           (uVar21 & 0xff));
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                uVar22 = uVar22 + 1;
                puVar17 = (ushort *)((int)puVar17 + *local_70);
                puVar15 = (ushort *)
                          ((int)puVar15 + (*local_6c - ((int)*local_6c >> 0x1f) & 0xfffffffe));
              } while (local_74 != uVar22);
            }
          }
        }
        else if (uVar20 + 1 == 8) {
          if (0 < (int)local_74) {
            uVar20 = 0x10 - (uVar14 + 1);
            iVar11 = __n - 1;
            uVar14 = uVar14 - 7;
            uVar21 = 0;
            do {
              iVar16 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
              if (iVar16 == 0) goto LAB_0003dc18;
              if ((*(byte *)(iVar16 + 7) & 1) == 0) {
                if (bVar2 == false) {
                  if (0 < (int)__n) {
                    pbVar12 = (byte *)((int)puVar15 + -1);
                    puVar10 = puVar17;
                    do {
                      pbVar12 = pbVar12 + 1;
                      *puVar10 = (ushort)((int)(uint)*pbVar12 >> (uVar20 & 0xff)) |
                                 (ushort)*pbVar12 << (uVar14 & 0xff);
                      puVar10 = puVar10 + 1;
                    } while ((byte *)((int)puVar15 + iVar11) != pbVar12);
                  }
                }
                else if (0 < (int)__n) {
                  pbVar12 = (byte *)((int)puVar15 + -1);
                  puVar10 = puVar17;
                  do {
                    pbVar12 = pbVar12 + 1;
                    *puVar10 = (ushort)*pbVar12 << (uVar14 & 0xff);
                    puVar10 = puVar10 + 1;
                  } while ((byte *)((int)puVar15 + iVar11) != pbVar12);
                }
              }
              else if (bVar2 == false) {
                if (0 < (int)__n) {
                  pbVar12 = (byte *)((int)puVar15 + -1);
                  puVar10 = puVar17;
                  do {
                    pbVar12 = pbVar12 + 1;
                    uVar22 = (uint)*pbVar12 << (uVar14 & 0xff) |
                             (int)(uint)*pbVar12 >> (uVar20 & 0xff);
                    *puVar10 = (ushort)(uVar22 >> 8) & 0xff | (ushort)((uVar22 & 0xffff) << 8);
                    puVar10 = puVar10 + 1;
                  } while ((byte *)((int)puVar15 + iVar11) != pbVar12);
                }
              }
              else if (0 < (int)__n) {
                pbVar12 = (byte *)((int)puVar15 + -1);
                puVar10 = puVar17;
                do {
                  pbVar12 = pbVar12 + 1;
                  uVar22 = (uint)*pbVar12 << (uVar14 & 0xff);
                  *puVar10 = (ushort)((uVar22 & 0xff) << 8) | (ushort)(uVar22 >> 8) & 0xff;
                  puVar10 = puVar10 + 1;
                } while ((byte *)((int)puVar15 + iVar11) != pbVar12);
              }
              uVar21 = uVar21 + 1;
              puVar15 = (ushort *)((int)puVar15 + *local_6c);
              puVar17 = (ushort *)
                        ((int)puVar17 + (*local_70 - ((int)*local_70 >> 0x1f) & 0xfffffffe));
            } while (local_74 != uVar21);
          }
        }
        else if (uVar14 < uVar20) {
          iVar11 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x38));
          if (iVar11 == 0) {
LAB_0003dc18:
            av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,
                   "libswscale/swscale_internal.h",0x283);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          uVar21 = *(byte *)(iVar11 + 7) & 1;
          if ((*(byte *)(iVar11 + 7) & 1) == 0) {
            iVar11 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
            if (iVar11 == 0) goto LAB_0003dc18;
            uVar22 = *(byte *)(iVar11 + 7) & 1;
            if ((*(byte *)(iVar11 + 7) & 1) == 0) {
              uVar21 = (uint)*(ushort *)(&DAT_000469c0 + (uVar20 + uVar14 * 0x10) * 2);
              uVar14 = (uint)*(ushort *)(&DAT_000469c0 + (uVar14 + (uVar20 - 1) * 0x10) * 2) +
                       (uVar20 - uVar14);
              if (0 < (int)local_74) {
                sVar9 = *local_70;
                iVar11 = (__n - 8 >> 3) + 1;
                sVar18 = *local_6c;
                do {
                  iVar16 = ((uVar22 & 7) + (uVar20 - 8) * 8) * 8;
                  pbVar12 = &DAT_00046ba0 + iVar16;
                  if ((int)__n < 8) {
                    iVar16 = 0;
                  }
                  else {
                    puVar10 = puVar15;
                    puVar6 = puVar17;
                    do {
                      puVar7 = puVar10 + 8;
                      *puVar6 = (ushort)((int)(uVar21 * ((uint)*puVar10 + (uint)*pbVar12)) >>
                                        (uVar14 & 0xff));
                      puVar6[1] = (ushort)((int)(uVar21 * ((uint)puVar10[1] +
                                                          (uint)(byte)(&DAT_00046ba1)[iVar16])) >>
                                          (uVar14 & 0xff));
                      puVar6[2] = (ushort)((int)(uVar21 * ((uint)puVar10[2] +
                                                          (uint)(byte)(&DAT_00046ba2)[iVar16])) >>
                                          (uVar14 & 0xff));
                      puVar6[3] = (ushort)((int)(uVar21 * ((uint)puVar10[3] +
                                                          (uint)(byte)(&DAT_00046ba3)[iVar16])) >>
                                          (uVar14 & 0xff));
                      puVar6[4] = (ushort)((int)(uVar21 * ((uint)puVar10[4] +
                                                          (uint)(byte)(&DAT_00046ba4)[iVar16])) >>
                                          (uVar14 & 0xff));
                      puVar6[5] = (ushort)((int)(uVar21 * ((uint)puVar10[5] +
                                                          (uint)(byte)(&DAT_00046ba5)[iVar16])) >>
                                          (uVar14 & 0xff));
                      puVar6[6] = (ushort)((int)(uVar21 * ((uint)puVar10[6] +
                                                          (uint)(byte)(&DAT_00046ba6)[iVar16])) >>
                                          (uVar14 & 0xff));
                      puVar6[7] = (ushort)((int)(uVar21 * ((uint)puVar10[7] +
                                                          (uint)(byte)(&DAT_00046ba7)[iVar16])) >>
                                          (uVar14 & 0xff));
                      puVar10 = puVar7;
                      puVar6 = puVar6 + 8;
                    } while (puVar15 + iVar11 * 8 != puVar7);
                    iVar16 = iVar11 * 8;
                  }
                  if (iVar16 < (int)__n) {
                    puVar17[iVar16] =
                         (ushort)((int)(uVar21 * ((uint)*pbVar12 + (uint)puVar15[iVar16])) >>
                                 (uVar14 & 0xff));
                    if ((int)(iVar16 + 1U) < (int)__n) {
                      puVar17[iVar16 + 1] =
                           (ushort)((int)(uVar21 * ((uint)pbVar12[iVar16 + 1U & 7] +
                                                   (uint)puVar15[iVar16 + 1])) >> (uVar14 & 0xff));
                      if ((int)(iVar16 + 2U) < (int)__n) {
                        puVar17[iVar16 + 2] =
                             (ushort)((int)(uVar21 * ((uint)pbVar12[iVar16 + 2U & 7] +
                                                     (uint)puVar15[iVar16 + 2])) >> (uVar14 & 0xff))
                        ;
                        if ((int)(iVar16 + 3U) < (int)__n) {
                          puVar17[iVar16 + 3] =
                               (ushort)((int)(uVar21 * ((uint)pbVar12[iVar16 + 3U & 7] +
                                                       (uint)puVar15[iVar16 + 3])) >>
                                       (uVar14 & 0xff));
                          if ((int)(iVar16 + 4U) < (int)__n) {
                            puVar17[iVar16 + 4] =
                                 (ushort)((int)(uVar21 * ((uint)pbVar12[iVar16 + 4U & 7] +
                                                         (uint)puVar15[iVar16 + 4])) >>
                                         (uVar14 & 0xff));
                            if ((int)(iVar16 + 5U) < (int)__n) {
                              puVar17[iVar16 + 5] =
                                   (ushort)((int)(uVar21 * ((uint)pbVar12[iVar16 + 5U & 7] +
                                                           (uint)puVar15[iVar16 + 5])) >>
                                           (uVar14 & 0xff));
                              if ((int)(iVar16 + 6U) < (int)__n) {
                                puVar17[iVar16 + 6] =
                                     (ushort)((int)(uVar21 * ((uint)pbVar12[iVar16 + 6U & 7] +
                                                             (uint)puVar15[iVar16 + 6])) >>
                                             (uVar14 & 0xff));
                                if ((int)(iVar16 + 7U) < (int)__n) {
                                  puVar17[iVar16 + 7] =
                                       (ushort)((int)(uVar21 * ((uint)pbVar12[iVar16 + 7U & 7] +
                                                               (uint)puVar15[iVar16 + 7])) >>
                                               (uVar14 & 0xff));
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  uVar22 = uVar22 + 1;
                  puVar15 = (ushort *)((int)puVar15 + (sVar18 - ((int)sVar18 >> 0x1f) & 0xfffffffe))
                  ;
                  puVar17 = (ushort *)((int)puVar17 + (sVar9 - ((int)sVar9 >> 0x1f) & 0xfffffffe));
                } while (local_74 != uVar22);
              }
            }
            else {
              uVar22 = (uint)*(ushort *)(&DAT_000469c0 + (uVar20 + uVar14 * 0x10) * 2);
              uVar14 = (uint)*(ushort *)(&DAT_000469c0 + (uVar14 + (uVar20 - 1) * 0x10) * 2) +
                       (uVar20 - uVar14);
              if (0 < (int)local_74) {
                sVar9 = *local_70;
                iVar11 = (__n - 8 >> 3) + 1;
                sVar18 = *local_6c;
                do {
                  iVar16 = ((uVar21 & 7) + (uVar20 - 8) * 8) * 8;
                  pbVar12 = &DAT_00046ba0 + iVar16;
                  if ((int)__n < 8) {
                    iVar16 = 0;
                  }
                  else {
                    puVar10 = puVar15;
                    puVar6 = puVar17;
                    do {
                      puVar7 = puVar10 + 8;
                      uVar19 = (int)(uVar22 * ((uint)*puVar10 + (uint)*pbVar12)) >> (uVar14 & 0xff);
                      *puVar6 = (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
                      uVar19 = (int)(uVar22 * ((uint)puVar10[1] +
                                              (uint)(byte)(&DAT_00046ba1)[iVar16])) >>
                               (uVar14 & 0xff);
                      puVar6[1] = (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
                      uVar19 = (int)(uVar22 * ((uint)puVar10[2] +
                                              (uint)(byte)(&DAT_00046ba2)[iVar16])) >>
                               (uVar14 & 0xff);
                      puVar6[2] = (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
                      uVar19 = (int)(uVar22 * ((uint)puVar10[3] +
                                              (uint)(byte)(&DAT_00046ba3)[iVar16])) >>
                               (uVar14 & 0xff);
                      puVar6[3] = (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
                      uVar19 = (int)(uVar22 * ((uint)puVar10[4] +
                                              (uint)(byte)(&DAT_00046ba4)[iVar16])) >>
                               (uVar14 & 0xff);
                      puVar6[4] = (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
                      uVar19 = (int)(uVar22 * ((uint)puVar10[5] +
                                              (uint)(byte)(&DAT_00046ba5)[iVar16])) >>
                               (uVar14 & 0xff);
                      puVar6[5] = (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
                      uVar19 = (int)(uVar22 * ((uint)puVar10[6] +
                                              (uint)(byte)(&DAT_00046ba6)[iVar16])) >>
                               (uVar14 & 0xff);
                      puVar6[6] = (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
                      uVar19 = (int)(uVar22 * ((uint)puVar10[7] +
                                              (uint)(byte)(&DAT_00046ba7)[iVar16])) >>
                               (uVar14 & 0xff);
                      puVar6[7] = (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
                      puVar10 = puVar7;
                      puVar6 = puVar6 + 8;
                    } while (puVar15 + iVar11 * 8 != puVar7);
                    iVar16 = iVar11 * 8;
                  }
                  if (iVar16 < (int)__n) {
                    uVar19 = (int)(uVar22 * ((uint)*pbVar12 + (uint)puVar15[iVar16])) >>
                             (uVar14 & 0xff);
                    puVar17[iVar16] = (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
                    if ((int)(iVar16 + 1U) < (int)__n) {
                      uVar19 = (int)(uVar22 * ((uint)pbVar12[iVar16 + 1U & 7] +
                                              (uint)puVar15[iVar16 + 1])) >> (uVar14 & 0xff);
                      puVar17[iVar16 + 1] =
                           (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
                      if ((int)(iVar16 + 2U) < (int)__n) {
                        uVar19 = (int)(uVar22 * ((uint)pbVar12[iVar16 + 2U & 7] +
                                                (uint)puVar15[iVar16 + 2])) >> (uVar14 & 0xff);
                        puVar17[iVar16 + 2] =
                             (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
                        if ((int)(iVar16 + 3U) < (int)__n) {
                          uVar19 = (int)(uVar22 * ((uint)pbVar12[iVar16 + 3U & 7] +
                                                  (uint)puVar15[iVar16 + 3])) >> (uVar14 & 0xff);
                          puVar17[iVar16 + 3] =
                               (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
                          if ((int)(iVar16 + 4U) < (int)__n) {
                            uVar19 = (int)(uVar22 * ((uint)pbVar12[iVar16 + 4U & 7] +
                                                    (uint)puVar15[iVar16 + 4])) >> (uVar14 & 0xff);
                            puVar17[iVar16 + 4] =
                                 (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
                            if ((int)(iVar16 + 5U) < (int)__n) {
                              uVar19 = (int)(uVar22 * ((uint)pbVar12[iVar16 + 5U & 7] +
                                                      (uint)puVar15[iVar16 + 5])) >> (uVar14 & 0xff)
                              ;
                              puVar17[iVar16 + 5] =
                                   (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
                              if ((int)(iVar16 + 6U) < (int)__n) {
                                uVar19 = (int)(uVar22 * ((uint)pbVar12[iVar16 + 6U & 7] +
                                                        (uint)puVar15[iVar16 + 6])) >>
                                         (uVar14 & 0xff);
                                puVar17[iVar16 + 6] =
                                     (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
                                if ((int)(iVar16 + 7U) < (int)__n) {
                                  uVar19 = (int)(uVar22 * ((uint)pbVar12[iVar16 + 7U & 7] +
                                                          (uint)puVar15[iVar16 + 7])) >>
                                           (uVar14 & 0xff);
                                  puVar17[iVar16 + 7] =
                                       (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff
                                  ;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  uVar21 = uVar21 + 1;
                  puVar15 = (ushort *)((int)puVar15 + (sVar18 - ((int)sVar18 >> 0x1f) & 0xfffffffe))
                  ;
                  puVar17 = (ushort *)((int)puVar17 + (sVar9 - ((int)sVar9 >> 0x1f) & 0xfffffffe));
                } while (local_74 != uVar21);
              }
            }
          }
          else {
            iVar11 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
            if (iVar11 == 0) goto LAB_0003dc18;
            uVar21 = *(byte *)(iVar11 + 7) & 1;
            if ((*(byte *)(iVar11 + 7) & 1) == 0) {
              uVar22 = (uint)*(ushort *)(&DAT_000469c0 + (uVar20 + uVar14 * 0x10) * 2);
              uVar14 = (uint)*(ushort *)(&DAT_000469c0 + (uVar14 + (uVar20 - 1) * 0x10) * 2) +
                       (uVar20 - uVar14);
              if (0 < (int)local_74) {
                sVar18 = *local_70;
                iVar11 = (__n - 8 >> 3) + 1;
                sVar9 = *local_6c;
                do {
                  iVar16 = ((uVar21 & 7) + (uVar20 - 8) * 8) * 8;
                  pbVar12 = &DAT_00046ba0 + iVar16;
                  if ((int)__n < 8) {
                    iVar16 = 0;
                  }
                  else {
                    puVar10 = puVar15;
                    puVar6 = puVar17;
                    do {
                      puVar7 = puVar10 + 8;
                      *puVar6 = (ushort)((int)(uVar22 * ((uint)*pbVar12 +
                                                        ((*puVar10 & 0xff) << 8 |
                                                        (uint)(*puVar10 >> 8)))) >> (uVar14 & 0xff))
                      ;
                      puVar6[1] = (ushort)((int)(uVar22 * ((uint)(byte)(&DAT_00046ba1)[iVar16] +
                                                          ((puVar10[1] & 0xff) << 8 |
                                                          (uint)(puVar10[1] >> 8)))) >>
                                          (uVar14 & 0xff));
                      puVar6[2] = (ushort)((int)(uVar22 * ((uint)(byte)(&DAT_00046ba2)[iVar16] +
                                                          ((puVar10[2] & 0xff) << 8 |
                                                          (uint)(puVar10[2] >> 8)))) >>
                                          (uVar14 & 0xff));
                      puVar6[3] = (ushort)((int)(uVar22 * ((uint)(byte)(&DAT_00046ba3)[iVar16] +
                                                          ((puVar10[3] & 0xff) << 8 |
                                                          (uint)(puVar10[3] >> 8)))) >>
                                          (uVar14 & 0xff));
                      puVar6[4] = (ushort)((int)(uVar22 * ((uint)(byte)(&DAT_00046ba4)[iVar16] +
                                                          ((puVar10[4] & 0xff) << 8 |
                                                          (uint)(puVar10[4] >> 8)))) >>
                                          (uVar14 & 0xff));
                      puVar6[5] = (ushort)((int)(uVar22 * ((uint)(byte)(&DAT_00046ba5)[iVar16] +
                                                          ((puVar10[5] & 0xff) << 8 |
                                                          (uint)(puVar10[5] >> 8)))) >>
                                          (uVar14 & 0xff));
                      puVar6[6] = (ushort)((int)(uVar22 * ((uint)(byte)(&DAT_00046ba6)[iVar16] +
                                                          ((puVar10[6] & 0xff) << 8 |
                                                          (uint)(puVar10[6] >> 8)))) >>
                                          (uVar14 & 0xff));
                      puVar6[7] = (ushort)((int)(uVar22 * ((uint)(byte)(&DAT_00046ba7)[iVar16] +
                                                          ((puVar10[7] & 0xff) << 8 |
                                                          (uint)(puVar10[7] >> 8)))) >>
                                          (uVar14 & 0xff));
                      puVar10 = puVar7;
                      puVar6 = puVar6 + 8;
                    } while (puVar7 != puVar15 + iVar11 * 8);
                    iVar16 = iVar11 * 8;
                  }
                  if (iVar16 < (int)__n) {
                    puVar17[iVar16] =
                         (ushort)((int)(uVar22 * ((uint)*pbVar12 +
                                                 ((uint)(puVar15[iVar16] >> 8) |
                                                 (puVar15[iVar16] & 0xff) << 8))) >> (uVar14 & 0xff)
                                 );
                    if ((int)(iVar16 + 1U) < (int)__n) {
                      puVar17[iVar16 + 1] =
                           (ushort)((int)(uVar22 * ((uint)pbVar12[iVar16 + 1U & 7] +
                                                   ((uint)(puVar15[iVar16 + 1] >> 8) |
                                                   (puVar15[iVar16 + 1] & 0xff) << 8))) >>
                                   (uVar14 & 0xff));
                      if ((int)(iVar16 + 2U) < (int)__n) {
                        puVar17[iVar16 + 2] =
                             (ushort)((int)(uVar22 * ((uint)pbVar12[iVar16 + 2U & 7] +
                                                     ((uint)(puVar15[iVar16 + 2] >> 8) |
                                                     (puVar15[iVar16 + 2] & 0xff) << 8))) >>
                                     (uVar14 & 0xff));
                        if ((int)(iVar16 + 3U) < (int)__n) {
                          puVar17[iVar16 + 3] =
                               (ushort)((int)(uVar22 * ((uint)pbVar12[iVar16 + 3U & 7] +
                                                       ((uint)(puVar15[iVar16 + 3] >> 8) |
                                                       (puVar15[iVar16 + 3] & 0xff) << 8))) >>
                                       (uVar14 & 0xff));
                          if ((int)(iVar16 + 4U) < (int)__n) {
                            puVar17[iVar16 + 4] =
                                 (ushort)((int)(uVar22 * ((uint)pbVar12[iVar16 + 4U & 7] +
                                                         ((uint)(puVar15[iVar16 + 4] >> 8) |
                                                         (puVar15[iVar16 + 4] & 0xff) << 8))) >>
                                         (uVar14 & 0xff));
                            if ((int)(iVar16 + 5U) < (int)__n) {
                              puVar17[iVar16 + 5] =
                                   (ushort)((int)(uVar22 * ((uint)pbVar12[iVar16 + 5U & 7] +
                                                           ((uint)(puVar15[iVar16 + 5] >> 8) |
                                                           (puVar15[iVar16 + 5] & 0xff) << 8))) >>
                                           (uVar14 & 0xff));
                              if ((int)(iVar16 + 6U) < (int)__n) {
                                puVar17[iVar16 + 6] =
                                     (ushort)((int)(uVar22 * ((uint)pbVar12[iVar16 + 6U & 7] +
                                                             ((uint)(puVar15[iVar16 + 6] >> 8) |
                                                             (puVar15[iVar16 + 6] & 0xff) << 8))) >>
                                             (uVar14 & 0xff));
                                if ((int)(iVar16 + 7U) < (int)__n) {
                                  puVar17[iVar16 + 7] =
                                       (ushort)((int)(uVar22 * ((uint)pbVar12[iVar16 + 7U & 7] +
                                                               ((puVar15[iVar16 + 7] & 0xff) << 8 |
                                                               (uint)(puVar15[iVar16 + 7] >> 8))))
                                               >> (uVar14 & 0xff));
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  uVar21 = uVar21 + 1;
                  puVar17 = (ushort *)((int)puVar17 + (sVar18 - ((int)sVar18 >> 0x1f) & 0xfffffffe))
                  ;
                  puVar15 = (ushort *)((int)puVar15 + (sVar9 - ((int)sVar9 >> 0x1f) & 0xfffffffe));
                } while (local_74 != uVar21);
              }
            }
            else {
              uVar21 = (uint)*(ushort *)(&DAT_000469c0 + (uVar20 + uVar14 * 0x10) * 2);
              uVar14 = (uVar20 - uVar14) +
                       (uint)*(ushort *)(&DAT_000469c0 + (uVar14 + (uVar20 - 1) * 0x10) * 2);
              if (0 < (int)local_74) {
                sVar18 = *local_70;
                iVar11 = (__n - 8 >> 3) + 1;
                sVar9 = *local_6c;
                uVar22 = 0;
                do {
                  iVar16 = ((uVar22 & 7) + (uVar20 - 8) * 8) * 8;
                  pbVar12 = &DAT_00046ba0 + iVar16;
                  if ((int)__n < 8) {
                    iVar16 = 0;
                  }
                  else {
                    puVar10 = puVar15;
                    puVar6 = puVar17;
                    do {
                      puVar7 = puVar10 + 8;
                      uVar19 = (int)(uVar21 * ((uint)*pbVar12 +
                                              ((*puVar10 & 0xff) << 8 | (uint)(*puVar10 >> 8)))) >>
                               (uVar14 & 0xff);
                      *puVar6 = (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
                      uVar19 = (int)(uVar21 * ((uint)(byte)(&DAT_00046ba1)[iVar16] +
                                              ((puVar10[1] & 0xff) << 8 | (uint)(puVar10[1] >> 8))))
                               >> (uVar14 & 0xff);
                      puVar6[1] = (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
                      uVar19 = (int)(uVar21 * ((uint)(byte)(&DAT_00046ba2)[iVar16] +
                                              ((puVar10[2] & 0xff) << 8 | (uint)(puVar10[2] >> 8))))
                               >> (uVar14 & 0xff);
                      puVar6[2] = (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
                      uVar19 = (int)(uVar21 * ((uint)(byte)(&DAT_00046ba3)[iVar16] +
                                              ((puVar10[3] & 0xff) << 8 | (uint)(puVar10[3] >> 8))))
                               >> (uVar14 & 0xff);
                      puVar6[3] = (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
                      uVar19 = (int)(uVar21 * ((uint)(byte)(&DAT_00046ba4)[iVar16] +
                                              ((puVar10[4] & 0xff) << 8 | (uint)(puVar10[4] >> 8))))
                               >> (uVar14 & 0xff);
                      puVar6[4] = (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
                      uVar19 = (int)(uVar21 * ((uint)(byte)(&DAT_00046ba5)[iVar16] +
                                              ((puVar10[5] & 0xff) << 8 | (uint)(puVar10[5] >> 8))))
                               >> (uVar14 & 0xff);
                      puVar6[5] = (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
                      uVar19 = (int)(uVar21 * ((uint)(byte)(&DAT_00046ba6)[iVar16] +
                                              ((puVar10[6] & 0xff) << 8 | (uint)(puVar10[6] >> 8))))
                               >> (uVar14 & 0xff);
                      puVar6[6] = (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
                      uVar19 = (int)(uVar21 * ((uint)(byte)(&DAT_00046ba7)[iVar16] +
                                              ((puVar10[7] & 0xff) << 8 | (uint)(puVar10[7] >> 8))))
                               >> (uVar14 & 0xff);
                      puVar6[7] = (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
                      puVar10 = puVar7;
                      puVar6 = puVar6 + 8;
                    } while (puVar7 != puVar15 + iVar11 * 8);
                    iVar16 = iVar11 * 8;
                  }
                  if (iVar16 < (int)__n) {
                    uVar19 = (int)(uVar21 * ((uint)*pbVar12 +
                                            ((uint)(puVar15[iVar16] >> 8) |
                                            (puVar15[iVar16] & 0xff) << 8))) >> (uVar14 & 0xff);
                    puVar17[iVar16] = (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
                    if ((int)(iVar16 + 1U) < (int)__n) {
                      uVar19 = (int)(uVar21 * ((uint)pbVar12[iVar16 + 1U & 7] +
                                              ((uint)(puVar15[iVar16 + 1] >> 8) |
                                              (puVar15[iVar16 + 1] & 0xff) << 8))) >>
                               (uVar14 & 0xff);
                      puVar17[iVar16 + 1] =
                           (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
                      if ((int)(iVar16 + 2U) < (int)__n) {
                        uVar19 = (int)(uVar21 * ((uint)pbVar12[iVar16 + 2U & 7] +
                                                ((uint)(puVar15[iVar16 + 2] >> 8) |
                                                (puVar15[iVar16 + 2] & 0xff) << 8))) >>
                                 (uVar14 & 0xff);
                        puVar17[iVar16 + 2] =
                             (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
                        if ((int)(iVar16 + 3U) < (int)__n) {
                          uVar19 = (int)(uVar21 * ((uint)pbVar12[iVar16 + 3U & 7] +
                                                  ((uint)(puVar15[iVar16 + 3] >> 8) |
                                                  (puVar15[iVar16 + 3] & 0xff) << 8))) >>
                                   (uVar14 & 0xff);
                          puVar17[iVar16 + 3] =
                               (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
                          if ((int)(iVar16 + 4U) < (int)__n) {
                            uVar19 = (int)(uVar21 * ((uint)pbVar12[iVar16 + 4U & 7] +
                                                    ((uint)(puVar15[iVar16 + 4] >> 8) |
                                                    (puVar15[iVar16 + 4] & 0xff) << 8))) >>
                                     (uVar14 & 0xff);
                            puVar17[iVar16 + 4] =
                                 (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
                            if ((int)(iVar16 + 5U) < (int)__n) {
                              uVar19 = (int)(uVar21 * ((uint)pbVar12[iVar16 + 5U & 7] +
                                                      ((uint)(puVar15[iVar16 + 5] >> 8) |
                                                      (puVar15[iVar16 + 5] & 0xff) << 8))) >>
                                       (uVar14 & 0xff);
                              puVar17[iVar16 + 5] =
                                   (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
                              if ((int)(iVar16 + 6U) < (int)__n) {
                                uVar19 = (int)(uVar21 * ((uint)pbVar12[iVar16 + 6U & 7] +
                                                        ((uint)(puVar15[iVar16 + 6] >> 8) |
                                                        (puVar15[iVar16 + 6] & 0xff) << 8))) >>
                                         (uVar14 & 0xff);
                                puVar17[iVar16 + 6] =
                                     (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
                                if ((int)(iVar16 + 7U) < (int)__n) {
                                  uVar19 = (int)(uVar21 * ((uint)pbVar12[iVar16 + 7U & 7] +
                                                          ((puVar15[iVar16 + 7] & 0xff) << 8 |
                                                          (uint)(puVar15[iVar16 + 7] >> 8)))) >>
                                           (uVar14 & 0xff);
                                  puVar17[iVar16 + 7] =
                                       (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff
                                  ;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  uVar22 = uVar22 + 1;
                  puVar17 = (ushort *)((int)puVar17 + (sVar18 - ((int)sVar18 >> 0x1f) & 0xfffffffe))
                  ;
                  puVar15 = (ushort *)((int)puVar15 + (sVar9 - ((int)sVar9 >> 0x1f) & 0xfffffffe));
                } while (local_74 != uVar22);
              }
            }
          }
        }
        else if (0 < (int)local_74) {
          uVar22 = (uVar20 + 1) * 2 - (uVar14 + 1);
          uVar21 = __n - 2 >> 1;
          uVar14 = uVar14 - uVar20;
          uVar20 = (uVar21 + 1) * 2;
          uVar19 = 0;
          do {
            iVar11 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x38));
            if (iVar11 == 0) goto LAB_0003dc18;
            bVar1 = *(byte *)(iVar11 + 7);
            if ((bVar1 & 1) == 0) {
              iVar11 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
              if (iVar11 == 0) goto LAB_0003dc18;
              if ((bVar2 & ~*(byte *)(iVar11 + 7)) == 0) goto LAB_0003cce8;
              if (uVar14 == 6) {
                if ((int)(__n - 1) < 1) goto LAB_0003cce8;
                puVar10 = puVar15 + -2;
                puVar6 = puVar17 + -2;
                do {
                  puVar10 = puVar10 + 2;
                  puVar6 = puVar6 + 2;
                  *(int *)puVar6 = *(int *)puVar10 << 6;
                } while (puVar15 + uVar21 * 2 != puVar10);
                uVar13 = uVar20;
              }
              else {
                uVar13 = bVar1 & 1;
                if (uVar14 == 7) {
                  if ((int)(__n - 1) < 1) goto LAB_0003cce8;
                  puVar10 = puVar15 + -2;
                  puVar6 = puVar17 + -2;
                  do {
                    puVar10 = puVar10 + 2;
                    puVar6 = puVar6 + 2;
                    *(int *)puVar6 = *(int *)puVar10 << 7;
                  } while (puVar15 + uVar21 * 2 != puVar10);
                  uVar13 = uVar20;
                }
              }
            }
            else {
LAB_0003cce8:
              uVar13 = 0;
            }
            iVar11 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x38));
            if (iVar11 == 0) goto LAB_0003dc18;
            if ((int)((uint)*(byte *)(iVar11 + 7) << 0x1f) < 0) {
              iVar11 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
              if (iVar11 == 0) goto LAB_0003dc18;
              if ((*(byte *)(iVar11 + 7) & 1) == 0) {
                if (bVar2 == false) {
                  if ((int)uVar13 < (int)__n) {
                    puVar10 = puVar15 + uVar13;
                    puVar6 = puVar17 + uVar13;
                    do {
                      puVar7 = puVar10 + 1;
                      uVar13 = (*puVar10 & 0xff) << 8 | (uint)(*puVar10 >> 8);
                      *puVar6 = (ushort)(uVar13 >> (uVar22 & 0xff)) |
                                (ushort)(uVar13 << (uVar14 & 0xff));
                      puVar10 = puVar7;
                      puVar6 = puVar6 + 1;
                    } while (puVar7 != puVar15 + __n);
                  }
                }
                else if ((int)uVar13 < (int)__n) {
                  puVar10 = puVar15 + uVar13;
                  puVar6 = puVar17 + uVar13;
                  do {
                    puVar7 = puVar10 + 1;
                    *puVar6 = (ushort)(((*puVar10 & 0xff) << 8 | (uint)(*puVar10 >> 8)) <<
                                      (uVar14 & 0xff));
                    puVar10 = puVar7;
                    puVar6 = puVar6 + 1;
                  } while (puVar7 != puVar15 + __n);
                }
              }
              else if (bVar2 == false) {
                if ((int)uVar13 < (int)__n) {
                  puVar10 = puVar15 + uVar13;
                  puVar6 = puVar17 + uVar13;
                  do {
                    puVar7 = puVar10 + 1;
                    uVar13 = (*puVar10 & 0xff) << 8 | (uint)(*puVar10 >> 8);
                    uVar13 = uVar13 >> (uVar22 & 0xff) | uVar13 << (uVar14 & 0xff);
                    *puVar6 = (ushort)((uVar13 & 0xff) << 8) | (ushort)(uVar13 >> 8) & 0xff;
                    puVar10 = puVar7;
                    puVar6 = puVar6 + 1;
                  } while (puVar7 != puVar15 + __n);
                }
              }
              else if ((int)uVar13 < (int)__n) {
                puVar10 = puVar15 + uVar13;
                puVar6 = puVar17 + uVar13;
                do {
                  puVar7 = puVar10 + 1;
                  uVar13 = ((*puVar10 & 0xff) << 8 | (uint)(*puVar10 >> 8)) << (uVar14 & 0xff);
                  *puVar6 = (ushort)((uVar13 & 0xff) << 8) | (ushort)(uVar13 >> 8) & 0xff;
                  puVar10 = puVar7;
                  puVar6 = puVar6 + 1;
                } while (puVar7 != puVar15 + __n);
              }
            }
            else {
              iVar11 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
              if (iVar11 == 0) goto LAB_0003dc18;
              if ((*(byte *)(iVar11 + 7) & 1) == 0) {
                if (bVar2 == false) {
                  if ((int)uVar13 < (int)__n) {
                    puVar10 = puVar15 + uVar13;
                    puVar6 = puVar17 + uVar13;
                    do {
                      puVar7 = puVar10 + 1;
                      *puVar6 = *puVar10 >> (uVar22 & 0xff) | *puVar10 << (uVar14 & 0xff);
                      puVar10 = puVar7;
                      puVar6 = puVar6 + 1;
                    } while (puVar7 != puVar15 + __n);
                  }
                }
                else if ((int)uVar13 < (int)__n) {
                  puVar10 = puVar15 + uVar13;
                  puVar6 = puVar17 + uVar13;
                  do {
                    puVar7 = puVar10 + 1;
                    *puVar6 = *puVar10 << (uVar14 & 0xff);
                    puVar10 = puVar7;
                    puVar6 = puVar6 + 1;
                  } while (puVar7 != puVar15 + __n);
                }
              }
              else if (bVar2 == false) {
                if ((int)uVar13 < (int)__n) {
                  puVar10 = puVar15 + uVar13;
                  puVar6 = puVar17 + uVar13;
                  do {
                    puVar7 = puVar10 + 1;
                    uVar13 = (uint)*puVar10 << (uVar14 & 0xff) | (uint)(*puVar10 >> (uVar22 & 0xff))
                    ;
                    *puVar6 = (ushort)((uVar13 & 0xff) << 8) | (ushort)(uVar13 >> 8) & 0xff;
                    puVar10 = puVar7;
                    puVar6 = puVar6 + 1;
                  } while (puVar7 != puVar15 + __n);
                }
              }
              else if ((int)uVar13 < (int)__n) {
                puVar10 = puVar15 + uVar13;
                puVar6 = puVar17 + uVar13;
                do {
                  puVar7 = puVar10 + 1;
                  uVar13 = (uint)*puVar10 << (uVar14 & 0xff);
                  *puVar6 = (ushort)((uVar13 & 0xff) << 8) | (ushort)(uVar13 >> 8) & 0xff;
                  puVar10 = puVar7;
                  puVar6 = puVar6 + 1;
                } while (puVar7 != puVar15 + __n);
              }
            }
            uVar19 = uVar19 + 1;
            puVar17 = (ushort *)((int)puVar17 + (*local_70 - ((int)*local_70 >> 0x1f) & 0xfffffffe))
            ;
            puVar15 = (ushort *)((int)puVar15 + (*local_6c - ((int)*local_6c >> 0x1f) & 0xfffffffe))
            ;
          } while (local_74 != uVar19);
        }
        goto LAB_0003ca9c;
      }
    }
    local_5c = local_5c + 1;
    local_70 = local_70 + 1;
    local_6c = local_6c + 1;
    if (local_5c == 3 || local_5c == 0) goto LAB_0003cac2;
    __n = -((int)-sVar9 >> (*(uint *)(param_1 + 0x54) & 0xff));
LAB_0003c472:
    local_74 = -((int)-param_5 >> (*(uint *)(param_1 + 0x58) & 0xff));
    iVar11 = -(-param_4 >> (*(uint *)(param_1 + 0x58) & 0xff));
  } while( true );
}
