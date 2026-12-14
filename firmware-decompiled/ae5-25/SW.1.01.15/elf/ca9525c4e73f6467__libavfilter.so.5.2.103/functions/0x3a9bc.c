// 功能：实现 avfilter_graph_config：中止执行流程或报告断言失败；调用 av_get_media_type_string、av_log、avfilter_get_by_name、snprintf、avfilter_graph_create_filter，使用字符串 "Input pad "%s" with type %s of the filter ins…"，并访问全局量 LAB_0003aa1e，根据条件分支处理。
// 名称：avfilter_graph_config
// 地址：0x3a9bc
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int avfilter_graph_config(int param_1,undefined4 param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  char *pcVar13;
  int *piVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  uint uVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  uint *puVar22;
  int *piVar23;
  uint uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  int local_94;
  uint local_90;
  uint uStack_8c;
  uint local_88;
  uint local_80;
  int local_7c;
  int local_78;
  uint local_6c;
  undefined4 local_4c;
  char acStack_48 [36];

  uVar10 = *(uint *)(param_1 + 0x14);
  iVar3 = *(int *)(param_1 + 8);
  if (uVar10 != 0) {
    piVar20 = (int *)(iVar3 + -4);
    uVar24 = 0;
    do {
      piVar20 = piVar20 + 1;
      iVar19 = *piVar20;
      if (*(int *)(iVar19 + 0x18) != 0) {
        iVar12 = 0;
        puVar15 = (undefined4 *)(*(int *)(iVar19 + 0x10) + -4);
        do {
          puVar15 = puVar15 + 1;
          if (((int *)*puVar15 == (int *)0x0) || (*(int *)*puVar15 == 0)) {
            uVar25 = *(undefined4 *)(*(int *)(iVar19 + 0xc) + iVar12 * 0x3c);
            uVar4 = av_get_media_type_string
                              (*(undefined4 *)(*(int *)(iVar19 + 0xc) + iVar12 * 0x3c + 4));
            puVar15 = *(undefined4 **)(iVar19 + 4);
            pcVar13 =
            "Input pad \"%s\" with type %s of the filter instance \"%s\" of %s not connected to any source\n"
            ;
            goto LAB_0003aa1e;
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 != *(int *)(iVar19 + 0x18));
      }
      if (*(int *)(iVar19 + 0x28) != 0) {
        iVar12 = 0;
        piVar14 = (int *)(*(int *)(iVar19 + 0x20) + -4);
        do {
          piVar14 = piVar14 + 1;
          if ((*piVar14 == 0) || (*(int *)(*piVar14 + 8) == 0)) {
            uVar25 = *(undefined4 *)(*(int *)(iVar19 + 0x1c) + iVar12 * 0x3c);
            uVar4 = av_get_media_type_string
                              (*(undefined4 *)(*(int *)(iVar19 + 0x1c) + iVar12 * 0x3c + 4));
            puVar15 = *(undefined4 **)(iVar19 + 4);
            pcVar13 =
            "Output pad \"%s\" with type %s of the filter instance \"%s\" of %s not connected to any destination\n"
            ;
LAB_0003aa1e:
            av_log(param_2,0x10,pcVar13,uVar25,uVar4,*(undefined4 *)(iVar19 + 8),*puVar15);
            return -0x16;
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 != *(int *)(iVar19 + 0x28));
      }
      uVar24 = uVar24 + 1;
    } while (uVar24 != uVar10);
    iVar19 = 0;
    uVar24 = 0;
    while( true ) {
      iVar3 = *(int *)(iVar3 + uVar24 * 4);
      uVar16 = *(uint *)(iVar3 + 0x18);
      if (uVar16 != 0) {
        uVar10 = 0;
        do {
          iVar12 = *(int *)(*(int *)(iVar3 + 0x10) + uVar10 * 4);
          if (*(int *)(*(int *)(iVar12 + 0xc) + 0x34) != 0) {
            if (*(int *)(iVar12 + 0x10) == 0) {
              uVar4 = avfilter_get_by_name(&DAT_00083e00);
            }
            else {
              uVar4 = avfilter_get_by_name("afifo");
            }
            snprintf(acStack_48,0x20,"auto-inserted fifo %d",iVar19);
            iVar19 = iVar19 + 1;
            iVar5 = avfilter_graph_create_filter(&local_4c,uVar4,acStack_48,0,0,param_1);
            if (iVar5 < 0) {
              return iVar5;
            }
            iVar12 = avfilter_insert_filter(iVar12,local_4c,0,0);
            if (iVar12 < 0) {
              return iVar12;
            }
            uVar16 = *(uint *)(iVar3 + 0x18);
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar16);
        uVar10 = *(uint *)(param_1 + 0x14);
      }
      uVar24 = uVar24 + 1;
      if (uVar10 <= uVar24) break;
      iVar3 = *(int *)(param_1 + 8);
    }
  }
  while (iVar3 = FUN_0003a244(param_1,param_2), iVar3 == -0xb) {
    av_log(param_1,0x30,"query_formats not finished\n");
  }
  if (iVar3 < 0) {
    return iVar3;
  }
  uVar10 = *(uint *)(param_1 + 0x14);
  do {
    if (uVar10 == 0) goto LAB_0003b292;
    bVar1 = false;
    local_90 = 0;
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 8) + local_90 * 4);
      uVar24 = *(uint *)(iVar3 + 0x18);
      if (uVar24 != 0) {
        bVar2 = 0;
        uVar10 = 0;
        do {
          while( true ) {
            iVar19 = *(int *)(*(int *)(iVar3 + 0x10) + uVar10 * 4);
            piVar20 = *(int **)(iVar19 + 0x44);
            if ((piVar20 != (int *)0x0) && (*piVar20 == 1)) break;
LAB_0003ab94:
            uVar10 = uVar10 + 1;
            if (uVar24 <= uVar10) goto LAB_0003ac1a;
          }
          uVar16 = *(uint *)(iVar3 + 0x28);
          iVar12 = *(int *)piVar20[1];
          if (uVar16 == 0) goto LAB_0003ab94;
          uVar24 = 0;
          piVar20 = (int *)(*(int *)(iVar3 + 0x20) + -4);
          do {
            piVar20 = piVar20 + 1;
            iVar5 = *piVar20;
            if (*(int *)(iVar19 + 0x10) == *(int *)(iVar5 + 0x10)) {
              piVar14 = *(int **)(iVar5 + 0x40);
              iVar21 = *piVar14;
              if (iVar21 != 1) {
                if (iVar21 == 0) {
                  FUN_0003fe9c(iVar5 + 0x40,uVar24,iVar12,iVar12 >> 0x1f);
                  bVar2 = 1;
                  uVar24 = *(uint *)(iVar3 + 0x18);
                  goto LAB_0003ab94;
                }
                iVar5 = 0;
                piVar23 = (int *)piVar14[1] + -1;
                do {
                  piVar23 = piVar23 + 1;
                  if (iVar12 == *piVar23) {
                    *(int *)piVar14[1] = iVar12;
                    bVar2 = 1;
                    uVar16 = *(uint *)(iVar3 + 0x28);
                    *piVar14 = 1;
                    break;
                  }
                  iVar5 = iVar5 + 1;
                } while (iVar5 != iVar21);
              }
            }
            uVar24 = uVar24 + 1;
          } while (uVar24 < uVar16);
          uVar24 = *(uint *)(iVar3 + 0x18);
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar24);
LAB_0003ac1a:
        uVar10 = 0;
        if (uVar24 != 0) {
          do {
            while( true ) {
              iVar19 = *(int *)(*(int *)(iVar3 + 0x10) + uVar10 * 4);
              piVar20 = *(int **)(iVar19 + 0x4c);
              if ((piVar20 != (int *)0x0) && (*piVar20 == 1)) break;
LAB_0003ac20:
              uVar10 = uVar10 + 1;
              if (uVar24 <= uVar10) goto LAB_0003aca6;
            }
            uVar16 = *(uint *)(iVar3 + 0x28);
            iVar12 = *(int *)piVar20[1];
            if (uVar16 == 0) goto LAB_0003ac20;
            uVar24 = 0;
            piVar20 = (int *)(*(int *)(iVar3 + 0x20) + -4);
            do {
              piVar20 = piVar20 + 1;
              iVar5 = *piVar20;
              if (*(int *)(iVar19 + 0x10) == *(int *)(iVar5 + 0x10)) {
                piVar14 = *(int **)(iVar5 + 0x48);
                iVar21 = *piVar14;
                if (iVar21 != 1) {
                  if (iVar21 == 0) {
                    FUN_0003fe9c(iVar5 + 0x48,uVar24,iVar12,iVar12 >> 0x1f);
                    bVar2 = 1;
                    uVar24 = *(uint *)(iVar3 + 0x18);
                    goto LAB_0003ac20;
                  }
                  iVar5 = 0;
                  piVar23 = (int *)piVar14[1] + -1;
                  do {
                    piVar23 = piVar23 + 1;
                    if (iVar12 == *piVar23) {
                      *(int *)piVar14[1] = iVar12;
                      bVar2 = 1;
                      uVar16 = *(uint *)(iVar3 + 0x28);
                      *piVar14 = 1;
                      break;
                    }
                    iVar5 = iVar5 + 1;
                  } while (iVar5 != iVar21);
                }
              }
              uVar24 = uVar24 + 1;
            } while (uVar24 < uVar16);
            uVar24 = *(uint *)(iVar3 + 0x18);
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar24);
LAB_0003aca6:
          if (uVar24 == 0) {
            uVar10 = *(uint *)(param_1 + 0x14);
            bVar1 = (bool)(bVar1 | bVar2);
            goto LAB_0003ad92;
          }
          uVar10 = 0;
          do {
            while( true ) {
              iVar19 = *(int *)(*(int *)(iVar3 + 0x10) + uVar10 * 4);
              piVar20 = *(int **)(iVar19 + 0x54);
              if ((piVar20 != (int *)0x0) && (piVar20[1] == 1)) break;
LAB_0003acb0:
              uVar10 = uVar10 + 1;
              if (uVar24 <= uVar10) goto LAB_0003ad86;
            }
            iVar12 = *(int *)(iVar3 + 0x28);
            uVar16 = *(uint *)*piVar20;
            uVar27 = ((uint *)*piVar20)[1];
            if (iVar12 == 0) goto LAB_0003acb0;
            iVar19 = *(int *)(iVar19 + 0x10);
            piVar20 = (int *)(*(int *)(iVar3 + 0x20) + -4);
            iVar5 = 0;
            do {
              piVar20 = piVar20 + 1;
              iVar21 = *piVar20;
              if (iVar19 == *(int *)(iVar21 + 0x10)) {
                piVar14 = *(int **)(iVar21 + 0x50);
                iVar7 = piVar14[1];
                if (iVar7 != 1) {
                  if (((char)piVar14[2] != '\0') &&
                     (((-1 < (int)uVar27 || ((uVar16 & 0x7fffffff) == 0)) ||
                      (*(char *)((int)piVar14 + 9) != '\0')))) {
                    *(undefined2 *)(piVar14 + 2) = 0;
                    FUN_0003fef0(iVar21 + 0x50,piVar14,uVar16,uVar27);
                    uVar24 = *(uint *)(iVar3 + 0x18);
                    goto LAB_0003acb0;
                  }
                  if (0 < iVar7) {
                    puVar22 = (uint *)*piVar14;
                    iVar21 = 0;
                    puVar6 = puVar22 + -2;
                    do {
                      if (uVar27 == puVar6[3] && uVar16 == puVar6[2]) {
                        *puVar22 = uVar16;
                        puVar22[1] = uVar27;
                        bVar2 = 1;
                        piVar14[1] = 1;
                        break;
                      }
                      iVar21 = iVar21 + 1;
                      puVar6 = puVar6 + 2;
                    } while (iVar7 != iVar21);
                  }
                }
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 != iVar12);
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar24);
        }
LAB_0003ad86:
        bVar1 = (bool)(bVar1 | bVar2);
        uVar10 = *(uint *)(param_1 + 0x14);
      }
LAB_0003ad92:
      local_90 = local_90 + 1;
    } while (local_90 < uVar10);
  } while (bVar1);
  if (uVar10 != 0) {
    uVar24 = 0;
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 8) + uVar24 * 4);
      if (*(int *)(iVar3 + 0x18) != 0) {
        iVar19 = 0;
        piVar20 = (int *)(*(int *)(iVar3 + 0x10) + -4);
LAB_0003add2:
        piVar20 = piVar20 + 1;
        if ((*(int *)(*piVar20 + 0x10) != 1) ||
           (piVar14 = *(int **)(*piVar20 + 0x44), *piVar14 != 1)) goto LAB_0003adcc;
        iVar12 = *(int *)piVar14[1];
        iVar19 = av_get_bytes_per_sample(iVar12);
        uVar10 = *(uint *)(iVar3 + 0x28);
        if (uVar10 != 0) {
          uVar16 = 0;
          do {
            iVar5 = *(int *)(*(int *)(iVar3 + 0x20) + uVar16 * 4);
            if ((*(int *)(iVar5 + 0x10) == 1) && (puVar6 = *(uint **)(iVar5 + 0x40), 1 < *puVar6)) {
              uVar10 = 0;
              uVar27 = 0xffffffff;
              iVar21 = -0x80000000;
              do {
                uVar4 = *(undefined4 *)(puVar6[1] + uVar10 * 4);
                iVar7 = av_get_bytes_per_sample(uVar4);
                iVar8 = av_get_packed_sample_fmt(uVar4);
                if (((iVar12 == iVar8) || (iVar8 = av_get_planar_sample_fmt(uVar4), iVar12 == iVar8)
                    ) || (iVar19 == 4 && iVar7 == 8)) {
                  puVar6 = *(uint **)(iVar5 + 0x40);
                  uVar27 = uVar10;
                  goto LAB_0003ae94;
                }
                iVar8 = iVar7 - iVar19;
                puVar6 = *(uint **)(iVar5 + 0x40);
                if (iVar8 < 0) {
                  iVar8 = -iVar8;
                }
                if (iVar7 < iVar19) {
                  iVar8 = -iVar8;
                }
                else {
                  iVar8 = 0x3fffc000 - iVar8;
                }
                if (iVar19 <= iVar7) {
                  iVar8 = iVar8 + 0x3fff;
                }
                if (iVar21 < iVar8) {
                  iVar21 = iVar8;
                  uVar27 = uVar10;
                }
                uVar10 = uVar10 + 1;
              } while (uVar10 < *puVar6);
              if (uVar27 == 0xffffffff) {
                av_log(0,0,"Assertion %s failed at %s:%d\n","best_idx >= 0",
                       "libavfilter/avfiltergraph.c",0x401);
                    /* WARNING: Subroutine does not return */
                abort();
              }
LAB_0003ae94:
              puVar15 = (undefined4 *)puVar6[1];
              uVar4 = puVar15[uVar27];
              puVar15[uVar27] = *puVar15;
              *puVar15 = uVar4;
              uVar10 = *(uint *)(iVar3 + 0x28);
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < uVar10);
        }
        uVar10 = *(uint *)(param_1 + 0x14);
      }
LAB_0003aeb4:
      uVar24 = uVar24 + 1;
    } while (uVar24 < uVar10);
    if (uVar10 != 0) {
      iVar3 = *(int *)(param_1 + 8);
      uVar24 = 0;
      piVar20 = (int *)(iVar3 + -4);
      do {
        piVar20 = piVar20 + 1;
        iVar19 = *piVar20;
        if (*(int *)(iVar19 + 0x18) != 0) {
          iVar12 = 0;
          piVar14 = (int *)(*(int *)(iVar19 + 0x10) + -4);
          do {
            piVar14 = piVar14 + 1;
            if ((*(int *)(*piVar14 + 0x10) == 1) &&
               (piVar23 = *(int **)(*piVar14 + 0x4c), *piVar23 == 1)) {
              uVar16 = *(uint *)(iVar19 + 0x28);
              iVar12 = *(int *)piVar23[1];
              if (uVar16 != 0) {
                uVar10 = 0;
                piVar14 = (int *)(*(int *)(iVar19 + 0x20) + -4);
                do {
                  piVar14 = piVar14 + 1;
                  if (*(int *)(*piVar14 + 0x10) == 1) {
                    puVar6 = *(uint **)(*piVar14 + 0x48);
                    uVar27 = *puVar6;
                    if (1 < uVar27) {
                      puVar15 = (undefined4 *)puVar6[1];
                      uVar16 = 0;
                      iVar5 = 0x7fffffff;
                      piVar23 = puVar15 + -1;
                      do {
                        piVar23 = piVar23 + 1;
                        iVar21 = iVar12 - *piVar23;
                        if (iVar21 < 0) {
                          iVar21 = -iVar21;
                        }
                        if (iVar21 < iVar5) {
                          iVar5 = iVar21;
                          local_6c = uVar16;
                        }
                        uVar16 = uVar16 + 1;
                      } while (uVar16 != uVar27);
                      uVar4 = puVar15[local_6c];
                      puVar15[local_6c] = *puVar15;
                      *puVar15 = uVar4;
                      uVar16 = *(uint *)(iVar19 + 0x28);
                    }
                  }
                  uVar10 = uVar10 + 1;
                } while (uVar10 < uVar16);
                uVar10 = *(uint *)(param_1 + 0x14);
              }
              break;
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 != *(int *)(iVar19 + 0x18));
        }
        uVar24 = uVar24 + 1;
      } while (uVar24 < uVar10);
      if (uVar10 != 0) {
        local_80 = 0;
LAB_0003af96:
        iVar3 = *(int *)(iVar3 + local_80 * 4);
        if (*(int *)(iVar3 + 0x18) != 0) {
          iVar19 = 0;
          piVar20 = (int *)(*(int *)(iVar3 + 0x10) + -4);
          do {
            piVar20 = piVar20 + 1;
            iVar12 = *piVar20;
            if ((*(int *)(iVar12 + 0x10) == 1) && (*(int *)(*(int *)(iVar12 + 0x54) + 4) == 1)) {
              uVar24 = *(uint *)(iVar3 + 0x28);
              if (uVar24 != 0) {
                local_88 = 0;
                goto LAB_0003afec;
              }
              break;
            }
            iVar19 = iVar19 + 1;
          } while (iVar19 != *(int *)(iVar3 + 0x18));
        }
        goto LAB_0003b214;
      }
    }
  }
LAB_0003b292:
  iVar3 = 0;
  goto LAB_0003b296;
LAB_0003adcc:
  iVar19 = iVar19 + 1;
  if (iVar19 == *(int *)(iVar3 + 0x18)) goto LAB_0003aeb4;
  goto LAB_0003add2;
LAB_0003b1e0:
  if (local_94 == -1) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","best_idx >= 0","libavfilter/avfiltergraph.c",0x3bc)
    ;
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar15 = (undefined4 *)*piVar20;
  uVar26 = puVar15[1];
  uVar24 = *(uint *)(iVar3 + 0x28);
  puVar17 = puVar15 + local_94 * 2;
  uVar4 = *puVar17;
  uVar25 = puVar17[1];
  *puVar17 = *puVar15;
  puVar17[1] = uVar26;
  *puVar15 = uVar4;
  puVar15[1] = uVar25;
  while (local_88 = local_88 + 1, local_88 < uVar24) {
LAB_0003afec:
    iVar19 = *(int *)(*(int *)(iVar3 + 0x20) + local_88 * 4);
    if ((*(int *)(iVar19 + 0x10) == 1) && (piVar20 = *(int **)(iVar19 + 0x50), 1 < piVar20[1])) {
      iVar5 = 0;
      local_94 = -1;
      local_7c = -0x80000000;
      local_78 = 0x7fffffff;
      do {
        puVar6 = (uint *)(*piVar20 + iVar5 * 8);
        uVar28 = *puVar6;
        uVar29 = puVar6[1];
        uVar16 = *(uint *)**(int **)(iVar12 + 0x54);
        uVar27 = ((uint *)**(int **)(iVar12 + 0x54))[1];
        uVar24 = av_get_channel_layout_nb_channels(uVar16,uVar27);
        uVar10 = av_get_channel_layout_nb_channels(uVar28,uVar29);
        iVar21 = uVar10 - uVar24;
        if (((int)uVar27 < 0) && (uVar18 = uVar16 & 0x7fffffff, uVar18 != 0)) {
          if ((int)uVar29 < 0) {
LAB_0003b23a:
            if ((uVar28 & 0x7fffffff) != 0) {
              uVar10 = uVar28 & 0x7fffffff;
            }
          }
LAB_0003b1b2:
          iVar8 = uVar10 - uVar18;
          uVar28 = 0;
          uVar29 = 0;
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          uVar16 = 0;
          iVar7 = iVar8 + 10000;
          if ((int)uVar10 < (int)uVar18) {
            iVar7 = iVar8 + 20000;
          }
          uVar27 = 0;
          iVar7 = 100000 - iVar7;
        }
        else {
          if (((int)uVar29 < 0) && ((uVar28 & 0x7fffffff) != 0)) {
            uVar18 = uVar24;
            if (((int)uVar27 < 0) && (uVar18 = uVar16 & 0x7fffffff, uVar18 == 0)) {
              uVar18 = uVar24;
              goto LAB_0003b23a;
            }
            uVar10 = uVar28 & 0x7fffffff;
            goto LAB_0003b1b2;
          }
          iVar7 = 100000;
        }
        uVar10 = 0xc0;
        uVar24 = 0;
        local_90 = 3;
        uStack_8c = 0;
        puVar6 = &DAT_00083f38;
        while( true ) {
          if ((((uStack_8c & uVar27) != 0 || (local_90 & uVar16) != 0) &&
              ((uVar29 & uVar24) != 0 || (uVar28 & uVar10) != 0)) &&
             (((uVar27 & uVar24) == 0 && (uStack_8c & uVar29) == 0) &&
              ((uVar16 & uVar10) == 0 && (local_90 & uVar28) == 0))) {
            uVar29 = uVar29 & ~uVar24;
            uVar28 = uVar28 & ~uVar10;
            uVar16 = uVar16 & ~local_90;
            uVar27 = uVar27 & ~uStack_8c;
            iVar8 = av_get_channel_layout_nb_channels(uVar10,uVar24);
            iVar7 = iVar8 * 10 + iVar7 + -2;
          }
          if (puVar6 + 4 == (uint *)0x84088) break;
          local_90 = *puVar6;
          uStack_8c = puVar6[1];
          uVar10 = puVar6[2];
          uVar24 = puVar6[3];
          puVar6 = puVar6 + 4;
        }
        if (((uVar16 & 8) != 0) && ((uVar28 & 8) != 0)) {
          iVar7 = iVar7 + 10;
        }
        iVar8 = av_get_channel_layout_nb_channels(uVar16 & uVar28 & 0xfffffff7,uVar27 & uVar29);
        iVar9 = av_get_channel_layout_nb_channels
                          (uVar28 & 0xfffffff7 & ~(uVar16 & 0xfffffff7),uVar29 & ~uVar27);
        iVar7 = iVar7 + iVar8 * 10 + iVar9 * -5;
        if (local_7c < iVar7) {
          local_94 = iVar5;
          local_7c = iVar7;
        }
        else if (local_7c == iVar7 && iVar21 < local_78) {
          local_94 = iVar5;
        }
        else {
          iVar21 = local_78;
        }
        iVar5 = iVar5 + 1;
        piVar20 = *(int **)(iVar19 + 0x50);
        if (piVar20[1] <= iVar5) goto LAB_0003b1e0;
        local_78 = iVar21;
      } while( true );
    }
  }
  uVar10 = *(uint *)(param_1 + 0x14);
LAB_0003b214:
  local_80 = local_80 + 1;
  if (uVar10 <= local_80) goto LAB_0003b2f6;
  iVar3 = *(int *)(param_1 + 8);
  goto LAB_0003af96;
LAB_0003b2f6:
  do {
    if (uVar10 == 0) goto LAB_0003b292;
    bVar1 = false;
    uVar24 = 0;
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 8) + uVar24 * 4);
      uVar10 = *(uint *)(iVar3 + 0x18);
      if (uVar10 != 0) {
        uVar16 = 0;
        do {
          iVar19 = *(int *)(*(int *)(iVar3 + 0x10) + uVar16 * 4);
          piVar20 = *(int **)(iVar19 + 0x40);
          if ((piVar20 != (int *)0x0) && (*piVar20 == 1)) {
            iVar19 = FUN_00039c34(iVar19,0);
            if (iVar19 < 0) {
              return iVar19;
            }
            uVar10 = *(uint *)(iVar3 + 0x18);
            bVar1 = true;
          }
          uVar16 = uVar16 + 1;
        } while (uVar16 < uVar10);
      }
      uVar10 = *(uint *)(iVar3 + 0x28);
      if (uVar10 != 0) {
        uVar16 = 0;
        do {
          while( true ) {
            iVar19 = *(int *)(*(int *)(iVar3 + 0x20) + uVar16 * 4);
            piVar20 = *(int **)(iVar19 + 0x40);
            if ((piVar20 == (int *)0x0) || (*piVar20 != 1)) break;
            iVar19 = FUN_00039c34(iVar19,0);
            if (iVar19 < 0) {
              return iVar19;
            }
            uVar10 = *(uint *)(iVar3 + 0x28);
            uVar16 = uVar16 + 1;
            bVar1 = true;
            if (uVar10 <= uVar16) goto LAB_0003b384;
          }
          uVar16 = uVar16 + 1;
        } while (uVar16 < uVar10);
LAB_0003b384:
        if (((*(int *)(iVar3 + 0x18) != 0) && (uVar10 != 0)) &&
           (-1 < *(int *)(**(int **)(iVar3 + 0x10) + 0x34))) {
          uVar16 = 0;
          do {
            iVar19 = *(int *)(*(int *)(iVar3 + 0x20) + uVar16 * 4);
            if (*(int *)(iVar19 + 0x34) < 0) {
              if (*(int *)(iVar19 + 0x40) == 0) {
                bVar1 = true;
              }
              else {
                iVar19 = FUN_00039c34(iVar19,**(undefined4 **)(iVar3 + 0x10));
                if (iVar19 < 0) {
                  return iVar19;
                }
                uVar10 = *(uint *)(iVar3 + 0x28);
                bVar1 = true;
              }
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < uVar10);
        }
      }
      uVar10 = *(uint *)(param_1 + 0x14);
      uVar24 = uVar24 + 1;
    } while (uVar24 < uVar10);
  } while (bVar1);
  iVar3 = 0;
  if (uVar10 != 0) {
    uVar10 = 0;
    do {
      uVar16 = 0;
      iVar19 = *(int *)(*(int *)(param_1 + 8) + uVar10 * 4);
      uVar24 = *(uint *)(iVar19 + 0x18);
      if (uVar24 != 0) {
        do {
          iVar12 = *(int *)(*(int *)(iVar19 + 0x10) + uVar16 * 4);
          if ((iVar12 != 0) && (*(int *)(iVar12 + 0x40) != 0)) {
            iVar12 = FUN_00039c34(iVar12,0);
            if (iVar12 < 0) {
              return iVar12;
            }
            uVar24 = *(uint *)(iVar19 + 0x18);
          }
          uVar16 = uVar16 + 1;
        } while (uVar16 < uVar24);
      }
      uVar24 = *(uint *)(iVar19 + 0x28);
      uVar16 = 0;
      if (uVar24 != 0) {
        do {
          iVar12 = *(int *)(*(int *)(iVar19 + 0x20) + uVar16 * 4);
          if ((iVar12 != 0) && (*(int *)(iVar12 + 0x40) != 0)) {
            iVar12 = FUN_00039c34(iVar12,0);
            if (iVar12 < 0) {
              return iVar12;
            }
            uVar24 = *(uint *)(iVar19 + 0x28);
          }
          uVar16 = uVar16 + 1;
        } while (uVar16 < uVar24);
      }
      uVar24 = *(uint *)(param_1 + 0x14);
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar24);
    uVar10 = 0;
    if (uVar24 != 0) {
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 8) + uVar10 * 4) + 0x28) == 0) {
          iVar19 = avfilter_config_links();
          if (iVar19 != 0) {
            return iVar19;
          }
          uVar24 = *(uint *)(param_1 + 0x14);
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar24);
      if (uVar24 != 0) {
        uVar10 = 0;
        piVar20 = (int *)(*(int *)(param_1 + 8) + -4);
        do {
          piVar20 = piVar20 + 1;
          iVar19 = *piVar20;
          uVar16 = *(uint *)(iVar19 + 0x18);
          if (uVar16 == 0) {
            iVar12 = *(int *)(iVar19 + 0x28);
            if (iVar12 != 0) goto LAB_0003b49c;
          }
          else {
            piVar23 = *(int **)(iVar19 + 0x10);
            piVar14 = piVar23;
            do {
              piVar11 = piVar14 + 1;
              iVar12 = *piVar14;
              *(int *)(iVar12 + 100) = param_1;
              *(undefined4 *)(iVar12 + 0x70) = 0xffffffff;
              piVar14 = piVar11;
            } while (piVar23 + uVar16 != piVar11);
            iVar12 = *(int *)(iVar19 + 0x28);
            if (iVar12 == 0) {
              if (0x7fffffffU - iVar3 < uVar16) {
                return -0x16;
              }
              iVar3 = iVar3 + uVar16;
            }
            else {
LAB_0003b49c:
              piVar23 = *(int **)(iVar19 + 0x20);
              piVar14 = piVar23;
              do {
                piVar11 = piVar14 + 1;
                iVar19 = *piVar14;
                *(int *)(iVar19 + 100) = param_1;
                *(undefined4 *)(iVar19 + 0x70) = 0xffffffff;
                piVar14 = piVar11;
              } while (piVar23 + iVar12 != piVar11);
            }
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 != uVar24);
      }
    }
  }
