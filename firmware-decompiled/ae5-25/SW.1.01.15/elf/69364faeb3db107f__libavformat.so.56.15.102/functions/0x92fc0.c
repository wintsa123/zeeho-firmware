// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_malloc、VectorShiftRight、CARRY4、avio_seek、av_read_frame，操作全局量 LAB_0009314a、LAB_00093280，根据条件分支处理，包含循环遍历。
// 名称：FUN_00092fc0
// 地址：0x92fc0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined8
FUN_00092fc0(uint param_1,int param_2,uint param_3,uint param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined8 param_9,
            uint param_10)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint *puVar4;
  undefined1 *puVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  bool bVar21;
  undefined8 uVar22;
  uint local_120;
  uint uStack_11c;
  undefined8 local_118;
  uint local_110;
  uint uStack_10c;
  undefined8 local_108;
  uint local_100;
  uint uStack_fc;
  uint *local_f8;
  uint *local_f4;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  uint local_d8;
  uint local_d4;
  undefined8 local_d0;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  undefined1 *local_a8;
  uint *local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint uStack_8c;
  undefined1 auStack_88 [8];
  uint local_80;
  uint uStack_7c;
  uint local_78;
  uint uStack_74;
  int local_68;
  uint local_64;
  uint local_48;
  uint uStack_44;

  local_f0 = CONCAT44(local_f0._4_4_,param_7);
  local_e8 = CONCAT44(local_e8._4_4_,param_8);
  local_d4 = param_10 & 2;
  if (local_d4 == 0) {
    if (-1 < param_2) {
      iVar10 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
      local_c0 = *(uint *)(iVar10 + 0x28);
      local_b8 = *(uint *)(iVar10 + 0x2c);
      uVar11 = *(uint *)(param_1 + 0x18);
      local_9c = local_b8;
      local_a0 = local_c0;
      goto joined_r0x0009303a;
    }
    local_b8 = 1000000;
  }
  else {
    local_b8 = 1;
  }
  local_c0 = 1;
  uVar11 = *(uint *)(param_1 + 0x18);
joined_r0x0009303a:
  if (uVar11 < 0x1999999) {
    local_b0 = param_3;
    local_ac = param_4;
    local_f4 = (uint *)av_malloc(uVar11 * 0x50);
    if (local_f4 != (uint *)0x0) {
      iVar10 = *(int *)(param_1 + 0x18);
      if (iVar10 != 0) {
        piVar12 = *(int **)(param_1 + 0x1c);
        local_c4 = 0;
        piVar9 = piVar12;
        puVar7 = local_f4;
        do {
          piVar13 = piVar9 + 1;
          iVar8 = *piVar9;
          puVar7[0x12] = 0;
          iVar6 = *(int *)(iVar8 + 0x4c);
          *puVar7 = 0xffffffff;
          puVar7[1] = 0x7fffffff;
          *(undefined8 *)(puVar7 + 10) = param_9;
          if (iVar6 < 0x30) {
            local_c4 = local_c4 + 1;
          }
          puVar7[2] = 0xffffffff;
          puVar7[3] = 0x7fffffff;
          puVar7[4] = 0xffffffff;
          puVar7[5] = 0x7fffffff;
          puVar7[6] = 0xffffffff;
          puVar7[7] = 0x7fffffff;
          puVar7[0xe] = 0;
          puVar7[0xf] = 0x80000000;
          puVar7[0xc] = local_c0;
          puVar7[0xd] = local_b8;
          puVar7[8] = local_b0;
          puVar7[9] = local_ac;
          *(undefined4 *)(iVar8 + 0xd8) = 0;
          *(undefined4 *)(iVar8 + 0xdc) = 0x80000000;
          piVar9 = piVar13;
          puVar7 = puVar7 + 0x14;
        } while (piVar13 != piVar12 + iVar10);
        local_a4 = local_f4;
        if (local_c4 != 0) {
          iVar10 = *(int *)(param_1 + 0x10);
          local_d0 = VectorShiftRight(CONCAT44(*(undefined4 *)(iVar10 + 8),
                                               *(undefined4 *)(iVar10 + 8)),0x20);
          iVar6 = (int)((ulonglong)local_d0 >> 0x20);
          uVar11 = -(iVar6 >> 0x1f);
          iVar6 = iVar6 + (uint)CARRY4((uint)local_d0,uVar11);
          uVar14 = (uint)local_d0 + uVar11 >> 1 | iVar6 * -0x80000000;
          iVar6 = (local_ac - (iVar6 >> 1)) - (uint)(local_b0 < uVar14);
          local_108 = CONCAT44(iVar6,local_b0 - uVar14);
          if (iVar6 < 0) {
            local_108 = 0;
          }
          uVar14 = 0;
          uVar17 = 0x80000000;
          local_a8 = auStack_88;
          local_c8 = 0;
          local_bc = 0;
          local_b4 = 1;
          local_118._0_4_ = param_1;
          do {
            local_d8 = 0;
            avio_seek(iVar10,uVar11,(uint)local_108,local_108._4_4_,0);
            puVar5 = local_a8;
            local_98 = local_c0;
            local_94 = local_b8;
            local_110 = uVar14;
            uStack_10c = uVar17;
LAB_0009314a:
            iVar10 = av_read_frame(param_1,puVar5);
            if (-1 < iVar10) {
              while( true ) {
                uVar11 = local_64;
                iVar10 = *(int *)(*(int *)(param_1 + 0x1c) + local_68 * 4);
                if (0x2f < *(int *)(iVar10 + 0x4c)) break;
                puVar7 = local_f4 + local_68 * 0x14;
                local_118._0_4_ = local_48;
                local_118._4_4_ = uStack_44;
                uVar17 = uStack_7c;
                uVar14 = local_80;
                if (uStack_7c == uStack_10c && local_80 == local_110) {
                  uVar17 = uStack_74;
                  uVar14 = local_78;
                }
                av_free_packet(puVar5);
                if ((int)local_118._4_4_ < 0) {
                  local_118._0_4_ = puVar7[8];
                  local_118._4_4_ = puVar7[9];
                }
                else {
                  puVar7[8] = (uint)local_118;
                  puVar7[9] = local_118._4_4_;
                }
                if ((uVar17 == uStack_10c && uVar14 == local_110) ||
                   ((param_10 & 4) == 0 && (uVar11 & 1) == 0)) break;
                if (local_d4 == 0) {
                  uVar11 = *(uint *)(iVar10 + 0x2c);
                  local_100 = *(uint *)(iVar10 + 0x28);
                }
                else {
                  uVar11 = 1;
                  local_100 = 1;
                  uVar14 = (uint)local_118;
                  uVar17 = local_118._4_4_;
                }
                if (puVar7[0xf] == uStack_10c && puVar7[0xe] == local_110) {
                  puVar7[0xe] = uVar14;
                  puVar7[0xf] = uVar17;
                  puVar7[0x10] = local_100;
                  puVar7[0x11] = uVar11;
                }
                local_f8 = &local_120;
                if (puVar7[0xb] != uStack_10c || puVar7[10] != local_110) {
                  local_f8 = &local_120;
                  uStack_11c = puVar7[0xd];
                  local_120 = puVar7[0xc];
                  local_90 = local_100;
                  uStack_8c = uVar11;
                  iVar10 = av_compare_ts(uVar14,uVar17,local_100,uVar11,puVar7[10]);
                  if (0 < iVar10) {
                    if (puVar7[0x12] == 0) {
                      local_d8 = local_d8 + 1;
                      puVar7[0x12] = 1;
                      if (puVar7[5] == 0x7fffffff && puVar7[4] == 0xffffffff) {
                        puVar7[4] = 0xfffffffe;
                        puVar7[5] = 0x7fffffff;
                        local_c8 = local_c8 + 1;
                        puVar7[6] = 0xffffffff;
                        puVar7[7] = 0x7fffffff;
                      }
                      if (local_c4 == local_d8) goto LAB_00093280;
                    }
                    break;
                  }
                }
                uVar16 = local_94;
                puVar4 = local_f8;
                uVar15 = local_100;
                local_e0 = CONCAT44(local_e0._4_4_,&local_98);
                local_90 = local_100;
                uStack_8c = uVar11;
                *local_f8 = local_98;
                puVar4[1] = uVar16;
                iVar10 = av_compare_ts(uVar14,uVar17,uVar15,uVar11,(int)local_f0);
                uVar15 = uStack_8c;
                uVar11 = local_90;
                puVar4 = local_f8;
                if (iVar10 < 1) {
                  if (puVar7[1] == 0x7fffffff && *puVar7 == 0xffffffff) {
                    puVar7[2] = uVar14;
                    puVar7[3] = uVar17;
                    local_bc = local_bc + 1;
                    *puVar7 = (uint)local_118;
                    puVar7[1] = local_118._4_4_;
                  }
                  else {
                    uVar16 = puVar7[3];
                    if ((int)((uVar16 - uVar17) - (uint)(puVar7[2] < uVar14)) < 0 !=
                        (SBORROW4(uVar16,uVar17) !=
                        SBORROW4(uVar16 - uVar17,(uint)(puVar7[2] < uVar14)))) {
                      puVar7[2] = uVar14;
                      puVar7[3] = uVar17;
                      *puVar7 = (uint)local_118;
                      puVar7[1] = local_118._4_4_;
                    }
                  }
                }
                uVar16 = ((uint *)local_e0)[1];
                *local_f8 = *(uint *)local_e0;
                puVar4[1] = uVar16;
                iVar10 = av_compare_ts(uVar14,uVar17,uVar11,uVar15,(int)local_f0);
                if (iVar10 < 0) break;
                if (puVar7[5] == 0x7fffffff && puVar7[4] == 0xffffffff) {
                  local_c8 = local_c8 + 1;
                  if ((int)local_c8 < (int)local_c4) {
                    uVar11 = 0;
                  }
                  else {
                    uVar11 = local_b4 & 1;
                  }
                  puVar7[6] = uVar14;
                  puVar7[7] = uVar17;
                  puVar7[4] = (uint)local_118;
                  puVar7[5] = local_118._4_4_;
                  if (uVar11 != 0) goto LAB_00093280;
                  break;
                }
                uVar11 = puVar7[7];
                if ((int)((uVar17 - uVar11) - (uint)(uVar14 < puVar7[6])) < 0 ==
                    (SBORROW4(uVar17,uVar11) != SBORROW4(uVar17 - uVar11,(uint)(uVar14 < puVar7[6]))
                    )) break;
                puVar7[6] = uVar14;
                puVar7[7] = uVar17;
                puVar7[4] = (uint)local_118;
                puVar7[5] = local_118._4_4_;
                iVar10 = av_read_frame(param_1,puVar5);
                if (iVar10 < 0) goto LAB_000933b8;
              }
              goto LAB_0009314a;
            }
LAB_000933b8:
            iVar10 = *(int *)(param_1 + 0x18);
            if (iVar10 != 0) {
              piVar12 = *(int **)(param_1 + 0x1c);
              puVar7 = local_f4;
              piVar9 = piVar12;
              do {
                piVar13 = piVar9 + 1;
                if ((*(int *)(*piVar9 + 0x4c) < 0x30) &&
                   (puVar7[5] == 0x7fffffff && puVar7[4] == 0xffffffff)) {
                  puVar7[4] = 0xfffffffe;
                  puVar7[5] = 0x7fffffff;
                  local_c8 = local_c8 + 1;
                  puVar7[6] = 0xffffffff;
                  puVar7[7] = 0x7fffffff;
                }
                puVar7 = puVar7 + 0x14;
                piVar9 = piVar13;
              } while (piVar13 != piVar12 + iVar10);
            }
LAB_00093280:
            uVar17 = uStack_10c;
            uVar14 = local_110;
            FUN_0009e404(param_1);
            if (local_c4 == local_c8 && local_c4 == local_bc) {
LAB_000934f2:
              uVar11 = *(uint *)(param_1 + 0x18);
              if (uVar11 == 0) {
                local_118 = 0x7fffffffffffffff;
                uVar14 = local_bc;
                goto LAB_0009360e;
              }
              local_f8 = &local_120;
              local_108 = 0;
              lVar1 = (local_f0 & 0xffffffff) * (ulonglong)local_c0;
              local_118 = 0x7fffffffffffffff;
              iVar10 = (int)local_f0 * ((int)local_c0 >> 0x1f);
              local_110 = 0xffffffff;
              uStack_10c = 0x7fffffff;
              uVar17 = 0;
              local_f0._0_4_ = (int)lVar1;
              local_f0 = CONCAT44(local_c0 * (int)local_e8 + iVar10 +
                                  (int)((ulonglong)lVar1 >> 0x20),(int)local_f0);
              local_e8 = VectorShiftRight(CONCAT44(local_b8,local_b8),0x20);
              uVar14 = local_b8;
              puVar7 = local_a4;
              do {
                uVar16 = local_b8;
                uVar15 = local_c0;
                puVar4 = local_f8;
                iVar10 = *(int *)(*(int *)(param_1 + 0x1c) + uVar17 * 4);
                if (*(int *)(iVar10 + 0x4c) < 0x30) {
                  if (puVar7[1] == uStack_10c && *puVar7 == local_110) {
                    if (puVar7[5] == uStack_10c && puVar7[4] == local_110) goto LAB_000934d6;
LAB_0009357e:
                    puVar4 = local_f8;
                    uVar14 = puVar7[6];
                    uVar15 = puVar7[7];
                    uVar11 = *(uint *)(iVar10 + 0x2c);
                    local_a0 = local_c0;
                    local_9c = local_b8;
                    *local_f8 = *(uint *)(iVar10 + 0x28);
                    puVar4[1] = uVar11;
                    iVar6 = av_compare_ts(param_5,param_6,local_a0,local_9c,uVar14,uVar15);
                    if (0 < iVar6) goto LAB_000934d6;
                    local_100 = 0xffffffff;
                    uStack_fc = 0x7fffffff;
LAB_000935b4:
                    uVar11 = local_b8;
                    puVar4 = local_f8;
                    local_a0 = local_c0;
                    local_9c = local_b8;
                    *local_f8 = local_c0;
                    puVar4[1] = uVar11;
                    iVar6 = av_compare_ts(puVar7[6],puVar7[7],*(undefined4 *)(iVar10 + 0x28),
                                          *(undefined4 *)(iVar10 + 0x2c),param_9);
                    if (0 < iVar6) goto LAB_000935dc;
                    uVar19 = *(uint *)(iVar10 + 0x2c);
                    uVar14 = *(uint *)(iVar10 + 0x28);
                    uVar22 = VectorShiftRight(CONCAT44(uVar19,uVar19),0x20);
                    uVar2 = (ulonglong)puVar7[6] * (ulonglong)uVar14;
                    local_e0._4_4_ = (int)((ulonglong)uVar22 >> 0x20);
                    lVar1 = (uVar2 & 0xffffffff) * (ulonglong)uVar11;
                    uVar16 = (uint)lVar1;
                    lVar3 = (ulonglong)uVar19 * (local_f0 & 0xffffffff);
                    uVar15 = (uint)lVar3;
                    iVar10 = (((int)((ulonglong)lVar1 >> 0x20) +
                              uVar11 * ((int)(uVar2 >> 0x20) +
                                       puVar7[6] * ((int)uVar14 >> 0x1f) + uVar14 * puVar7[7]) +
                              (int)uVar2 * local_e8._4_4_) -
                             ((int)((ulonglong)lVar3 >> 0x20) +
                             (int)local_f0 * local_e0._4_4_ + uVar19 * local_f0._4_4_)) -
                             (uint)(uVar16 < uVar15);
                    bVar21 = uVar16 - uVar15 < local_100;
                    local_e0 = uVar22;
                    if ((int)((iVar10 - uStack_fc) - (uint)bVar21) < 0 ==
                        (SBORROW4(iVar10,uStack_fc) != SBORROW4(iVar10 - uStack_fc,(uint)bVar21)))
                    goto LAB_000935dc;
                    local_108 = *(undefined8 *)(puVar7 + 4);
                  }
                  else {
                    puVar18 = (uint *)(iVar10 + 0x28);
                    uVar22 = *(undefined8 *)(puVar7 + 2);
                    uVar11 = *(uint *)(iVar10 + 0x2c);
                    local_a0 = local_c0;
                    local_9c = local_b8;
                    *local_f8 = *puVar18;
                    puVar4[1] = uVar11;
                    iVar6 = av_compare_ts(param_5,param_6,uVar15,uVar16,uVar22);
                    uVar11 = local_9c;
                    puVar4 = local_f8;
                    if (0 < iVar6) {
LAB_000934c6:
                      if (puVar7[5] == uStack_10c && puVar7[4] == local_110) goto LAB_000934d6;
                      goto LAB_0009357e;
                    }
                    *local_f8 = local_a0;
                    puVar4[1] = uVar11;
                    iVar6 = av_compare_ts(puVar7[2],puVar7[3],*puVar18,
                                          *(undefined4 *)(iVar10 + 0x2c),param_9);
                    uVar14 = local_9c;
                    uVar11 = local_a0;
                    puVar4 = local_f8;
                    if (0 < iVar6) goto LAB_000934c6;
                    uVar16 = *(uint *)(iVar10 + 0x28);
                    uVar20 = *(uint *)(iVar10 + 0x2c);
                    uVar2 = (ulonglong)puVar7[2] * (ulonglong)uVar16;
                    uVar22 = VectorShiftRight(CONCAT44(uVar20,uVar20),0x20);
                    lVar1 = (uVar2 & 0xffffffff) * (ulonglong)local_b8;
                    uVar19 = (uint)lVar1;
                    local_108._4_4_ = (uint)((ulonglong)uVar22 >> 0x20);
                    iVar6 = (int)local_f0 * local_108._4_4_;
                    lVar3 = (ulonglong)uVar20 * (local_f0 & 0xffffffff);
                    uVar15 = (uint)lVar3;
                    local_108 = *(undefined8 *)puVar7;
                    local_100 = uVar15 - uVar19;
                    uStack_fc = (((int)((ulonglong)lVar3 >> 0x20) + iVar6 + uVar20 * local_f0._4_4_)
                                - ((int)((ulonglong)lVar1 >> 0x20) +
                                  local_b8 *
                                  ((int)(uVar2 >> 0x20) +
                                  puVar7[2] * ((int)uVar16 >> 0x1f) + uVar16 * puVar7[3]) +
                                  (int)uVar2 * local_e8._4_4_)) - (uint)(uVar15 < uVar19);
                    if (puVar7[5] != uStack_10c || puVar7[4] != local_110) {
                      uVar15 = *(uint *)(iVar10 + 0x2c);
                      *local_f8 = *puVar18;
                      puVar4[1] = uVar15;
                      iVar6 = av_compare_ts(param_5,param_6,uVar11,uVar14,
                                            *(undefined8 *)(puVar7 + 6));
                      if (0 < iVar6) goto LAB_000935dc;
                      goto LAB_000935b4;
                    }
LAB_000935dc:
                    if (uStack_fc == uStack_10c && local_100 == local_110) goto LAB_000934d6;
                  }
                  uVar14 = (local_108._4_4_ - local_118._4_4_) -
                           (uint)((uint)local_108 < (uint)local_118);
                  if ((int)uVar14 < 0 !=
                      (SBORROW4(local_108._4_4_,local_118._4_4_) !=
                      SBORROW4(local_108._4_4_ - local_118._4_4_,
                               (uint)((uint)local_108 < (uint)local_118)))) {
                    local_118 = local_108;
                  }
                  uVar11 = *(uint *)(param_1 + 0x18);
                }
                uVar17 = uVar17 + 1;
                puVar7 = puVar7 + 0x14;
                if (uVar11 <= uVar17) {
LAB_0009360e:
                  avio_seek(*(undefined4 *)(param_1 + 0x10),uVar14,(uint)local_118,local_118._4_4_,0
                           );
                  av_free(local_f4);
                  return local_118;
                }
              } while( true );
            }
            if ((uint)local_108 == 0 && local_108._4_4_ == 0) goto LAB_000934f2;
            iVar10 = (local_ac - local_d0._4_4_) - (uint)(local_b0 < (uint)local_d0);
            local_108 = CONCAT44(iVar10,local_b0 - (uint)local_d0);
            if (iVar10 < 0) {
              local_108 = 0;
            }
            iVar10 = *(int *)(param_1 + 0x18);
            uVar22 = VectorAdd(local_d0,local_d0,8);
            if (iVar10 != 0) {
              piVar12 = *(int **)(param_1 + 0x1c);
              puVar7 = local_f4;
              piVar9 = piVar12;
              do {
                piVar13 = piVar9 + 1;
                iVar6 = *piVar9;
                *(uint *)(iVar6 + 0xd8) = uVar14;
                *(uint *)(iVar6 + 0xdc) = uVar17;
                uVar11 = puVar7[0xe];
                uVar15 = puVar7[0xf];
                if (uVar15 != uVar17 || uVar11 != uVar14) {
                  puVar7[10] = uVar11;
                  puVar7[0xb] = uVar15;
                }
                if (uVar15 != uVar17 || uVar11 != uVar14) {
                  local_d0._0_4_ = puVar7[0x11];
                  puVar7[0xc] = puVar7[0x10];
                  puVar7[0xd] = (uint)local_d0;
                  puVar7[0xe] = uVar14;
                  puVar7[0xf] = uVar17;
                }
                puVar7[0x12] = 0;
                puVar7[8] = (uint)local_108;
                puVar7[9] = local_108._4_4_;
                puVar7 = puVar7 + 0x14;
                piVar9 = piVar13;
              } while (piVar13 != piVar12 + iVar10);
            }
            iVar10 = *(int *)(param_1 + 0x10);
            local_b4 = 0;
            uVar11 = (uint)local_d0;
            local_d0 = uVar22;
          } while( true );
        }
      }
LAB_000934d6:
      local_118 = 0xff;
      av_free(local_f4);
      return local_118;
    }
  }
  return 0xff;
}