LAB_0003b296:
  iVar19 = av_calloc(iVar3,4);
  if (iVar19 == 0) {
    iVar3 = -0xc;
  }
  else {
    iVar12 = *(int *)(param_1 + 0x14);
    if (iVar12 == 0) {
      iVar5 = 0;
    }
    else {
      piVar14 = *(int **)(param_1 + 8);
      iVar5 = 0;
      piVar20 = piVar14;
      do {
        piVar23 = piVar20 + 1;
        iVar21 = *piVar20;
        if ((*(int *)(iVar21 + 0x28) == 0) && (*(int *)(iVar21 + 0x18) != 0)) {
          iVar7 = *(int *)(iVar21 + 0x18) + iVar5;
          piVar20 = (int *)(*(int *)(iVar21 + 0x10) + -4);
          piVar11 = (int *)(iVar19 + iVar5 * 4);
          iVar21 = iVar5;
          do {
            piVar20 = piVar20 + 1;
            iVar5 = iVar21 + 1;
            *piVar11 = *piVar20;
            *(int *)(*piVar20 + 0x70) = iVar21;
            piVar11 = piVar11 + 1;
            iVar21 = iVar5;
          } while (iVar5 != iVar7);
        }
        piVar20 = piVar23;
      } while (piVar14 + iVar12 != piVar23);
    }
    if (iVar3 != iVar5) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","n == sink_links_count",
             "libavfilter/avfiltergraph.c",0x486);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    *(int *)(param_1 + 0x30) = iVar19;
    *(int *)(param_1 + 0x34) = iVar3;
    iVar3 = 0;
  }
  return iVar3;
}
