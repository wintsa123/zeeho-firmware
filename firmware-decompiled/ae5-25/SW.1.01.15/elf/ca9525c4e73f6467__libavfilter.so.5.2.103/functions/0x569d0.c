// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007cfe0，操作全局量 LAB_00057072、LAB_000577f8，根据条件分支处理，包含循环遍历。
// 名称：FUN_000569d0
// 地址：0x569d0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_000569d0(undefined4 param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint *puVar18;
  uint *puVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int *piVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  int *piVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  int iVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  int iVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint *local_d4;
  uint *local_c8;
  int local_c4;
  uint *local_c0;
  uint local_b8;
  uint local_b4;
  uint *local_b0;
  uint *local_ac;
  uint *local_a8;
  uint *local_a4;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_8c;
  uint local_7c;
  uint local_78;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  int local_58;
  uint *local_54;
  uint *local_50;
  uint local_4c;
  uint local_44;
  uint local_34;

  piVar31 = (int *)*param_2;
  piVar25 = (int *)param_2[1];
  iVar44 = param_2[2];
  iVar15 = piVar31[0x11];
  iVar21 = piVar31[0x12];
  local_58 = FUN_0007cfe0(iVar21 * param_3,param_4);
  iVar1 = FUN_0007cfe0(iVar21 + iVar21 * param_3,param_4);
  iVar12 = piVar31[8];
  iVar16 = piVar25[8];
  local_50 = (uint *)(*piVar25 + iVar16 * local_58 * 3);
  iVar26 = iVar12 >> 2;
  local_54 = (uint *)(iVar12 * local_58 + *piVar31);
  if (local_58 < iVar1) {
    iVar7 = iVar16 >> 2;
    iVar13 = iVar7 + 1;
    if (local_58 < 1) {
      do {
        iVar17 = iVar26;
        if (iVar21 + -1 <= local_58) {
          iVar17 = 0;
        }
        if (0 < iVar15) {
          local_ac = local_54 + iVar17 + -1;
          local_c8 = local_50 + iVar13;
          local_b0 = local_54;
          local_c0 = local_50 + iVar7;
          local_d4 = local_50;
          local_c4 = 0;
          do {
            if (local_c4 < iVar15 + -1) {
              iVar2 = 4;
            }
            else {
              iVar2 = 0;
            }
            uVar8 = local_b0[(uint)(local_c4 < iVar15 + -1) + iVar17];
            uVar22 = local_b0[iVar17 - (uint)(local_c4 != 0)];
            uVar43 = *(uint *)((int)local_b0 + iVar2);
            uVar46 = local_b0[-(uint)(local_c4 != 0)];
            uVar47 = *local_b0;
            uVar14 = *local_b0;
            local_ac = local_ac + 1;
            uVar45 = *local_ac;
            puVar18 = local_ac;
            if (uVar46 == uVar14) {
              puVar18 = (uint *)0x0;
            }
            uVar9 = *(uint *)(iVar44 + (uVar14 & 0xffffff) * 4);
            if (uVar46 != uVar14) {
              uVar3 = *(uint *)(iVar44 + (uVar46 & 0xffffff) * 4);
              iVar2 = (uVar9 & 0xff0000) - (uVar3 & 0xff0000);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x300001) {
                iVar2 = (uVar9 & 0xff00) - (uVar3 & 0xff00);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 0x701) {
                  iVar2 = (uVar9 & 0xff) - (uVar3 & 0xff);
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (iVar2 < 7) {
                    puVar18 = (uint *)0x0;
                  }
                  else {
                    puVar18 = (uint *)0x1;
                  }
                  goto LAB_00057072;
                }
              }
              puVar18 = (uint *)0x1;
            }
LAB_00057072:
            if (uVar47 != uVar14) {
              uVar3 = *(uint *)(iVar44 + (uVar47 & 0xffffff) * 4);
              iVar2 = (uVar9 & 0xff0000) - (uVar3 & 0xff0000);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x300001) {
                iVar2 = (uVar9 & 0xff00) - (uVar3 & 0xff00);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (0x700 < iVar2) goto LAB_000577f8;
                iVar2 = (uVar9 & 0xff) - (uVar3 & 0xff);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                uVar3 = (uint)(6 < iVar2) << 1;
              }
              else {
LAB_000577f8:
                uVar3 = 2;
              }
              puVar18 = (uint *)((uint)puVar18 | uVar3);
            }
            if (uVar43 != uVar14) {
              uVar3 = *(uint *)(iVar44 + (uVar43 & 0xffffff) * 4);
              iVar2 = (uVar9 & 0xff0000) - (uVar3 & 0xff0000);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x300001) {
                iVar2 = (uVar9 & 0xff00) - (uVar3 & 0xff00);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (0x700 < iVar2) goto LAB_000577fc;
                iVar2 = (uVar9 & 0xff) - (uVar3 & 0xff);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                uVar3 = (uint)(6 < iVar2) << 2;
              }
              else {
LAB_000577fc:
                uVar3 = 4;
              }
              puVar18 = (uint *)((uint)puVar18 | uVar3);
            }
            if (uVar46 != uVar14) {
              uVar3 = *(uint *)(iVar44 + (uVar46 & 0xffffff) * 4);
              iVar2 = (uVar9 & 0xff0000) - (uVar3 & 0xff0000);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x300001) {
                iVar2 = (uVar9 & 0xff00) - (uVar3 & 0xff00);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (0x700 < iVar2) goto LAB_00057800;
                iVar2 = (uVar9 & 0xff) - (uVar3 & 0xff);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                uVar3 = (uint)(6 < iVar2) << 3;
              }
              else {
LAB_00057800:
                uVar3 = 8;
              }
              puVar18 = (uint *)((uint)puVar18 | uVar3);
            }
            if (uVar14 != uVar43) {
              uVar3 = *(uint *)(iVar44 + (uVar43 & 0xffffff) * 4);
              iVar2 = (uVar9 & 0xff0000) - (uVar3 & 0xff0000);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x300001) {
                iVar2 = (uVar9 & 0xff00) - (uVar3 & 0xff00);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (0x700 < iVar2) goto LAB_00057804;
                iVar2 = (uVar9 & 0xff) - (uVar3 & 0xff);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                uVar3 = (uint)(6 < iVar2) << 4;
              }
              else {
LAB_00057804:
                uVar3 = 0x10;
              }
              puVar18 = (uint *)((uint)puVar18 | uVar3);
            }
            if (uVar14 != uVar22) {
              uVar3 = *(uint *)(iVar44 + (uVar22 & 0xffffff) * 4);
              iVar2 = (uVar9 & 0xff0000) - (uVar3 & 0xff0000);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x300001) {
                iVar2 = (uVar9 & 0xff00) - (uVar3 & 0xff00);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (0x700 < iVar2) goto LAB_000577ec;
                iVar2 = (uVar9 & 0xff) - (uVar3 & 0xff);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                uVar3 = (uint)(6 < iVar2) << 5;
              }
              else {
LAB_000577ec:
                uVar3 = 0x20;
              }
              puVar18 = (uint *)((uint)puVar18 | uVar3);
            }
            if (uVar14 != uVar45) {
              uVar3 = *(uint *)(iVar44 + (uVar45 & 0xffffff) * 4);
              iVar2 = (uVar9 & 0xff0000) - (uVar3 & 0xff0000);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x300001) {
                iVar2 = (uVar9 & 0xff00) - (uVar3 & 0xff00);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (0x700 < iVar2) goto LAB_000577f0;
                iVar2 = (uVar9 & 0xff) - (uVar3 & 0xff);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                uVar3 = (uint)(6 < iVar2) << 6;
              }
              else {
LAB_000577f0:
                uVar3 = 0x40;
              }
              puVar18 = (uint *)((uint)puVar18 | uVar3);
            }
            if (uVar14 == uVar8) {
              puVar19 = puVar18;
            }
            else {
              uVar3 = *(uint *)(iVar44 + (uVar8 & 0xffffff) * 4);
              iVar2 = (uVar9 & 0xff0000) - (uVar3 & 0xff0000);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x300001) {
                iVar2 = (uVar9 & 0xff00) - (uVar3 & 0xff00);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (0x700 < iVar2) goto LAB_000577e8;
                iVar2 = (uVar9 & 0xff) - (uVar3 & 0xff);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                uVar9 = (uint)(6 < iVar2) << 7;
              }
              else {
LAB_000577e8:
                uVar9 = 0x80;
              }
              puVar19 = (uint *)((uint)puVar18 | uVar9);
              puVar18 = (uint *)((uint)puVar18 & 0x7f);
            }
            uVar10 = (uint)puVar19 & 0xdb;
            uVar4 = (int)puVar19 >> 1;
            uVar5 = ((uint)puVar19 & 7) >> 2;
            uVar9 = (int)puVar19 >> 3;
            uVar3 = (int)puVar19 >> 4;
            uVar6 = ((uint)puVar19 & 0x3f) >> 5;
            uVar27 = (int)puVar19 >> 6;
            uVar20 = (int)puVar19 >> 7;
            if ((uVar10 == 0x49) || (((uint)puVar19 & 0xef) == 0x6d)) {
              uVar34 = *(uint *)(iVar44 + (uVar46 & 0xffffff) * 4);
              uVar23 = *(uint *)(iVar44 + (uVar45 & 0xffffff) * 4);
              iVar2 = (uVar23 & 0xff0000) - (uVar34 & 0xff0000);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              uVar11 = uVar47;
              if (iVar2 < 0x300001) {
                iVar2 = (uVar23 & 0xff00) - (uVar34 & 0xff00);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 0x701) {
                  iVar2 = (uVar23 & 0xff) - (uVar34 & 0xff);
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (iVar2 < 7) goto LAB_00057318;
                }
              }
LAB_00057396:
              uVar34 = (uVar14 & 0xff00ff) * 3 + (uVar11 & 0xff00ff);
              uVar23 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar11 >> 8 & 0xff00ff);
LAB_0005739e:
              *local_d4 = (uVar23 & 0x3fc03fc) << 6 | uVar34 >> 2 & 0xff00ff;
            }
            else {
LAB_00057318:
              uVar23 = (uint)puVar19 & 0xbf;
              if (uVar23 == 0x37 || uVar10 == 0x13) {
                uVar42 = *(uint *)(iVar44 + (uVar43 & 0xffffff) * 4);
                uVar34 = *(uint *)(iVar44 + (uVar47 & 0xffffff) * 4);
                iVar2 = (uVar34 & 0xff0000) - (uVar42 & 0xff0000);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                uVar11 = uVar46;
                if (iVar2 < 0x300001) {
                  iVar2 = (uVar34 & 0xff00) - (uVar42 & 0xff00);
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (iVar2 < 0x701) {
                    iVar2 = (uVar34 & 0xff) - (uVar42 & 0xff);
                    if (iVar2 < 0) {
                      iVar2 = -iVar2;
                    }
                    if (iVar2 < 7) goto LAB_00057808;
                  }
                }
                goto LAB_00057396;
              }
LAB_00057808:
              uVar34 = (uint)puVar19 & 0xb;
              if ((uVar34 != 0xb) &&
                 (((uint)puVar19 & 0xfe) != 0x1a && ((uint)puVar19 & 0xfe) != 0x4a)) {
                if ((((uint)puVar19 & 0x6f) == 0x2a) ||
                   (uVar23 == 0x3a || ((uint)puVar19 & 0x5b) == 10)) {
LAB_00057cf0:
                  local_70 = *(uint *)(iVar44 + (uVar46 & 0xffffff) * 4);
                  local_6c = *(uint *)(iVar44 + (uVar47 & 0xffffff) * 4);
                  iVar2 = (local_70 & 0xff0000) - (local_6c & 0xff0000);
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (iVar2 < 0x300001) {
                    local_64 = local_6c & 0xff00;
                    uVar11 = local_70 & 0xff00;
LAB_000578a2:
                    iVar2 = uVar11 - local_64;
                    if (iVar2 < 0) {
                      iVar2 = -iVar2;
                    }
                    if (iVar2 < 0x701) {
                      local_60 = local_70 & 0xff;
                      uVar42 = local_6c & 0xff;
                      goto LAB_00059c94;
                    }
                  }
LAB_000578ba:
                  uVar23 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar46 >> 8 & 0xff00ff);
                  uVar34 = (uVar46 & 0xff00ff) + (uVar14 & 0xff00ff) * 3;
                }
                else {
LAB_0005953e:
                  if (((((((uint)puVar19 & 0xdf) == 0x5a) || (((uint)puVar19 & 0x9f) == 0x8a)) ||
                       (((uint)puVar19 & 0xcf) == 0x8a)) ||
                      ((((uint)puVar19 & 0x3f) == 0xe || ((uint)puVar19 & 0xef) == 0x4e ||
                       (((uint)puVar19 & 0xfb) == 0x5a)))) ||
                     ((puVar18 == (uint *)0x5a || ((uint)puVar19 & 0xbb) == 0x8a ||
                      ((((uint)puVar19 & 0xaf) == 0x8a || (((uint)puVar19 & 0xeb) == 0x8a))))))
                  goto LAB_00057cf0;
LAB_00059ca4:
                  if (((((uint)puVar19 & 0x4b) != 9) &&
                      (((uint)puVar19 & 0x8b) != 0x89 && ((uint)puVar19 & 0x1f) != 0x19)) &&
                     (((uint)puVar19 & 0x3b) != 0x19)) {
                    if (((((uint)puVar19 & 0x1b) == 3) ||
                        (((uint)puVar19 & 0x8b) == 0x83 || ((uint)puVar19 & 0x4f) == 0x43)) ||
                       (((uint)puVar19 & 0x6b) == 0x43)) {
LAB_0005a60c:
                      iVar2 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar46 >> 8 & 0xff00ff);
                      uVar23 = (uVar46 & 0xff00ff) + (uVar14 & 0xff00ff) * 3;
LAB_0005a630:
                      uVar34 = iVar2 << 6;
                      uVar23 = uVar23 >> 2;
                    }
                    else {
                      uVar11 = (uint)puVar19 & 0x7e;
                      if ((uVar11 == 0x2a) ||
                         (uVar11 == 0xe || (uVar23 == 0x8f || ((uint)puVar19 & 0xef) == 0xab))) {
                        uVar34 = ((uVar46 >> 8 & 0xff00ff) + (uVar47 >> 8 & 0xff00ff)) * 0x80;
                        uVar23 = (uVar47 & 0xff00ff) + (uVar46 & 0xff00ff) >> 1;
                      }
                      else {
                        if (((((((uint)puVar19 & 0x4f) != 0x4b) && (((uint)puVar19 & 0x9f) != 0x1b))
                             && (((uint)puVar19 & 0x2f) != 0xb)) &&
                            ((((uint)puVar19 & 0xbe) != 10 &&
                             (uVar11 != 10 && ((uint)puVar19 & 0xee) != 10)))) &&
                           (((uint)puVar19 & 0x3b) != 0x1b && ((uint)puVar19 & 0xeb) != 0x4b)) {
                          if (((((uVar34 == 8) || (((uint)puVar19 & 0xf9) == 0x68)) ||
                               ((((uint)puVar19 & 0xf3) == 0x62 ||
                                ((((((uint)puVar19 & 0x6d) == 0x6c ||
                                   (((uint)puVar19 & 0x67) == 0x66)) ||
                                  (((uint)puVar19 & 0x3d) == 0x3c)) ||
                                 ((((uint)puVar19 & 0x37) == 0x36 ||
                                  (((uint)puVar19 & 0xf9) == 0xf8)))))))) ||
                              ((((uint)puVar19 & 0xf3) == 0xf2 ||
                               ((((uint)puVar19 & 0xdd) == 0xdc ||
                                (((uint)puVar19 & 0xd7) == 0x16 ||
                                 (((uint)puVar19 & 0xdd) == 0x1c || ((uint)puVar19 & 0xd7) == 0xd6))
                                ))))) || (uVar34 == 2)) goto LAB_0005a60c;
                          iVar2 = (uVar46 >> 8 & 0xff00ff) +
                                  (uVar14 >> 7 & 0x1fe01fe) + (uVar47 >> 8 & 0xff00ff);
                          uVar23 = (uVar46 & 0xff00ff) +
                                   (uVar47 & 0xff00ff) + (uVar14 & 0xff00ff) * 2;
                          goto LAB_0005a630;
                        }
                        uVar34 = (((uVar46 >> 8 & 0xff00ff) + (uVar47 >> 8 & 0xff00ff)) * 7 +
                                 (uVar14 >> 7 & 0x1fe01fe)) * 0x10;
                        uVar23 = ((uVar46 & 0xff00ff) + (uVar47 & 0xff00ff)) * 7 +
                                 (uVar14 & 0xff00ff) * 2 >> 4;
                      }
                    }
                    *local_d4 = uVar23 & 0xff00ff | uVar34 & 0xff00ff00;
                    goto LAB_000573b0;
                  }
                  uVar23 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar47 >> 8 & 0xff00ff);
                  uVar34 = (uVar47 & 0xff00ff) + (uVar14 & 0xff00ff) * 3;
                }
                goto LAB_0005739e;
              }
              local_70 = *(uint *)(iVar44 + (uVar46 & 0xffffff) * 4);
              local_6c = *(uint *)(iVar44 + (uVar47 & 0xffffff) * 4);
              iVar2 = (local_70 & 0xff0000) - (local_6c & 0xff0000);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x300001) {
                uVar11 = local_70 & 0xff00;
                local_64 = local_6c & 0xff00;
                iVar2 = uVar11 - local_64;
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 0x701) {
                  local_60 = local_70 & 0xff;
                  uVar42 = local_6c & 0xff;
                  iVar2 = local_60 - uVar42;
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (6 < iVar2) goto LAB_00057cc8;
                  if (((uint)puVar19 & 0x6f) != 0x2a) {
                    if (uVar23 != 0x3a && ((uint)puVar19 & 0x5b) != 10) goto LAB_0005953e;
                    goto LAB_000578a2;
                  }
LAB_00059c94:
                  iVar2 = local_60 - uVar42;
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (6 < iVar2) goto LAB_000578ba;
                  goto LAB_00059ca4;
                }
              }
LAB_00057cc8:
              *local_d4 = uVar14;
            }
LAB_000573b0:
            uVar23 = (uint)puVar19 & 0xfe;
            if ((((uVar23 == 0xde) || (((uint)puVar19 & 0x9e) == 0x16)) ||
                (((uint)puVar19 & 0xda) == 0x12)) ||
               (((((uint)puVar19 & 0x17) == 0x16 || (((uint)puVar19 & 0x5b) == 0x12)) ||
                (((uint)puVar19 & 0xbb) == 0x12)))) {
              uVar11 = *(uint *)(iVar44 + (uVar43 & 0xffffff) * 4);
              uVar34 = *(uint *)(iVar44 + (uVar47 & 0xffffff) * 4);
              iVar2 = (uVar34 & 0xff0000) - (uVar11 & 0xff0000);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x300001) {
                iVar2 = (uVar34 & 0xff00) - (uVar11 & 0xff00);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 0x701) {
                  iVar2 = (uVar34 & 0xff) - (uVar11 & 0xff);
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (iVar2 < 7) goto LAB_000573e8;
                }
              }
LAB_00057694:
              local_d4[1] = uVar14;
            }
            else {
LAB_000573e8:
              if (((((uint)puVar19 & 0xf) == 0xb) || (((uint)puVar19 & 0x5e) == 10)) ||
                 ((((uint)puVar19 & 0xfb) == 0x7b ||
                  (((((uint)puVar19 & 0x3b) == 0xb || (((uint)puVar19 & 0xbe) == 10)) ||
                   (((uint)puVar19 & 0x7a) == 10)))))) {
                uVar11 = *(uint *)(iVar44 + (uVar47 & 0xffffff) * 4);
                uVar34 = *(uint *)(iVar44 + (uVar46 & 0xffffff) * 4);
                iVar2 = (uVar34 & 0xff0000) - (uVar11 & 0xff0000);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 0x300001) {
                  iVar2 = (uVar34 & 0xff00) - (uVar11 & 0xff00);
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (iVar2 < 0x701) {
                    iVar2 = (uVar34 & 0xff) - (uVar11 & 0xff);
                    if (iVar2 < 0) {
                      iVar2 = -iVar2;
                    }
                    if (iVar2 < 7) goto LAB_00057424;
                  }
                }
                goto LAB_00057694;
              }
LAB_00057424:
              uVar34 = uVar14;
              uVar11 = uVar47;
              if (((((uint)puVar19 & 0xbf) == 0x8f) ||
                  (uVar10 == 0x13 ||
                   (((uint)puVar19 & 0xbf) == 0x37 || ((uint)puVar19 & 0x7e) == 0xe))) ||
                 ((((uVar34 = uVar47, uVar11 = uVar14, -1 < (int)puVar19 << 0x1e ||
                    ((((uint)puVar19 & 0x7c) == 0x28 || (((uint)puVar19 & 0xed) == 0xa9)))) ||
                   (((uint)puVar19 & 0xf5) == 0xb4)) || (((uint)puVar19 & 0xd9) == 0x90)))) {
                local_d4[1] = ((uVar11 >> 8 & 0xff00ff) * 3 + (uVar34 >> 8 & 0xff00ff)) * 0x40 &
                              0xff00ff00 |
                              (uVar34 & 0xff00ff) + (uVar11 & 0xff00ff) * 3 >> 2 & 0xff00ff;
              }
              else {
                if ((((((((uint)puVar19 & 0x4f) != 0x4b) &&
                       (uVar34 = (uint)puVar19 & 0xfb, uVar23 != 0x7e && uVar34 != 0x7b)) &&
                      (((uint)puVar19 & 0x9f) != 0x1b)) &&
                     ((((uint)puVar19 & 0x2f) != 0xb &&
                      (uVar23 != 0x56 &&
                       (uVar23 != 0xde &&
                       (uVar34 != 0xdb &&
                       (uVar34 != 0x4b &&
                       (((uint)puVar19 & 0x7e) != 10 && ((uint)puVar19 & 0xbe) != 10)))))))) &&
                    (((uint)puVar19 & 0x57) != 0x56)) &&
                   ((uVar10 != 0x12 &&
                     (((uint)puVar19 & 0x3f) != 0x1e && ((uint)puVar19 & 0x97) != 0x16) &&
                    (((uint)puVar19 & 0xbb) != 0x12)))) goto LAB_00057694;
                local_d4[1] = (uVar47 & 0xff00ff) + (uVar14 & 0xff00ff) * 7 >> 3 & 0xff00ff |
                              ((uVar14 >> 8 & 0xff00ff) * 7 + (uVar47 >> 8 & 0xff00ff)) * 0x20 &
                              0xff00ff00;
              }
            }
            uVar10 = uVar20 << 2;
            uVar35 = ((uint)puVar19 & 1) << 5;
            uVar28 = (uVar27 & 1) << 4;
            uVar42 = ((int)puVar19 >> 5 & 1U) << 7;
            uVar23 = (uVar3 & 1) << 1;
            uVar24 = (uVar9 & 1) << 6;
            uVar11 = (uVar4 & 1) << 3;
            uVar34 = uVar11 | uVar23 | uVar42 | uVar28 | uVar5 | uVar10 & 0xdb | uVar24;
            if ((uVar34 == 0x49) ||
               ((uVar11 | uVar23 | uVar42 | uVar35 | uVar5 | uVar10 & 0xef | uVar24) == 0x6d)) {
              uVar36 = *(uint *)(iVar44 + (uVar47 & 0xffffff) * 4);
              uVar29 = *(uint *)(iVar44 + (uVar46 & 0xffffff) * 4);
              iVar2 = (uVar29 & 0xff0000) - (uVar36 & 0xff0000);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              uVar41 = uVar43;
              if (iVar2 < 0x300001) {
                iVar2 = (uVar29 & 0xff00) - (uVar36 & 0xff00);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 0x701) {
                  iVar2 = (uVar29 & 0xff) - (uVar36 & 0xff);
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (iVar2 < 7) goto LAB_00056ab6;
                }
              }
LAB_00056b34:
              uVar32 = (uVar14 & 0xff00ff) * 3 + (uVar41 & 0xff00ff);
              uVar29 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar41 >> 8 & 0xff00ff);
              uVar36 = uVar11 | uVar23 | uVar42 | uVar28 | uVar35 | uVar10 & 0xfe | uVar24;
LAB_00056b3c:
              local_d4[2] = (uVar29 & 0x3fc03fc) << 6 | uVar32 >> 2 & 0xff00ff;
            }
            else {
LAB_00056ab6:
              uVar29 = uVar11 | uVar23 | uVar42 | uVar28 | uVar35 | uVar5 | uVar10 & 0xbf;
              if (uVar34 == 0x13 || uVar29 == 0x37) {
                uVar32 = *(uint *)(iVar44 + (uVar45 & 0xffffff) * 4);
                uVar36 = *(uint *)(iVar44 + (uVar43 & 0xffffff) * 4);
                iVar2 = (uVar36 & 0xff0000) - (uVar32 & 0xff0000);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                uVar41 = uVar47;
                if (iVar2 < 0x300001) {
                  iVar2 = (uVar36 & 0xff00) - (uVar32 & 0xff00);
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (iVar2 < 0x701) {
                    iVar2 = (uVar36 & 0xff) - (uVar32 & 0xff);
                    if (iVar2 < 0) {
                      iVar2 = -iVar2;
                    }
                    if (iVar2 < 7) goto LAB_000579aa;
                  }
                }
                goto LAB_00056b34;
              }
LAB_000579aa:
              uVar41 = uVar11 | uVar23 | uVar5 | uVar10 & 0xb;
              uVar36 = uVar11 | uVar23 | uVar42 | uVar28 | uVar35 | uVar10 & 0xfe | uVar24;
              if ((uVar41 != 0xb) && (uVar36 != 0x1a && uVar36 != 0x4a)) {
                if (((uVar11 | uVar23 | uVar35 | uVar5 | uVar10 & 0x6f | uVar24) == 0x2a) ||
                   (uVar29 == 0x3a ||
                    (uVar11 | uVar23 | uVar28 | uVar5 | uVar10 & 0x5b | uVar24) == 10)) {
LAB_00057de6:
                  local_9c = *(uint *)(iVar44 + (uVar47 & 0xffffff) * 4);
                  local_7c = *(uint *)(iVar44 + (uVar43 & 0xffffff) * 4);
                  iVar2 = (local_9c & 0xff0000) - (local_7c & 0xff0000);
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (iVar2 < 0x300001) {
                    uVar32 = local_9c & 0xff00;
                    local_6c = local_7c & 0xff00;
LAB_00057a44:
                    iVar2 = uVar32 - local_6c;
                    if (iVar2 < 0) {
                      iVar2 = -iVar2;
                    }
                    if (iVar2 < 0x701) {
                      local_68 = local_9c & 0xff;
                      uVar33 = local_7c & 0xff;
                      goto LAB_000599ca;
                    }
                  }
                }
                else {
LAB_00059630:
                  if (((((uVar11 | uVar23 | uVar42 | uVar28 | uVar5 | uVar10 & 0xdf | uVar24) ==
                         0x5a) ||
                       ((uVar11 | uVar23 | uVar42 | uVar28 | uVar5 | uVar10 & 0x9f) == 0x8a)) ||
                      ((uVar11 | uVar23 | uVar42 | uVar5 | uVar10 & 0xcf | uVar24) == 0x8a)) ||
                     ((((((uVar11 | uVar23 | uVar42 | uVar35 | uVar5 | uVar10 & 0xef | uVar24) ==
                          0x4e || ((uVar11 | uVar23 | uVar28 | uVar35 | uVar5 | uVar10 & 0x3f) ==
                                   0xe)) ||
                        (((uVar11 | uVar23 | uVar42 | uVar28 | uVar35 | uVar5 | uVar10 & 0xfb |
                                    uVar24) == 0x5a ||
                         (((uVar11 | uVar23 | uVar42 | uVar28 | uVar35 | uVar5 | uVar10 & 0xbb) ==
                           0x8a || ((uVar11 | uVar23 | uVar28 | uVar35 | uVar5 | uVar10 & 0x7f |
                                              uVar24) == 0x5a)))))) ||
                       ((uVar11 | uVar23 | uVar42 | uVar35 | uVar5 | uVar10 & 0xaf) == 0x8a)) ||
                      ((uVar11 | uVar23 | uVar42 | uVar35 | uVar5 | uVar10 & 0xeb | uVar24) == 0x8a)
                      ))) goto LAB_00057de6;
LAB_000599da:
                  if (((((uVar11 | uVar23 | uVar5 | uVar10 & 0x4b | uVar24) != 9) &&
                       (uVar32 = uVar11 | uVar23 | uVar42 | uVar5 | uVar10 & 0x8b, uVar32 != 0x89))
                      && ((uVar11 | uVar23 | uVar28 | uVar5 | uVar10 & 0x1f) != 0x19)) &&
                     (uVar33 = uVar11 | uVar23 | uVar28 | uVar35 | uVar5 | uVar10 & 0x3b,
                     uVar33 != 0x19)) {
                    if ((((uVar11 | uVar23 | uVar28 | uVar5 | uVar10 & 0x1b) == 3) ||
                        (uVar30 = uVar11 | uVar23 | uVar5 | uVar10 & 0x4f | uVar24,
                        uVar32 == 0x83 || uVar30 == 0x43)) ||
                       ((uVar11 | uVar23 | uVar35 | uVar5 | uVar10 & 0x6b | uVar24) == 0x43)) {
                      iVar2 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar47 >> 8 & 0xff00ff);
                      uVar29 = (uVar47 & 0xff00ff) + (uVar14 & 0xff00ff) * 3;
LAB_00059a98:
                      uVar41 = iVar2 << 6;
                      uVar29 = uVar29 >> 2;
                    }
                    else {
                      uVar32 = uVar11 | uVar23 | uVar28 | uVar35 | uVar10 & 0x7e | uVar24;
                      if ((uVar32 == 0x2a) ||
                         (uVar32 == 0xe ||
                          (uVar29 == 0x8f ||
                          (uVar11 | uVar23 | uVar42 | uVar35 | uVar5 | uVar10 & 0xef | uVar24) ==
                          0xab))) {
                        uVar41 = ((uVar47 >> 8 & 0xff00ff) + (uVar43 >> 8 & 0xff00ff)) * 0x80;
                        uVar29 = (uVar43 & 0xff00ff) + (uVar47 & 0xff00ff) >> 1;
                      }
                      else {
                        if (((((uVar30 != 0x4b) &&
                              ((uVar11 | uVar23 | uVar42 | uVar28 | uVar5 | uVar10 & 0x9f) != 0x1b))
                             && ((uVar11 | uVar23 | uVar35 | uVar5 | uVar10 & 0x2f) != 0xb)) &&
                            (((uVar11 | uVar23 | uVar42 | uVar28 | uVar35 | uVar10 & 0xbe) != 10 &&
                             (uVar32 != 10 &&
                              (uVar11 | uVar23 | uVar42 | uVar35 | uVar10 & 0xee | uVar24) != 10))))
                           && (uVar33 != 0x1b &&
                               (uVar11 | uVar23 | uVar42 | uVar35 | uVar5 | uVar10 & 0xeb | uVar24)
                               != 0x4b)) {
                          if ((((uVar41 == 8) ||
                               (uVar29 = uVar11 | uVar42 | uVar28 | uVar35 | uVar5 | uVar10 & 0xf9 |
                                                  uVar24, uVar29 == 0x68)) ||
                              ((uVar32 = uVar23 | uVar42 | uVar28 | uVar35 | uVar5 | uVar10 & 0xf3 |
                                         uVar24, uVar32 == 0x62 ||
                               ((((uVar11 | uVar35 | uVar5 | uVar10 & 0x6d | uVar24) == 0x6c ||
                                 ((uVar23 | uVar35 | uVar5 | uVar10 & 0x67 | uVar24) == 0x66)) ||
                                ((uVar11 | uVar28 | uVar35 | uVar5 | uVar10 & 0x3d) == 0x3c)))))) ||
                             ((((uVar23 | uVar28 | uVar35 | uVar5 | uVar10 & 0x37) == 0x36 ||
                               (uVar29 == 0xf8)) ||
                              ((uVar29 = uVar11 | uVar42 | uVar28 | uVar5 | uVar10 & 0xdd | uVar24,
                               uVar32 == 0xf2 ||
                               (((uVar29 == 0xdc ||
                                 (uVar32 = uVar23 | uVar42 | uVar28 | uVar5 | uVar10 & 0xd7 | uVar24
                                 , uVar32 == 0x16 || (uVar29 == 0x1c || uVar32 == 0xd6))) ||
                                (uVar41 == 2)))))))) {
                            iVar2 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar43 >> 8 & 0xff00ff);
                            uVar29 = (uVar43 & 0xff00ff) + (uVar14 & 0xff00ff) * 3;
                          }
                          else {
                            iVar2 = (uVar47 >> 8 & 0xff00ff) + (uVar43 >> 8 & 0xff00ff) +
                                    (uVar14 >> 7 & 0x1fe01fe);
                            uVar29 = (uVar47 & 0xff00ff) + (uVar43 & 0xff00ff) +
                                     (uVar14 & 0xff00ff) * 2;
                          }
                          goto LAB_00059a98;
                        }
                        uVar41 = (((uVar47 >> 8 & 0xff00ff) + (uVar43 >> 8 & 0xff00ff)) * 7 +
                                 (uVar14 >> 7 & 0x1fe01fe)) * 0x10;
                        uVar29 = ((uVar47 & 0xff00ff) + (uVar43 & 0xff00ff)) * 7 +
                                 (uVar14 & 0xff00ff) * 2 >> 4;
                      }
                    }
                    local_d4[2] = uVar29 & 0xff00ff | uVar41 & 0xff00ff00;
                    goto LAB_00056b4e;
                  }
                }
LAB_00057a5c:
                uVar29 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar43 >> 8 & 0xff00ff);
                uVar32 = (uVar43 & 0xff00ff) + (uVar14 & 0xff00ff) * 3;
                goto LAB_00056b3c;
              }
              local_9c = *(uint *)(iVar44 + (uVar47 & 0xffffff) * 4);
              local_7c = *(uint *)(iVar44 + (uVar43 & 0xffffff) * 4);
              iVar2 = (local_9c & 0xff0000) - (local_7c & 0xff0000);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x300001) {
                uVar32 = local_9c & 0xff00;
                local_6c = local_7c & 0xff00;
                iVar2 = uVar32 - local_6c;
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 0x701) {
                  local_68 = local_9c & 0xff;
                  uVar33 = local_7c & 0xff;
                  iVar2 = local_68 - uVar33;
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (6 < iVar2) goto LAB_00057cb6;
                  if ((uVar11 | uVar23 | uVar35 | uVar5 | uVar10 & 0x6f | uVar24) != 0x2a) {
                    if (uVar29 != 0x3a &&
                        (uVar11 | uVar23 | uVar28 | uVar5 | uVar10 & 0x5b | uVar24) != 10)
                    goto LAB_00059630;
                    goto LAB_00057a44;
                  }
LAB_000599ca:
                  iVar2 = local_68 - uVar33;
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (iVar2 < 7) goto LAB_000599da;
                  goto LAB_00057a5c;
                }
              }
LAB_00057cb6:
              local_d4[2] = uVar14;
            }
LAB_00056b4e:
            if ((((uVar36 == 0xde) || ((uVar11 | uVar23 | uVar42 | uVar28 | uVar10 & 0x9e) == 0x16))
                || ((uVar11 | uVar23 | uVar42 | uVar28 | uVar10 & 0xda | uVar24) == 0x12)) ||
               ((((uVar23 | uVar28 | uVar5 | uVar10 & 0x17) == 0x16 ||
                 ((uVar11 | uVar23 | uVar28 | uVar5 | uVar10 & 0x5b | uVar24) == 0x12)) ||
                ((uVar11 | uVar23 | uVar42 | uVar28 | uVar35 | uVar5 | uVar10 & 0xbb) == 0x12)))) {
              uVar41 = *(uint *)(iVar44 + (uVar45 & 0xffffff) * 4);
              uVar29 = *(uint *)(iVar44 + (uVar43 & 0xffffff) * 4);
              iVar2 = (uVar29 & 0xff0000) - (uVar41 & 0xff0000);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x300001) {
                iVar2 = (uVar29 & 0xff00) - (uVar41 & 0xff00);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 0x701) {
                  iVar2 = (uVar29 & 0xff) - (uVar41 & 0xff);
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (iVar2 < 7) goto LAB_00056b86;
                }
              }
LAB_0005758a:
              local_d4[iVar7 + 2] = uVar14;
            }
            else {
LAB_00056b86:
              if ((((uVar11 | uVar23 | uVar5 | uVar10 & 0xf) == 0xb) ||
                  ((uVar11 | uVar23 | uVar28 | uVar10 & 0x5e | uVar24) == 10)) ||
                 (((uVar11 | uVar23 | uVar42 | uVar28 | uVar35 | uVar5 | uVar10 & 0xfb | uVar24) ==
                   0x7b || ((((uVar11 | uVar23 | uVar28 | uVar35 | uVar5 | uVar10 & 0x3b) == 0xb ||
                             ((uVar11 | uVar23 | uVar42 | uVar28 | uVar35 | uVar10 & 0xbe) == 10))
                            || ((uVar11 | uVar23 | uVar28 | uVar35 | uVar10 & 0x7a | uVar24) == 10))
                           )))) {
                uVar41 = *(uint *)(iVar44 + (uVar43 & 0xffffff) * 4);
                uVar29 = *(uint *)(iVar44 + (uVar47 & 0xffffff) * 4);
                iVar2 = (uVar29 & 0xff0000) - (uVar41 & 0xff0000);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 0x300001) {
                  iVar2 = (uVar29 & 0xff00) - (uVar41 & 0xff00);
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (iVar2 < 0x701) {
                    iVar2 = (uVar29 & 0xff) - (uVar41 & 0xff);
                    if (iVar2 < 0) {
                      iVar2 = -iVar2;
                    }
                    if (iVar2 < 7) goto LAB_00056bc2;
                  }
                }
                goto LAB_0005758a;
              }
LAB_00056bc2:
              uVar32 = uVar11 | uVar23 | uVar42 | uVar28 | uVar35 | uVar5 | uVar10 & 0xbf;
              uVar29 = uVar14;
              uVar41 = uVar43;
              if (((((uVar32 == 0x8f) ||
                    (uVar33 = uVar11 | uVar23 | uVar28 | uVar35 | uVar10 & 0x7e | uVar24,
                    uVar34 == 0x13 || (uVar33 == 0xe || uVar32 == 0x37))) ||
                   ((uVar29 = uVar43, uVar41 = uVar14, -1 < (int)((uVar23 | uVar5) << 0x1e) ||
                    (((uVar11 | uVar28 | uVar35 | uVar10 & 0x7c | uVar24) == 0x28 ||
                     ((uVar11 | uVar42 | uVar35 | uVar5 | uVar10 & 0xed | uVar24) == 0xa9)))))) ||
                  ((uVar42 | uVar28 | uVar35 | uVar5 | uVar10 & 0xf5 | uVar24) == 0xb4)) ||
                 ((uVar11 | uVar42 | uVar28 | uVar5 | uVar10 & 0xd9 | uVar24) == 0x90)) {
                local_d4[iVar7 + 2] =
                     ((uVar41 >> 8 & 0xff00ff) * 3 + (uVar29 >> 8 & 0xff00ff)) * 0x40 & 0xff00ff00 |
                     (uVar29 & 0xff00ff) + (uVar41 & 0xff00ff) * 3 >> 2 & 0xff00ff;
              }
              else {
                if (((((((uVar11 | uVar23 | uVar5 | uVar10 & 0x4f | uVar24) != 0x4b) &&
                       (uVar29 = uVar11 | uVar23 | uVar42 | uVar28 | uVar35 | uVar5 | uVar10 & 0xfb
                                          | uVar24, uVar36 != 0x7e && uVar29 != 0x7b)) &&
                      ((uVar11 | uVar23 | uVar42 | uVar28 | uVar5 | uVar10 & 0x9f) != 0x1b)) &&
                     (((uVar11 | uVar23 | uVar35 | uVar5 | uVar10 & 0x2f) != 0xb &&
                      (uVar36 != 0x56 &&
                       (uVar36 != 0xde &&
                       (uVar29 != 0xdb &&
                       (uVar29 != 0x4b &&
                       (uVar33 != 10 &&
                       (uVar11 | uVar23 | uVar42 | uVar28 | uVar35 | uVar10 & 0xbe) != 10)))))))) &&
                    (((uVar23 | uVar28 | uVar5 | uVar10 & 0x57 | uVar24) != 0x56 &&
                     (((uVar23 | uVar42 | uVar28 | uVar5 | uVar10 & 0x97) != 0x16 &&
                      ((uVar11 | uVar23 | uVar28 | uVar35 | uVar5 | uVar10 & 0x3f) != 0x1e)))))) &&
                   ((uVar34 != 0x12 &&
                    ((uVar11 | uVar23 | uVar42 | uVar28 | uVar35 | uVar5 | uVar10 & 0xbb) != 0x12)))
                   ) goto LAB_0005758a;
                local_d4[iVar7 + 2] =
                     (uVar43 & 0xff00ff) + (uVar14 & 0xff00ff) * 7 >> 3 & 0xff00ff |
                     ((uVar14 >> 8 & 0xff00ff) * 7 + (uVar43 >> 8 & 0xff00ff)) * 0x20 & 0xff00ff00;
              }
            }
            uVar5 = uVar20 << 5;
            uVar42 = ((uint)puVar19 & 1) << 2;
            uVar28 = (uVar27 & 1) << 3;
            uVar10 = (uVar3 & 1) << 6;
            uVar23 = (uVar9 & 1) << 1;
            uVar24 = ((int)puVar19 >> 2 & 1U) << 7;
            uVar11 = (uVar4 & 1) << 4;
            uVar34 = uVar11 | uVar23 | uVar6 | uVar5 & 0xdb | uVar28 | uVar10 | uVar24;
            if ((uVar34 == 0x49) ||
               ((uVar23 | uVar42 | uVar6 | uVar5 & 0xef | uVar28 | uVar10 | uVar24) == 0x6d)) {
              uVar29 = *(uint *)(iVar44 + (uVar45 & 0xffffff) * 4);
              uVar35 = *(uint *)(iVar44 + (uVar43 & 0xffffff) * 4);
              iVar2 = (uVar35 & 0xff0000) - (uVar29 & 0xff0000);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              uVar36 = uVar46;
              if (iVar2 < 0x300001) {
                iVar2 = (uVar35 & 0xff00) - (uVar29 & 0xff00);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 0x701) {
                  iVar2 = (uVar35 & 0xff) - (uVar29 & 0xff);
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (iVar2 < 7) goto LAB_00056c78;
                }
              }
LAB_00056cf6:
              uVar35 = (uVar14 & 0xff00ff) * 3 + (uVar36 & 0xff00ff);
              uVar22 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar36 >> 8 & 0xff00ff);
              uVar29 = uVar11 | uVar23 | uVar42 | uVar5 & 0xfe | uVar28 | uVar10 | uVar24;
LAB_00056cfe:
              local_c0[iVar7] = (uVar22 & 0x3fc03fc) << 6 | uVar35 >> 2 & 0xff00ff;
            }
            else {
LAB_00056c78:
              uVar35 = uVar11 | uVar23 | uVar42 | uVar6 | uVar5 & 0xbf | uVar28 | uVar24;
              if (uVar35 == 0x37 || uVar34 == 0x13) {
                uVar41 = *(uint *)(iVar44 + (uVar47 & 0xffffff) * 4);
                uVar29 = *(uint *)(iVar44 + (uVar46 & 0xffffff) * 4);
                iVar2 = (uVar29 & 0xff0000) - (uVar41 & 0xff0000);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                uVar36 = uVar45;
                if (iVar2 < 0x300001) {
                  iVar2 = (uVar29 & 0xff00) - (uVar41 & 0xff00);
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (iVar2 < 0x701) {
                    iVar2 = (uVar29 & 0xff) - (uVar41 & 0xff);
                    if (iVar2 < 0) {
                      iVar2 = -iVar2;
                    }
                    if (iVar2 < 7) goto LAB_00057a82;
                  }
                }
                goto LAB_00056cf6;
              }
LAB_00057a82:
              uVar36 = uVar23 | uVar6 | uVar28;
              uVar29 = uVar11 | uVar23 | uVar42 | uVar5 & 0xfe | uVar28 | uVar10 | uVar24;
              if ((uVar36 != 0xb) && (uVar29 != 0x1a && uVar29 != 0x4a)) {
                if (((uVar23 | uVar42 | uVar6 | uVar5 & 0x6f | uVar28 | uVar10) == 0x2a) ||
                   (uVar35 == 0x3a ||
                    (uVar11 | uVar23 | uVar6 | uVar5 & 0x5b | uVar28 | uVar10) == 10)) {
LAB_00057d40:
                  local_9c = *(uint *)(iVar44 + (uVar45 & 0xffffff) * 4);
                  local_8c = *(uint *)(iVar44 + (uVar46 & 0xffffff) * 4);
                  iVar2 = (local_9c & 0xff0000) - (local_8c & 0xff0000);
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (iVar2 < 0x300001) {
                    uVar41 = local_9c & 0xff00;
                    local_70 = local_8c & 0xff00;
LAB_00057b1c:
                    iVar2 = uVar41 - local_70;
                    if (iVar2 < 0) {
                      iVar2 = -iVar2;
                    }
                    if (iVar2 < 0x701) {
                      local_6c = local_9c & 0xff;
                      uVar32 = local_8c & 0xff;
                      goto LAB_00059ba2;
                    }
                  }
LAB_00057b34:
                  uVar35 = (uVar14 & 0xff00ff) * 3 + (uVar22 & 0xff00ff);
                  uVar22 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar22 >> 8 & 0xff00ff);
                }
                else {
LAB_0005959c:
                  if (((((uVar11 | uVar23 | uVar42 | uVar6 | uVar5 & 0xdf | uVar28 | uVar10 | uVar24
                         ) == 0x5a) ||
                       ((uVar11 | uVar23 | uVar42 | uVar6 | uVar5 & 0x9f | uVar28 | uVar24) == 0x8a)
                       ) || ((uVar23 | uVar42 | uVar6 | uVar5 & 0xcf | uVar28 | uVar10 | uVar24) ==
                             0x8a)) ||
                     (((((uVar23 | uVar42 | uVar6 | uVar5 & 0xef | uVar28 | uVar10 | uVar24) == 0x4e
                        || ((uVar11 | uVar23 | uVar42 | uVar6 | uVar5 & 0x3f | uVar28) == 0xe)) ||
                       (((uVar11 | uVar23 | uVar6 | uVar5 & 0xfb | uVar28 | uVar10 | uVar24) == 0x5a
                        || (((uVar11 | uVar23 | uVar6 | uVar5 & 0xbb | uVar28 | uVar24) == 0x8a ||
                            ((uVar11 | uVar23 | uVar42 | uVar6 | uVar5 & 0x7f | uVar28 | uVar10) ==
                             0x5a)))))) ||
                      (((uVar23 | uVar42 | uVar6 | uVar5 & 0xaf | uVar28 | uVar24) == 0x8a ||
                       ((uVar23 | uVar6 | uVar5 & 0xeb | uVar28 | uVar10 | uVar24) == 0x8a))))))
                  goto LAB_00057d40;
joined_r0x00059606:
                  if (((((uVar23 | uVar6 | uVar5 & 0x4b | uVar28 | uVar10) != 9) &&
                       (uVar41 = uVar23 | uVar6 | uVar5 & 0x8b | uVar28 | uVar24, uVar41 != 0x89))
                      && ((uVar11 | uVar23 | uVar42 | uVar6 | uVar28) != 0x19)) &&
                     (uVar32 = uVar11 | uVar23 | uVar6 | uVar5 & 0x3b | uVar28, uVar32 != 0x19)) {
                    if ((((uVar11 | uVar23 | uVar6 | uVar28) == 3) ||
                        (uVar33 = uVar23 | uVar42 | uVar6 | uVar5 & 0x4f | uVar28 | uVar10,
                        uVar33 == 0x43 || uVar41 == 0x83)) ||
                       ((uVar23 | uVar6 | uVar5 & 0x6b | uVar28 | uVar10) == 0x43)) {
                      iVar40 = (uVar14 & 0xff00ff) * 3;
                      iVar2 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar45 >> 8 & 0xff00ff);
                      uVar22 = uVar45;
LAB_00059c6e:
                      uVar22 = (uVar22 & 0xff00ff) + iVar40;
LAB_00059c72:
                      uVar35 = iVar2 << 6;
                      uVar22 = uVar22 >> 2;
                    }
                    else {
                      uVar41 = uVar11 | uVar23 | uVar42 | uVar5 & 0x7e | uVar28 | uVar10;
                      if ((uVar41 == 0x2a) ||
                         (uVar41 == 0xe ||
                          (uVar35 == 0x8f ||
                          (uVar23 | uVar42 | uVar6 | uVar5 & 0xef | uVar28 | uVar10 | uVar24) ==
                          0xab))) {
                        uVar35 = ((uVar45 >> 8 & 0xff00ff) + (uVar46 >> 8 & 0xff00ff)) * 0x80;
                        uVar22 = (uVar46 & 0xff00ff) + (uVar45 & 0xff00ff) >> 1;
                      }
                      else {
                        if (((((uVar33 != 0x4b) &&
                              ((uVar11 | uVar23 | uVar42 | uVar6 | uVar5 & 0x9f | uVar28 | uVar24)
                               != 0x1b)) &&
                             ((uVar23 | uVar42 | uVar6 | uVar5 & 0x2f | uVar28) != 0xb)) &&
                            (((uVar11 | uVar23 | uVar42 | uVar5 & 0xbe | uVar28 | uVar24) != 10 &&
                             (uVar41 != 10 &&
                              (uVar23 | uVar42 | uVar5 & 0xee | uVar28 | uVar10 | uVar24) != 10))))
                           && (uVar32 != 0x1b &&
                               (uVar23 | uVar6 | uVar5 & 0xeb | uVar28 | uVar10 | uVar24) != 0x4b))
                        {
                          if ((((uVar36 != 8) &&
                               (uVar35 = uVar11 | uVar6 | uVar5 & 0xf9 | uVar28 | uVar10 | uVar24,
                               uVar35 != 0x68)) &&
                              ((uVar41 = uVar11 | uVar23 | uVar6 | uVar5 & 0xf3 | uVar10 | uVar24,
                               uVar41 != 0x62 &&
                               ((((uVar42 | uVar6 | uVar5 & 0x6d | uVar28 | uVar10) != 0x6c &&
                                 ((uVar23 | uVar42 | uVar6 | uVar5 & 0x67 | uVar10) != 0x66)) &&
                                ((uVar11 | uVar42 | uVar6 | uVar5 & 0x3d | uVar28) != 0x3c)))))) &&
                             ((((uVar11 | uVar23 | uVar42 | uVar6 | uVar5 & 0x37) != 0x36 &&
                               (uVar35 != 0xf8)) &&
                              ((uVar35 = uVar11 | uVar42 | uVar6 | uVar5 & 0xdd | uVar28 | uVar10 |
                                                  uVar24, uVar35 != 0xdc &&
                               (((uVar41 != 0xf2 &&
                                 (uVar41 = uVar11 | uVar23 | uVar42 | uVar6 | uVar5 & 0xd7 | uVar10
                                                    | uVar24,
                                 uVar41 != 0x16 && (uVar41 != 0xd6 && uVar35 != 0x1c))) &&
                                (uVar36 != 2)))))))) {
                            iVar40 = (uVar45 & 0xff00ff) + (uVar14 & 0xff00ff) * 2;
                            iVar2 = (uVar14 >> 7 & 0x1fe01fe) + (uVar45 >> 8 & 0xff00ff) +
                                    (uVar46 >> 8 & 0xff00ff);
                            uVar22 = uVar46;
                            goto LAB_00059c6e;
                          }
                          iVar2 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar22 >> 8 & 0xff00ff);
                          uVar22 = (uVar14 & 0xff00ff) * 3 + (uVar22 & 0xff00ff);
                          goto LAB_00059c72;
                        }
                        uVar35 = (((uVar45 >> 8 & 0xff00ff) + (uVar46 >> 8 & 0xff00ff)) * 7 +
                                 (uVar14 >> 7 & 0x1fe01fe)) * 0x10;
                        uVar22 = ((uVar45 & 0xff00ff) + (uVar46 & 0xff00ff)) * 7 +
                                 (uVar14 & 0xff00ff) * 2 >> 4;
                      }
                    }
                    local_c0[iVar7] = uVar22 & 0xff00ff | uVar35 & 0xff00ff00;
                    goto LAB_00056d12;
                  }
                  uVar22 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar46 >> 8 & 0xff00ff);
                  uVar35 = (uVar46 & 0xff00ff) + (uVar14 & 0xff00ff) * 3;
                }
                goto LAB_00056cfe;
              }
              local_9c = *(uint *)(iVar44 + (uVar45 & 0xffffff) * 4);
              local_8c = *(uint *)(iVar44 + (uVar46 & 0xffffff) * 4);
              iVar2 = (local_9c & 0xff0000) - (local_8c & 0xff0000);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x300001) {
                uVar41 = local_9c & 0xff00;
                local_70 = local_8c & 0xff00;
                iVar2 = uVar41 - local_70;
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 0x701) {
                  local_6c = local_9c & 0xff;
                  uVar32 = local_8c & 0xff;
                  iVar2 = local_6c - uVar32;
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (6 < iVar2) goto LAB_00057cbe;
                  if ((uVar23 | uVar42 | uVar6 | uVar5 & 0x6f | uVar28 | uVar10) != 0x2a) {
                    if (uVar35 != 0x3a &&
                        (uVar11 | uVar23 | uVar6 | uVar5 & 0x5b | uVar28 | uVar10) != 10)
                    goto LAB_0005959c;
                    goto LAB_00057b1c;
                  }
LAB_00059ba2:
                  iVar2 = local_6c - uVar32;
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (6 < iVar2) goto LAB_00057b34;
                  goto joined_r0x00059606;
                }
              }
LAB_00057cbe:
              local_c0[iVar7] = uVar14;
            }
LAB_00056d12:
            if ((((uVar29 == 0xde) ||
                 ((uVar11 | uVar23 | uVar42 | uVar5 & 0x9e | uVar28 | uVar24) == 0x16)) ||
                ((uVar11 | uVar23 | uVar5 & 0xda | uVar28 | uVar10 | uVar24) == 0x12)) ||
               ((((uVar11 | uVar23 | uVar42 | uVar6) == 0x16 ||
                 ((uVar11 | uVar23 | uVar6 | uVar5 & 0x5b | uVar28 | uVar10) == 0x12)) ||
                ((uVar11 | uVar23 | uVar6 | uVar5 & 0xbb | uVar28 | uVar24) == 0x12)))) {
              uVar35 = *(uint *)(iVar44 + (uVar47 & 0xffffff) * 4);
              uVar22 = *(uint *)(iVar44 + (uVar46 & 0xffffff) * 4);
              iVar2 = (uVar22 & 0xff0000) - (uVar35 & 0xff0000);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x300001) {
                iVar2 = (uVar22 & 0xff00) - (uVar35 & 0xff00);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 0x701) {
                  iVar2 = (uVar22 & 0xff) - (uVar35 & 0xff);
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (iVar2 < 7) goto LAB_00056d4a;
                }
              }
LAB_000575e6:
              local_d4[iVar7] = uVar14;
            }
            else {
LAB_00056d4a:
              if ((((uVar23 | uVar42 | uVar6 | uVar28) == 0xb) ||
                  ((uVar11 | uVar23 | uVar42 | uVar5 & 0x5e | uVar28 | uVar10) == 10)) ||
                 (((uVar11 | uVar23 | uVar6 | uVar5 & 0xfb | uVar28 | uVar10 | uVar24) == 0x7b ||
                  ((((uVar11 | uVar23 | uVar6 | uVar5 & 0x3b | uVar28) == 0xb ||
                    ((uVar11 | uVar23 | uVar42 | uVar5 & 0xbe | uVar28 | uVar24) == 10)) ||
                   ((uVar11 | uVar23 | uVar5 & 0x7a | uVar28 | uVar10) == 10)))))) {
                uVar35 = *(uint *)(iVar44 + (uVar46 & 0xffffff) * 4);
                uVar22 = *(uint *)(iVar44 + (uVar45 & 0xffffff) * 4);
                iVar2 = (uVar22 & 0xff0000) - (uVar35 & 0xff0000);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 0x300001) {
                  iVar2 = (uVar22 & 0xff00) - (uVar35 & 0xff00);
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (iVar2 < 0x701) {
                    iVar2 = (uVar22 & 0xff) - (uVar35 & 0xff);
                    if (iVar2 < 0) {
                      iVar2 = -iVar2;
                    }
                    if (iVar2 < 7) goto LAB_00056d86;
                  }
                }
                goto LAB_000575e6;
              }
LAB_00056d86:
              uVar36 = uVar11 | uVar23 | uVar42 | uVar6 | uVar5 & 0xbf | uVar28 | uVar24;
              uVar22 = uVar14;
              uVar35 = uVar46;
              if (((((uVar36 == 0x8f) ||
                    (uVar41 = uVar11 | uVar23 | uVar42 | uVar5 & 0x7e | uVar28 | uVar10,
                    uVar34 == 0x13 || (uVar36 == 0x37 || uVar41 == 0xe))) ||
                   ((uVar22 = uVar46, uVar35 = uVar14, -1 < (int)((uVar23 | uVar6) << 0x1e) ||
                    (((uVar11 | uVar42 | uVar5 & 0x7c | uVar28 | uVar10) == 0x28 ||
                     ((uVar42 | uVar6 | uVar5 & 0xed | uVar28 | uVar10 | uVar24) == 0xa9)))))) ||
                  ((uVar11 | uVar42 | uVar6 | uVar5 & 0xf5 | uVar10 | uVar24) == 0xb4)) ||
                 ((uVar11 | uVar6 | uVar5 & 0xd9 | uVar28 | uVar10 | uVar24) == 0x90)) {
                local_d4[iVar7] =
                     ((uVar35 >> 8 & 0xff00ff) * 3 + (uVar22 >> 8 & 0xff00ff)) * 0x40 & 0xff00ff00 |
                     (uVar22 & 0xff00ff) + (uVar35 & 0xff00ff) * 3 >> 2 & 0xff00ff;
              }
              else {
                if ((((((uVar23 | uVar42 | uVar6 | uVar5 & 0x4f | uVar28 | uVar10) != 0x4b) &&
                      (uVar22 = uVar11 | uVar23 | uVar6 | uVar5 & 0xfb | uVar28 | uVar10 | uVar24,
                      uVar29 != 0x7e && uVar22 != 0x7b)) &&
                     ((uVar11 | uVar23 | uVar42 | uVar6 | uVar5 & 0x9f | uVar28 | uVar24) != 0x1b))
                    && (((uVar23 | uVar42 | uVar6 | uVar5 & 0x2f | uVar28) != 0xb &&
                        (uVar29 != 0x56 &&
                         (uVar29 != 0xde &&
                         (uVar22 != 0xdb &&
                         (uVar22 != 0x4b &&
                         (uVar41 != 10 &&
                         (uVar11 | uVar23 | uVar42 | uVar5 & 0xbe | uVar28 | uVar24) != 10))))))))
                   && (((((uVar11 | uVar23 | uVar42 | uVar6 | uVar5 & 0x57 | uVar10) != 0x56 &&
                         (((uVar11 | uVar23 | uVar42 | uVar6 | uVar5 & 0x97 | uVar24) != 0x16 &&
                          ((uVar11 | uVar23 | uVar42 | uVar6 | uVar5 & 0x3f | uVar28) != 0x1e)))) &&
                        (uVar34 != 0x12)) &&
                       ((uVar11 | uVar23 | uVar6 | uVar5 & 0xbb | uVar28 | uVar24) != 0x12))))
                goto LAB_000575e6;
                local_d4[iVar7] =
                     (uVar46 & 0xff00ff) + (uVar14 & 0xff00ff) * 7 >> 3 & 0xff00ff |
                     ((uVar14 >> 8 & 0xff00ff) * 7 + (uVar46 >> 8 & 0xff00ff)) * 0x20 & 0xff00ff00;
              }
            }
            uVar5 = ((uint)puVar19 & 1) << 7;
            uVar22 = (uVar4 & 1) << 6;
            uVar4 = ((int)puVar19 >> 2 & 1U) << 5;
            uVar6 = (uVar9 & 1) << 4;
            uVar10 = (uVar3 & 1) << 3;
            uVar23 = ((int)puVar19 >> 5 & 1U) << 2;
            uVar9 = (uVar27 & 1) << 1;
            uVar3 = uVar5 | uVar20 & 0xdb | uVar22 | uVar6 | uVar10 | uVar9;
            if ((uVar3 == 0x49) ||
               ((uVar5 | uVar20 & 0xef | uVar22 | uVar4 | uVar10 | uVar23 | uVar9) == 0x6d)) {
              uVar27 = *(uint *)(iVar44 + (uVar43 & 0xffffff) * 4);
              uVar47 = *(uint *)(iVar44 + (uVar47 & 0xffffff) * 4);
              iVar2 = (uVar47 & 0xff0000) - (uVar27 & 0xff0000);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              uVar34 = uVar45;
              if (iVar2 < 0x300001) {
                iVar2 = (uVar47 & 0xff00) - (uVar27 & 0xff00);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 0x701) {
                  iVar2 = (uVar47 & 0xff) - (uVar27 & 0xff);
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (iVar2 < 7) goto LAB_00056e3a;
                }
              }
LAB_00056eb4:
              uVar8 = (uVar14 & 0xff00ff) * 3 + (uVar34 & 0xff00ff);
              uVar47 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar34 >> 8 & 0xff00ff);
              uVar27 = uVar5 | uVar20 & 0xfe | uVar22 | uVar4 | uVar6 | uVar10 | uVar23 | uVar9;
LAB_00056ebc:
              local_c8[iVar13] = (uVar47 & 0x3fc03fc) << 6 | uVar8 >> 2 & 0xff00ff;
            }
            else {
LAB_00056e3a:
              uVar47 = uVar5 | uVar20 & 0xbf | uVar4 | uVar6 | uVar10 | uVar23 | uVar9;
              if (uVar47 == 0x37 || uVar3 == 0x13) {
                uVar11 = *(uint *)(iVar44 + (uVar46 & 0xffffff) * 4);
                uVar27 = *(uint *)(iVar44 + (uVar45 & 0xffffff) * 4);
                iVar2 = (uVar27 & 0xff0000) - (uVar11 & 0xff0000);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                uVar34 = uVar43;
                if (iVar2 < 0x300001) {
                  iVar2 = (uVar27 & 0xff00) - (uVar11 & 0xff00);
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (iVar2 < 0x701) {
                    iVar2 = (uVar27 & 0xff) - (uVar11 & 0xff);
                    if (iVar2 < 0) {
                      iVar2 = -iVar2;
                    }
                    if (iVar2 < 7) goto LAB_000578de;
                  }
                }
                goto LAB_00056eb4;
              }
LAB_000578de:
              uVar34 = uVar20 & 0xb | uVar10 | uVar9;
              uVar27 = uVar5 | uVar20 & 0xfe | uVar22 | uVar4 | uVar6 | uVar10 | uVar23 | uVar9;
              if ((uVar34 != 0xb) && (uVar27 != 0x1a && uVar27 != 0x4a)) {
                if (((uVar20 & 0x6f | uVar22 | uVar4 | uVar10 | uVar23 | uVar9) == 0x2a) ||
                   (uVar47 == 0x3a || (uVar20 & 0x5b | uVar22 | uVar6 | uVar10 | uVar9) == 10)) {
LAB_00057d98:
                  local_b8 = *(uint *)(iVar44 + (uVar43 & 0xffffff) * 4);
                  uVar11 = *(uint *)(iVar44 + (uVar45 & 0xffffff) * 4);
                  iVar2 = (local_b8 & 0xff0000) - (uVar11 & 0xff0000);
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (iVar2 < 0x300001) {
                    local_a8 = (uint *)(local_b8 & 0xff00);
                    uVar42 = uVar11 & 0xff00;
LAB_00057970:
                    iVar2 = (int)local_a8 - uVar42;
                    if (iVar2 < 0) {
                      iVar2 = -iVar2;
                    }
                    if (iVar2 < 0x701) {
                      local_a4 = (uint *)(local_b8 & 0xff);
                      local_9c = uVar11 & 0xff;
                      goto LAB_00059ab8;
                    }
                  }
LAB_00057984:
                  uVar47 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar8 >> 8 & 0xff00ff);
                  uVar8 = (uVar14 & 0xff00ff) * 3 + (uVar8 & 0xff00ff);
                }
                else {
LAB_00059324:
                  if (((((uVar5 | uVar20 & 0xdf | uVar22 | uVar6 | uVar10 | uVar23 | uVar9) == 0x5a)
                       || ((uVar5 | uVar20 & 0x9f | uVar6 | uVar10 | uVar23 | uVar9) == 0x8a)) ||
                      ((uVar5 | uVar20 & 0xcf | uVar22 | uVar10 | uVar23 | uVar9) == 0x8a)) ||
                     (((((uVar5 | uVar20 & 0xef | uVar22 | uVar4 | uVar10 | uVar23 | uVar9) == 0x4e
                        || ((uVar20 & 0x3f | uVar4 | uVar6 | uVar10 | uVar23 | uVar9) == 0xe)) ||
                       (((uVar5 | uVar20 & 0xfb | uVar22 | uVar4 | uVar6 | uVar10 | uVar9) == 0x5a
                        || (((uVar5 | uVar20 & 0xbb | uVar4 | uVar6 | uVar10 | uVar9) == 0x8a ||
                            ((uVar20 & 0x7f | uVar22 | uVar4 | uVar6 | uVar10 | uVar23 | uVar9) ==
                             0x5a)))))) ||
                      (((uVar5 | uVar20 & 0xaf | uVar4 | uVar10 | uVar23 | uVar9) == 0x8a ||
                       ((uVar5 | uVar20 & 0xeb | uVar22 | uVar4 | uVar10 | uVar9) == 0x8a))))))
                  goto LAB_00057d98;
joined_r0x0005938e:
                  if (((((uVar20 & 0x4b | uVar22 | uVar10 | uVar9) != 9) &&
                       (uVar11 = uVar5 | uVar20 & 0x8b | uVar10 | uVar9, uVar11 != 0x89)) &&
                      ((uVar20 & 0x1f | uVar6 | uVar10 | uVar23 | uVar9) != 0x19)) &&
                     (uVar42 = uVar20 & 0x3b | uVar4 | uVar6 | uVar10 | uVar9, uVar42 != 0x19)) {
                    if ((((uVar20 & 0x1b | uVar6 | uVar10 | uVar9) == 3) ||
                        (uVar24 = uVar20 & 0x4f | uVar22 | uVar10 | uVar23 | uVar9,
                        uVar24 == 0x43 || uVar11 == 0x83)) ||
                       ((uVar20 & 0x6b | uVar22 | uVar4 | uVar10 | uVar9) == 0x43)) {
                      iVar2 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar43 >> 8 & 0xff00ff);
                      uVar8 = (uVar43 & 0xff00ff) + (uVar14 & 0xff00ff) * 3;
LAB_00059b80:
                      uVar47 = iVar2 << 6;
                      uVar8 = uVar8 >> 2;
                    }
                    else {
                      uVar11 = uVar20 & 0x7e | uVar22 | uVar4 | uVar6 | uVar10 | uVar23 | uVar9;
                      if ((uVar11 == 0x2a) ||
                         (uVar11 == 0xe ||
                          (uVar47 == 0x8f ||
                          (uVar5 | uVar20 & 0xef | uVar22 | uVar4 | uVar10 | uVar23 | uVar9) == 0xab
                          ))) {
                        uVar47 = ((uVar43 >> 8 & 0xff00ff) + (uVar45 >> 8 & 0xff00ff)) * 0x80;
                        uVar8 = (uVar45 & 0xff00ff) + (uVar43 & 0xff00ff) >> 1;
                      }
                      else {
                        if (((((uVar24 != 0x4b) &&
                              ((uVar5 | uVar20 & 0x9f | uVar6 | uVar10 | uVar23 | uVar9) != 0x1b))
                             && ((uVar20 & 0x2f | uVar4 | uVar10 | uVar23 | uVar9) != 0xb)) &&
                            (((uVar5 | uVar20 & 0xbe | uVar4 | uVar6 | uVar10 | uVar23 | uVar9) !=
                              10 && (uVar11 != 10 &&
                                     (uVar5 | uVar20 & 0xee | uVar22 | uVar4 | uVar10 | uVar23 |
                                     uVar9) != 10)))) &&
                           (uVar42 != 0x1b &&
                            (uVar5 | uVar20 & 0xeb | uVar22 | uVar4 | uVar10 | uVar9) != 0x4b)) {
                          if ((((uVar34 == 8) ||
                               (uVar47 = uVar5 | uVar20 & 0xf9 | uVar22 | uVar4 | uVar6 | uVar10,
                               uVar47 == 0x68)) ||
                              ((uVar11 = uVar5 | uVar20 & 0xf3 | uVar22 | uVar4 | uVar6 | uVar9,
                               uVar11 == 0x62 ||
                               ((((uVar20 & 0x6d | uVar22 | uVar4 | uVar10 | uVar23) == 0x6c ||
                                 ((uVar20 & 0x67 | uVar22 | uVar4 | uVar23 | uVar9) == 0x66)) ||
                                ((uVar20 & 0x3d | uVar4 | uVar6 | uVar10 | uVar23) == 0x3c)))))) ||
                             ((((uVar20 & 0x37 | uVar4 | uVar6 | uVar23 | uVar9) == 0x36 ||
                               (uVar47 == 0xf8)) ||
                              ((uVar47 = uVar5 | uVar20 & 0xdd | uVar22 | uVar6 | uVar10 | uVar23,
                               uVar47 == 0xdc ||
                               (((uVar11 == 0xf2 ||
                                 (uVar11 = uVar5 | uVar20 & 0xd7 | uVar22 | uVar6 | uVar23 | uVar9,
                                 uVar11 == 0x16 || (uVar47 == 0x1c || uVar11 == 0xd6))) ||
                                (uVar34 == 2)))))))) {
                            iVar2 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar8 >> 8 & 0xff00ff);
                            uVar8 = (uVar14 & 0xff00ff) * 3 + (uVar8 & 0xff00ff);
                          }
                          else {
                            iVar2 = (uVar43 >> 8 & 0xff00ff) + (uVar45 >> 8 & 0xff00ff) +
                                    (uVar14 >> 7 & 0x1fe01fe);
                            uVar8 = (uVar43 & 0xff00ff) + (uVar45 & 0xff00ff) +
                                    (uVar14 & 0xff00ff) * 2;
                          }
                          goto LAB_00059b80;
                        }
                        uVar47 = (((uVar43 >> 8 & 0xff00ff) + (uVar45 >> 8 & 0xff00ff)) * 7 +
                                 (uVar14 >> 7 & 0x1fe01fe)) * 0x10;
                        uVar8 = ((uVar43 & 0xff00ff) + (uVar45 & 0xff00ff)) * 7 +
                                (uVar14 & 0xff00ff) * 2 >> 4;
                      }
                    }
                    local_c8[iVar13] = uVar8 & 0xff00ff | uVar47 & 0xff00ff00;
                    goto LAB_00056ed0;
                  }
                  uVar47 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar45 >> 8 & 0xff00ff);
                  uVar8 = (uVar45 & 0xff00ff) + (uVar14 & 0xff00ff) * 3;
                }
                goto LAB_00056ebc;
              }
              local_b8 = *(uint *)(iVar44 + (uVar43 & 0xffffff) * 4);
              uVar11 = *(uint *)(iVar44 + (uVar45 & 0xffffff) * 4);
              iVar2 = (local_b8 & 0xff0000) - (uVar11 & 0xff0000);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x300001) {
                local_a8 = (uint *)(local_b8 & 0xff00);
                uVar42 = uVar11 & 0xff00;
                iVar2 = (int)local_a8 - uVar42;
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 0x701) {
                  local_a4 = (uint *)(local_b8 & 0xff);
                  local_9c = uVar11 & 0xff;
                  iVar2 = (int)local_a4 - local_9c;
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (6 < iVar2) goto LAB_00057cd0;
                  if ((uVar20 & 0x6f | uVar22 | uVar4 | uVar10 | uVar23 | uVar9) != 0x2a) {
                    if (uVar47 != 0x3a && (uVar20 & 0x5b | uVar22 | uVar6 | uVar10 | uVar9) != 10)
                    goto LAB_00059324;
                    goto LAB_00057970;
                  }
LAB_00059ab8:
                  iVar2 = (int)local_a4 - local_9c;
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (6 < iVar2) goto LAB_00057984;
                  goto joined_r0x0005938e;
                }
              }
LAB_00057cd0:
              local_c8[iVar13] = uVar14;
            }
LAB_00056ed0:
            if ((((uVar27 == 0xde) ||
                 ((uVar5 | uVar20 & 0x9e | uVar6 | uVar10 | uVar23 | uVar9) == 0x16)) ||
                ((uVar5 | uVar20 & 0xda | uVar22 | uVar6 | uVar10 | uVar9) == 0x12)) ||
               ((((uVar20 & 0x17 | uVar6 | uVar23 | uVar9) == 0x16 ||
                 ((uVar20 & 0x5b | uVar22 | uVar6 | uVar10 | uVar9) == 0x12)) ||
                ((uVar5 | uVar20 & 0xbb | uVar4 | uVar6 | uVar10 | uVar9) == 0x12)))) {
              uVar46 = *(uint *)(iVar44 + (uVar46 & 0xffffff) * 4);
              uVar8 = *(uint *)(iVar44 + (uVar45 & 0xffffff) * 4);
              iVar2 = (uVar8 & 0xff0000) - (uVar46 & 0xff0000);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x300001) {
                iVar2 = (uVar8 & 0xff00) - (uVar46 & 0xff00);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 0x701) {
                  iVar2 = (uVar8 & 0xff) - (uVar46 & 0xff);
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (iVar2 < 7) goto LAB_00056f08;
                }
              }
LAB_0005763e:
              local_c8[iVar7] = uVar14;
            }
            else {
LAB_00056f08:
              if ((((uVar20 & 0xf | uVar10 | uVar23 | uVar9) == 0xb) ||
                  ((uVar20 & 0x5e | uVar22 | uVar6 | uVar10 | uVar23 | uVar9) == 10)) ||
                 (((uVar5 | uVar20 & 0xfb | uVar22 | uVar4 | uVar6 | uVar10 | uVar9) == 0x7b ||
                  ((((uVar20 & 0x3b | uVar4 | uVar6 | uVar10 | uVar9) == 0xb ||
                    ((uVar5 | uVar20 & 0xbe | uVar4 | uVar6 | uVar10 | uVar23 | uVar9) == 10)) ||
                   ((uVar20 & 0x7a | uVar22 | uVar4 | uVar6 | uVar10 | uVar9) == 10)))))) {
                uVar46 = *(uint *)(iVar44 + (uVar45 & 0xffffff) * 4);
                uVar8 = *(uint *)(iVar44 + (uVar43 & 0xffffff) * 4);
                iVar2 = (uVar8 & 0xff0000) - (uVar46 & 0xff0000);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 0x300001) {
                  iVar2 = (uVar8 & 0xff00) - (uVar46 & 0xff00);
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (iVar2 < 0x701) {
                    iVar2 = (uVar8 & 0xff) - (uVar46 & 0xff);
                    if (iVar2 < 0) {
                      iVar2 = -iVar2;
                    }
                    if (iVar2 < 7) goto LAB_00056f44;
                  }
                }
                goto LAB_0005763e;
              }
LAB_00056f44:
              uVar8 = uVar5 | uVar20 & 0xbf | uVar4 | uVar6 | uVar10 | uVar23 | uVar9;
              if ((uVar8 == 0x8f) ||
                 (uVar43 = uVar20 & 0x7e | uVar22 | uVar4 | uVar6 | uVar10 | uVar23 | uVar9,
                 uVar3 == 0x13 || (uVar8 == 0x37 || uVar43 == 0xe))) {
                uVar8 = (uVar45 & 0xff00ff) * 3;
                uVar43 = uVar14 & 0xff00ff;
                uVar22 = uVar14;
LAB_00056f88:
                local_c8[iVar7] =
                     ((uVar45 >> 8 & 0xff00ff) * 3 + (uVar22 >> 8 & 0xff00ff)) * 0x40 & 0xff00ff00 |
                     uVar43 + uVar8 >> 2 & 0xff00ff;
              }
              else {
                if (((-1 < (int)((uVar20 | uVar9) << 0x1e)) ||
                    ((uVar20 & 0x7c | uVar22 | uVar4 | uVar6 | uVar10 | uVar23) == 0x28)) ||
                   (((uVar5 | uVar20 & 0xed | uVar22 | uVar4 | uVar10 | uVar23) == 0xa9 ||
                    (((uVar5 | uVar20 & 0xf5 | uVar22 | uVar4 | uVar6 | uVar23) == 0xb4 ||
                     ((uVar5 | uVar20 & 0xd9 | uVar22 | uVar6 | uVar10) == 0x90)))))) {
                  uVar8 = uVar45 & 0xff00ff;
                  uVar43 = (uVar14 & 0xff00ff) * 3;
                  uVar22 = uVar45;
                  uVar45 = uVar14;
                  goto LAB_00056f88;
                }
                if ((((((((uVar20 & 0x4f | uVar22 | uVar10 | uVar23 | uVar9) != 0x4b) &&
                        (uVar8 = uVar5 | uVar20 & 0xfb | uVar22 | uVar4 | uVar6 | uVar10 | uVar9,
                        uVar27 != 0x7e && uVar8 != 0x7b)) &&
                       ((uVar5 | uVar20 & 0x9f | uVar6 | uVar10 | uVar23 | uVar9) != 0x1b)) &&
                      (((uVar20 & 0x2f | uVar4 | uVar10 | uVar23 | uVar9) != 0xb &&
                       (uVar27 != 0x56 &&
                        (uVar27 != 0xde &&
                        (uVar8 != 0xdb &&
                        (uVar8 != 0x4b &&
                        (uVar43 != 10 &&
                        (uVar5 | uVar20 & 0xbe | uVar4 | uVar6 | uVar10 | uVar23 | uVar9) != 10)))))
                       ))) && ((uVar20 & 0x57 | uVar22 | uVar6 | uVar23 | uVar9) != 0x56)) &&
                    (((uVar5 | uVar20 & 0x97 | uVar6 | uVar23 | uVar9) != 0x16 &&
                     ((uVar20 & 0x3f | uVar4 | uVar6 | uVar10 | uVar23 | uVar9) != 0x1e)))) &&
                   ((uVar3 != 0x12 &&
                    ((uVar5 | uVar20 & 0xbb | uVar4 | uVar6 | uVar10 | uVar9) != 0x12))))
                goto LAB_0005763e;
                local_c8[iVar7] =
                     (uVar14 & 0xff00ff) * 7 + (uVar45 & 0xff00ff) >> 3 & 0xff00ff |
                     ((uVar14 >> 8 & 0xff00ff) * 7 + (uVar45 >> 8 & 0xff00ff)) * 0x20 & 0xff00ff00;
              }
            }
            local_d4[iVar13] = uVar14;
            local_c4 = local_c4 + 1;
            local_c8 = local_c8 + 3;
            local_d4 = local_d4 + 3;
            local_c0 = local_c0 + 3;
            local_b0 = local_b0 + 1;
          } while (iVar15 != local_c4);
        }
        local_54 = (uint *)((int)local_54 + iVar12);
        local_58 = local_58 + 1;
        local_50 = (uint *)((int)local_50 + iVar16 * 3);
      } while (local_58 <= (int)(iVar1 - 1U & (int)(iVar1 - 1U) >> 0x1f));
      if (iVar1 <= local_58) {
        return 0;
      }
    }
    do {
      iVar17 = iVar26;
      if (iVar21 + -1 <= local_58) {
        iVar17 = 0;
      }
      if (0 < iVar15) {
        local_ac = local_54 + iVar17 + -1;
        local_a8 = local_54 + -(iVar26 + 1);
        local_a4 = local_54;
        local_c8 = local_50 + iVar13;
        local_d4 = local_50;
        local_c0 = local_50 + iVar7;
        local_c4 = 0;
        do {
          uVar43 = (uint)(local_c4 != 0);
          uVar45 = (uint)(local_c4 < iVar15 + -1);
          uVar8 = local_a4[-uVar43 - iVar26];
          uVar46 = local_a4[-uVar43];
          uVar22 = local_a4[uVar45 - iVar26];
          uVar14 = *local_a4;
          uVar45 = local_a4[uVar45 + iVar17];
          uVar43 = local_a4[iVar17 - uVar43];
          if (local_c4 < iVar15 + -1) {
            iVar2 = 4;
          }
          else {
            iVar2 = 0;
          }
          uVar3 = *(uint *)((int)local_a4 + iVar2);
          uVar9 = *(uint *)(iVar44 + (uVar14 & 0xffffff) * 4);
          local_a8 = local_a8 + 1;
          uVar27 = *local_a8;
          local_ac = local_ac + 1;
          uVar47 = *local_ac;
          if (uVar14 == uVar8) {
            uVar20 = 0;
          }
          else {
            uVar20 = *(uint *)(iVar44 + (uVar8 & 0xffffff) * 4);
            iVar2 = (uVar9 & 0xff0000) - (uVar20 & 0xff0000);
            if (iVar2 < 0) {
              iVar2 = -iVar2;
            }
            if (iVar2 < 0x300001) {
              iVar2 = (uVar9 & 0xff00) - (uVar20 & 0xff00);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x701) {
                iVar2 = (uVar9 & 0xff) - (uVar20 & 0xff);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 7) {
                  uVar20 = 0;
                }
                else {
                  uVar20 = 1;
                }
                goto LAB_0005848a;
              }
            }
            uVar20 = 1;
          }
LAB_0005848a:
          if (uVar14 != uVar27) {
            uVar4 = *(uint *)(iVar44 + (uVar27 & 0xffffff) * 4);
            iVar2 = (uVar9 & 0xff0000) - (uVar4 & 0xff0000);
            if (iVar2 < 0) {
              iVar2 = -iVar2;
            }
            if (iVar2 < 0x300001) {
              iVar2 = (uVar9 & 0xff00) - (uVar4 & 0xff00);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (0x700 < iVar2) goto LAB_00058c3a;
              iVar2 = (uVar9 & 0xff) - (uVar4 & 0xff);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              uVar4 = (uint)(6 < iVar2) << 1;
            }
            else {
LAB_00058c3a:
              uVar4 = 2;
            }
            uVar20 = uVar20 | uVar4;
          }
          if (uVar14 != uVar22) {
            uVar4 = *(uint *)(iVar44 + (uVar22 & 0xffffff) * 4);
            iVar2 = (uVar9 & 0xff0000) - (uVar4 & 0xff0000);
            if (iVar2 < 0) {
              iVar2 = -iVar2;
            }
            if (iVar2 < 0x300001) {
              iVar2 = (uVar9 & 0xff00) - (uVar4 & 0xff00);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (0x700 < iVar2) goto LAB_00058c3e;
              iVar2 = (uVar9 & 0xff) - (uVar4 & 0xff);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              uVar4 = (uint)(6 < iVar2) << 2;
            }
            else {
LAB_00058c3e:
              uVar4 = 4;
            }
            uVar20 = uVar20 | uVar4;
          }
          if (uVar14 != uVar46) {
            uVar4 = *(uint *)(iVar44 + (uVar46 & 0xffffff) * 4);
            iVar2 = (uVar9 & 0xff0000) - (uVar4 & 0xff0000);
            if (iVar2 < 0) {
              iVar2 = -iVar2;
            }
            if (iVar2 < 0x300001) {
              iVar2 = (uVar9 & 0xff00) - (uVar4 & 0xff00);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (0x700 < iVar2) goto LAB_00058c42;
              iVar2 = (uVar9 & 0xff) - (uVar4 & 0xff);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              uVar4 = (uint)(6 < iVar2) << 3;
            }
            else {
LAB_00058c42:
              uVar4 = 8;
            }
            uVar20 = uVar20 | uVar4;
          }
          if (uVar3 != uVar14) {
            uVar4 = *(uint *)(iVar44 + (uVar3 & 0xffffff) * 4);
            iVar2 = (uVar9 & 0xff0000) - (uVar4 & 0xff0000);
            if (iVar2 < 0) {
              iVar2 = -iVar2;
            }
            if (iVar2 < 0x300001) {
              iVar2 = (uVar9 & 0xff00) - (uVar4 & 0xff00);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (0x700 < iVar2) goto LAB_00058c46;
              iVar2 = (uVar9 & 0xff) - (uVar4 & 0xff);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              uVar4 = (uint)(6 < iVar2) << 4;
            }
            else {
LAB_00058c46:
              uVar4 = 0x10;
            }
            uVar20 = uVar20 | uVar4;
          }
          if (uVar43 != uVar14) {
            uVar4 = *(uint *)(iVar44 + (uVar43 & 0xffffff) * 4);
            iVar2 = (uVar9 & 0xff0000) - (uVar4 & 0xff0000);
            if (iVar2 < 0) {
              iVar2 = -iVar2;
            }
            if (iVar2 < 0x300001) {
              iVar2 = (uVar9 & 0xff00) - (uVar4 & 0xff00);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (0x700 < iVar2) goto LAB_00058c2e;
              iVar2 = (uVar9 & 0xff) - (uVar4 & 0xff);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              uVar4 = (uint)(6 < iVar2) << 5;
            }
            else {
LAB_00058c2e:
              uVar4 = 0x20;
            }
            uVar20 = uVar20 | uVar4;
          }
          if (uVar47 != uVar14) {
            uVar4 = *(uint *)(iVar44 + (uVar47 & 0xffffff) * 4);
            iVar2 = (uVar9 & 0xff0000) - (uVar4 & 0xff0000);
            if (iVar2 < 0) {
              iVar2 = -iVar2;
            }
            if (iVar2 < 0x300001) {
              iVar2 = (uVar9 & 0xff00) - (uVar4 & 0xff00);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (0x700 < iVar2) goto LAB_00058c32;
              iVar2 = (uVar9 & 0xff) - (uVar4 & 0xff);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              uVar4 = (uint)(6 < iVar2) << 6;
            }
            else {
LAB_00058c32:
              uVar4 = 0x40;
            }
            uVar20 = uVar20 | uVar4;
          }
          uVar4 = uVar20;
          if (uVar45 != uVar14) {
            uVar4 = *(uint *)(iVar44 + (uVar45 & 0xffffff) * 4);
            iVar2 = (uVar9 & 0xff0000) - (uVar4 & 0xff0000);
            if (iVar2 < 0) {
              iVar2 = -iVar2;
            }
            if (iVar2 < 0x300001) {
              iVar2 = (uVar9 & 0xff00) - (uVar4 & 0xff00);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (0x700 < iVar2) goto LAB_00058c2a;
              iVar2 = (uVar9 & 0xff) - (uVar4 & 0xff);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              uVar9 = (uint)(6 < iVar2) << 7;
            }
            else {
LAB_00058c2a:
              uVar9 = 0x80;
            }
            uVar4 = uVar20 | uVar9;
          }
          uVar23 = uVar4 & 0xdb;
          uVar34 = (int)uVar4 >> 1;
          uVar11 = (uVar4 & 7) >> 2;
          uVar9 = (int)uVar4 >> 3;
          uVar5 = (int)uVar4 >> 4;
          uVar42 = (uVar4 & 0x3f) >> 5;
          uVar6 = (int)uVar4 >> 6;
          uVar10 = (int)uVar4 >> 7;
          if ((uVar23 == 0x49) || ((uVar4 & 0xef) == 0x6d)) {
            uVar28 = *(uint *)(iVar44 + (uVar46 & 0xffffff) * 4);
            uVar24 = *(uint *)(iVar44 + (uVar47 & 0xffffff) * 4);
            iVar2 = (uVar24 & 0xff0000) - (uVar28 & 0xff0000);
            if (iVar2 < 0) {
              iVar2 = -iVar2;
            }
            if (iVar2 < 0x300001) {
              iVar2 = (uVar24 & 0xff00) - (uVar28 & 0xff00);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x701) {
                iVar2 = (uVar24 & 0xff) - (uVar28 & 0xff);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 7) goto LAB_00058736;
              }
            }
            uVar20 = (uVar14 & 0xff00ff) * 3 + (uVar27 & 0xff00ff);
            uVar8 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar27 >> 8 & 0xff00ff);
LAB_000587be:
            *local_d4 = (uVar8 & 0x3fc03fc) << 6 | uVar20 >> 2 & 0xff00ff;
          }
          else {
LAB_00058736:
            uVar24 = uVar4 & 0xbf;
            if (uVar23 == 0x13 || uVar24 == 0x37) {
              uVar35 = *(uint *)(iVar44 + (uVar3 & 0xffffff) * 4);
              uVar28 = *(uint *)(iVar44 + (uVar27 & 0xffffff) * 4);
              iVar2 = (uVar28 & 0xff0000) - (uVar35 & 0xff0000);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x300001) {
                iVar2 = (uVar28 & 0xff00) - (uVar35 & 0xff00);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 0x701) {
                  iVar2 = (uVar28 & 0xff) - (uVar35 & 0xff);
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (iVar2 < 7) goto LAB_00058c4a;
                }
              }
              uVar20 = (uVar14 & 0xff00ff) * 3 + (uVar46 & 0xff00ff);
              uVar8 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar46 >> 8 & 0xff00ff);
              goto LAB_000587be;
            }
LAB_00058c4a:
            uVar28 = uVar4 & 0xb;
            if ((uVar28 == 0xb) || ((uVar4 & 0xfe) == 0x1a || (uVar4 & 0xfe) == 0x4a)) {
              local_5c = *(uint *)(iVar44 + (uVar46 & 0xffffff) * 4);
              local_4c = *(uint *)(iVar44 + (uVar27 & 0xffffff) * 4);
              iVar2 = (local_5c & 0xff0000) - (local_4c & 0xff0000);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x300001) {
                uVar35 = local_4c & 0xff00;
                local_44 = local_5c & 0xff00;
                iVar2 = local_44 - uVar35;
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (0x700 < iVar2) goto LAB_0005911e;
                local_34 = local_5c & 0xff;
                uVar29 = local_4c & 0xff;
                iVar2 = local_34 - uVar29;
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (6 < iVar2) goto LAB_0005911e;
                if ((uVar4 & 0x6f) != 0x2a) {
                  if (uVar24 != 0x3a && (uVar4 & 0x5b) != 10) goto LAB_000593b8;
                  goto LAB_00058ce4;
                }
LAB_00059796:
                iVar2 = local_34 - uVar29;
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (6 < iVar2) goto LAB_00058cfc;
                goto LAB_000597a6;
              }
LAB_0005911e:
              *local_d4 = uVar14;
            }
            else if (((uVar4 & 0x6f) == 0x2a) || (uVar24 == 0x3a || (uVar4 & 0x5b) == 10)) {
LAB_00059146:
              local_5c = *(uint *)(iVar44 + (uVar46 & 0xffffff) * 4);
              local_4c = *(uint *)(iVar44 + (uVar27 & 0xffffff) * 4);
              iVar2 = (local_5c & 0xff0000) - (local_4c & 0xff0000);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x300001) {
                local_44 = local_5c & 0xff00;
                uVar35 = local_4c & 0xff00;
LAB_00058ce4:
                iVar2 = local_44 - uVar35;
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 0x701) {
                  local_34 = local_5c & 0xff;
                  uVar29 = local_4c & 0xff;
                  goto LAB_00059796;
                }
              }
LAB_00058cfc:
              *local_d4 = ((uVar14 >> 8 & 0xff00ff) * 3 + (uVar8 >> 8 & 0xff00ff)) * 0x40 &
                          0xff00ff00 | (uVar8 & 0xff00ff) + (uVar14 & 0xff00ff) * 3 >> 2 & 0xff00ff;
            }
            else {
LAB_000593b8:
              if (((((uVar4 & 0xdf) == 0x5a) ||
                   ((((uVar4 & 0x9f) == 0x8a || ((uVar4 & 0xcf) == 0x8a)) ||
                    ((uVar4 & 0x3f) == 0xe || (uVar4 & 0xef) == 0x4e)))) ||
                  ((((uVar4 & 0xfb) == 0x5a || (uVar20 == 0x5a || (uVar4 & 0xbb) == 0x8a)) ||
                   ((uVar4 & 0xaf) == 0x8a)))) || ((uVar4 & 0xeb) == 0x8a)) goto LAB_00059146;
LAB_000597a6:
              if ((((uVar4 & 0x4b) == 9) || ((uVar4 & 0x8b) == 0x89 || (uVar4 & 0x1f) == 0x19)) ||
                 ((uVar4 & 0x3b) == 0x19)) {
                uVar8 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar27 >> 8 & 0xff00ff);
                uVar20 = (uVar27 & 0xff00ff) + (uVar14 & 0xff00ff) * 3;
                goto LAB_000587be;
              }
              if ((((uVar4 & 0x1b) == 3) || ((uVar4 & 0x8b) == 0x83 || (uVar4 & 0x4f) == 0x43)) ||
                 ((uVar4 & 0x6b) == 0x43)) {
                iVar2 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar46 >> 8 & 0xff00ff);
                uVar8 = (uVar46 & 0xff00ff) + (uVar14 & 0xff00ff) * 3;
LAB_0005a586:
                uVar20 = iVar2 << 6;
                uVar8 = uVar8 >> 2;
              }
              else {
                uVar20 = uVar4 & 0x7e;
                if ((uVar20 == 0x2a) ||
                   (uVar20 == 0xe || (uVar24 == 0x8f || (uVar4 & 0xef) == 0xab))) {
                  uVar20 = ((uVar27 >> 8 & 0xff00ff) + (uVar46 >> 8 & 0xff00ff)) * 0x80;
                  uVar8 = (uVar46 & 0xff00ff) + (uVar27 & 0xff00ff) >> 1;
                }
                else {
                  if ((((uVar4 & 0x4f) != 0x4b) && ((uVar4 & 0x9f) != 0x1b)) &&
                     (((uVar4 & 0x2f) != 0xb &&
                      ((((uVar4 & 0xbe) != 10 && (uVar20 != 10 && (uVar4 & 0xee) != 10)) &&
                       ((uVar4 & 0x3b) != 0x1b && (uVar4 & 0xeb) != 0x4b)))))) {
                    if (((uVar28 == 8) || ((uVar4 & 0xf9) == 0x68)) ||
                       (((uVar4 & 0xf3) == 0x62 ||
                        (((((uVar4 & 0x6d) == 0x6c || ((uVar4 & 0x67) == 0x66)) ||
                          (((uVar4 & 0x3d) == 0x3c ||
                           (((((uVar4 & 0x37) == 0x36 || ((uVar4 & 0xf9) == 0xf8)) ||
                             ((uVar4 & 0xdd) == 0xdc)) ||
                            (((uVar4 & 0xf3) == 0xf2 ||
                             ((uVar4 & 0xd7) == 0x16 ||
                              ((uVar4 & 0xdd) == 0x1c || (uVar4 & 0xd7) == 0xd6))))))))) ||
                         (uVar28 == 2)))))) {
                      iVar2 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar8 >> 8 & 0xff00ff);
                      uVar8 = (uVar14 & 0xff00ff) * 3 + (uVar8 & 0xff00ff);
                    }
                    else {
                      uVar8 = (uVar46 & 0xff00ff) + (uVar27 & 0xff00ff) + (uVar14 & 0xff00ff) * 2;
                      iVar2 = (uVar14 >> 7 & 0x1fe01fe) + (uVar27 >> 8 & 0xff00ff) +
                              (uVar46 >> 8 & 0xff00ff);
                    }
                    goto LAB_0005a586;
                  }
                  uVar20 = (((uVar27 >> 8 & 0xff00ff) + (uVar46 >> 8 & 0xff00ff)) * 7 +
                           (uVar14 >> 7 & 0x1fe01fe)) * 0x10;
                  uVar8 = ((uVar27 & 0xff00ff) + (uVar46 & 0xff00ff)) * 7 + (uVar14 & 0xff00ff) * 2
                          >> 4;
                }
              }
              *local_d4 = uVar8 & 0xff00ff | uVar20 & 0xff00ff00;
            }
          }
          uVar8 = uVar4 & 0xfe;
          if (((uVar8 == 0xde) || ((uVar4 & 0x9e) == 0x16)) ||
             (((uVar4 & 0xda) == 0x12 ||
              ((((uVar4 & 0x17) == 0x16 || ((uVar4 & 0x5b) == 0x12)) || ((uVar4 & 0xbb) == 0x12)))))
             ) {
            uVar24 = *(uint *)(iVar44 + (uVar3 & 0xffffff) * 4);
            uVar20 = *(uint *)(iVar44 + (uVar27 & 0xffffff) * 4);
            iVar2 = (uVar20 & 0xff0000) - (uVar24 & 0xff0000);
            if (iVar2 < 0) {
              iVar2 = -iVar2;
            }
            if (iVar2 < 0x300001) {
              iVar2 = (uVar20 & 0xff00) - (uVar24 & 0xff00);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x701) {
                iVar2 = (uVar20 & 0xff) - (uVar24 & 0xff);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 7) goto LAB_00058808;
              }
            }
LAB_00058abe:
            local_d4[1] = uVar14;
          }
          else {
LAB_00058808:
            if (((((uVar4 & 0xf) == 0xb) || ((uVar4 & 0x5e) == 10)) ||
                (((uVar4 & 0xfb) == 0x7b || (((uVar4 & 0x3b) == 0xb || ((uVar4 & 0xbe) == 10))))))
               || ((uVar4 & 0x7a) == 10)) {
              uVar24 = *(uint *)(iVar44 + (uVar27 & 0xffffff) * 4);
              uVar20 = *(uint *)(iVar44 + (uVar46 & 0xffffff) * 4);
              iVar2 = (uVar20 & 0xff0000) - (uVar24 & 0xff0000);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x300001) {
                iVar2 = (uVar20 & 0xff00) - (uVar24 & 0xff00);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 0x701) {
                  iVar2 = (uVar20 & 0xff) - (uVar24 & 0xff);
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (iVar2 < 7) goto LAB_00058844;
                }
              }
              goto LAB_00058abe;
            }
LAB_00058844:
            uVar20 = uVar14;
            uVar24 = uVar27;
            if ((((((uVar4 & 0xbf) == 0x8f) ||
                  (uVar23 == 0x13 || ((uVar4 & 0xbf) == 0x37 || (uVar4 & 0x7e) == 0xe))) ||
                 (uVar20 = uVar27, uVar24 = uVar14, -1 < (int)(uVar4 << 0x1e))) ||
                (((uVar4 & 0x7c) == 0x28 || ((uVar4 & 0xed) == 0xa9)))) ||
               (((uVar4 & 0xf5) == 0xb4 || ((uVar4 & 0xd9) == 0x90)))) {
              local_d4[1] = ((uVar24 >> 8 & 0xff00ff) * 3 + (uVar20 >> 8 & 0xff00ff)) * 0x40 &
                            0xff00ff00 |
                            (uVar20 & 0xff00ff) + (uVar24 & 0xff00ff) * 3 >> 2 & 0xff00ff;
            }
            else {
              if ((((uVar4 & 0x4f) != 0x4b) &&
                  (uVar20 = uVar4 & 0xfb, uVar8 != 0x7e && uVar20 != 0x7b)) &&
                 (((uVar4 & 0x9f) != 0x1b &&
                  (((((uVar4 & 0x2f) != 0xb &&
                     (uVar8 != 0x56 &&
                      (uVar8 != 0xde &&
                      (uVar20 != 0xdb &&
                      (uVar20 != 0x4b && ((uVar4 & 0x7e) != 10 && (uVar4 & 0xbe) != 10)))))) &&
                    ((uVar4 & 0x57) != 0x56)) &&
                   ((uVar23 != 0x12 && ((uVar4 & 0x3f) != 0x1e && (uVar4 & 0x97) != 0x16) &&
                    ((uVar4 & 0xbb) != 0x12)))))))) goto LAB_00058abe;
              local_d4[1] = (uVar27 & 0xff00ff) + (uVar14 & 0xff00ff) * 7 >> 3 & 0xff00ff |
                            ((uVar14 >> 8 & 0xff00ff) * 7 + (uVar27 >> 8 & 0xff00ff)) * 0x20 &
                            0xff00ff00;
            }
          }
          uVar8 = uVar10 << 2;
          uVar28 = uVar11 | uVar8;
          uVar41 = (uVar4 & 1) << 5;
          uVar36 = (uVar6 & 1) << 4;
          uVar35 = ((int)uVar4 >> 5 & 1U) << 7;
          uVar20 = (uVar5 & 1) << 1;
          uVar29 = (uVar9 & 1) << 6;
          uVar24 = (uVar34 & 1) << 3;
          uVar23 = uVar24 | uVar20 | uVar35 | uVar36 | uVar11 | uVar29;
          if ((uVar23 == 0x49) || ((uVar24 | uVar20 | uVar35 | uVar41 | uVar28 | uVar29) == 0x6d)) {
            uVar33 = *(uint *)(iVar44 + (uVar27 & 0xffffff) * 4);
            uVar32 = *(uint *)(iVar44 + (uVar46 & 0xffffff) * 4);
            iVar2 = (uVar32 & 0xff0000) - (uVar33 & 0xff0000);
            if (iVar2 < 0) {
              iVar2 = -iVar2;
            }
            if (iVar2 < 0x300001) {
              iVar2 = (uVar32 & 0xff00) - (uVar33 & 0xff00);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x701) {
                iVar2 = (uVar32 & 0xff) - (uVar33 & 0xff);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 7) goto LAB_00057eae;
              }
            }
            uVar33 = (uVar14 & 0xff00ff) * 3 + (uVar3 & 0xff00ff);
            uVar22 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar3 >> 8 & 0xff00ff);
            uVar32 = uVar24 | uVar20 | uVar35 | uVar36 | uVar41 | uVar8 | uVar29;
LAB_00057f36:
            local_d4[2] = (uVar22 & 0x3fc03fc) << 6 | uVar33 >> 2 & 0xff00ff;
          }
          else {
LAB_00057eae:
            uVar33 = uVar24 | uVar20 | uVar35 | uVar36 | uVar41 | uVar28;
            if (uVar23 == 0x13 || uVar33 == 0x37) {
              uVar30 = *(uint *)(iVar44 + (uVar47 & 0xffffff) * 4);
              uVar32 = *(uint *)(iVar44 + (uVar3 & 0xffffff) * 4);
              iVar2 = (uVar32 & 0xff0000) - (uVar30 & 0xff0000);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x300001) {
                iVar2 = (uVar32 & 0xff00) - (uVar30 & 0xff00);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 0x701) {
                  iVar2 = (uVar32 & 0xff) - (uVar30 & 0xff);
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (iVar2 < 7) goto LAB_00058dfc;
                }
              }
              uVar33 = (uVar14 & 0xff00ff) * 3 + (uVar27 & 0xff00ff);
              uVar22 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar27 >> 8 & 0xff00ff);
              uVar32 = uVar24 | uVar20 | uVar35 | uVar36 | uVar41 | uVar8 | uVar29;
              goto LAB_00057f36;
            }
LAB_00058dfc:
            uVar30 = uVar24 | uVar20 | uVar11;
            uVar32 = uVar24 | uVar20 | uVar35 | uVar36 | uVar41 | uVar8 | uVar29;
            if ((uVar30 != 0xb) && (uVar32 != 0x1a && uVar32 != 0x4a)) {
              if (((uVar24 | uVar20 | uVar41 | uVar28 | uVar29) == 0x2a) ||
                 (uVar33 == 0x3a || (uVar24 | uVar20 | uVar36 | uVar11 | uVar29) == 10)) {
LAB_0005923c:
                local_68 = *(uint *)(iVar44 + (uVar3 & 0xffffff) * 4);
                local_78 = *(uint *)(iVar44 + (uVar27 & 0xffffff) * 4);
                iVar2 = (local_78 & 0xff0000) - (local_68 & 0xff0000);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 0x300001) {
                  local_5c = local_78 & 0xff00;
                  uVar37 = local_68 & 0xff00;
LAB_00058e96:
                  iVar2 = local_5c - uVar37;
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (iVar2 < 0x701) {
                    uVar38 = local_78 & 0xff;
                    uVar39 = local_68 & 0xff;
                    goto LAB_000598da;
                  }
                }
LAB_00058eae:
                uVar33 = (uVar14 & 0xff00ff) * 3 + (uVar22 & 0xff00ff);
                uVar22 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar22 >> 8 & 0xff00ff);
              }
              else {
LAB_000594aa:
                if ((((((uVar24 | uVar20 | uVar35 | uVar36 | uVar28 | uVar29) == 0x5a) ||
                      ((uVar24 | uVar20 | uVar35 | uVar36 | uVar28) == 0x8a)) ||
                     ((uVar24 | uVar20 | uVar35 | uVar28 | uVar29) == 0x8a)) ||
                    (((((uVar24 | uVar20 | uVar35 | uVar41 | uVar28 | uVar29) == 0x4e ||
                       ((uVar24 | uVar20 | uVar36 | uVar41 | uVar28) == 0xe)) ||
                      (((uVar24 | uVar20 | uVar35 | uVar36 | uVar41 | uVar11 | uVar29) == 0x5a ||
                       (((uVar24 | uVar20 | uVar35 | uVar36 | uVar41 | uVar11) == 0x8a ||
                        ((uVar24 | uVar20 | uVar36 | uVar41 | uVar28 | uVar29) == 0x5a)))))) ||
                     ((uVar24 | uVar20 | uVar35 | uVar41 | uVar28) == 0x8a)))) ||
                   ((uVar24 | uVar20 | uVar35 | uVar41 | uVar11 | uVar29) == 0x8a))
                goto LAB_0005923c;
joined_r0x00059514:
                if (((((uVar24 | uVar20 | uVar11 | uVar29) != 9) &&
                     (uVar37 = uVar24 | uVar20 | uVar35 | uVar11, uVar37 != 0x89)) &&
                    ((uVar24 | uVar20 | uVar36 | uVar28) != 0x19)) &&
                   (uVar38 = uVar24 | uVar20 | uVar36 | uVar41 | uVar11, uVar38 != 0x19)) {
                  if ((((uVar24 | uVar20 | uVar36 | uVar11) == 3) ||
                      (uVar39 = uVar24 | uVar20 | uVar28 | uVar29, uVar37 == 0x83 || uVar39 == 0x43)
                      ) || ((uVar24 | uVar20 | uVar41 | uVar11 | uVar29) == 0x43)) {
                    iVar40 = (uVar14 & 0xff00ff) * 3;
                    iVar2 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar27 >> 8 & 0xff00ff);
LAB_000599a6:
                    uVar22 = (uVar27 & 0xff00ff) + iVar40;
LAB_000599aa:
                    uVar33 = iVar2 << 6;
                    uVar22 = uVar22 >> 2;
                  }
                  else {
                    uVar37 = uVar24 | uVar20 | uVar36 | uVar41 | uVar8 | uVar29;
                    if ((uVar37 == 0x2a) ||
                       (uVar37 == 0xe ||
                        (uVar33 == 0x8f ||
                        (uVar24 | uVar20 | uVar35 | uVar41 | uVar28 | uVar29) == 0xab))) {
                      uVar33 = ((uVar3 >> 8 & 0xff00ff) + (uVar27 >> 8 & 0xff00ff)) * 0x80;
                      uVar22 = (uVar27 & 0xff00ff) + (uVar3 & 0xff00ff) >> 1;
                    }
                    else {
                      if (((((uVar39 != 0x4b) &&
                            ((uVar24 | uVar20 | uVar35 | uVar36 | uVar28) != 0x1b)) &&
                           ((uVar24 | uVar20 | uVar41 | uVar28) != 0xb)) &&
                          (((uVar24 | uVar20 | uVar35 | uVar36 | uVar41 | uVar8) != 10 &&
                           (uVar37 != 10 &&
                            (uVar24 | uVar20 | uVar35 | uVar41 | uVar8 | uVar29) != 10)))) &&
                         (uVar38 != 0x1b &&
                          (uVar24 | uVar20 | uVar35 | uVar41 | uVar11 | uVar29) != 0x4b)) {
                        if ((((uVar30 != 8) &&
                             (uVar33 = uVar24 | uVar35 | uVar36 | uVar41 | uVar11 | uVar29,
                             uVar33 != 0x68)) &&
                            ((uVar37 = uVar20 | uVar35 | uVar36 | uVar41 | uVar11 | uVar29,
                             uVar37 != 0x62 &&
                             ((((uVar24 | uVar41 | uVar28 | uVar29) != 0x6c &&
                               ((uVar20 | uVar41 | uVar28 | uVar29) != 0x66)) &&
                              ((uVar24 | uVar36 | uVar41 | uVar28) != 0x3c)))))) &&
                           ((((uVar20 | uVar36 | uVar41 | uVar28) != 0x36 && (uVar33 != 0xf8)) &&
                            ((uVar33 = uVar24 | uVar35 | uVar36 | uVar28 | uVar29, uVar33 != 0xdc &&
                             (((uVar37 != 0xf2 &&
                               (uVar37 = uVar20 | uVar35 | uVar36 | uVar28 | uVar29,
                               uVar37 != 0x16 && (uVar33 != 0x1c && uVar37 != 0xd6))) &&
                              (uVar30 != 2)))))))) {
                          iVar40 = (uVar3 & 0xff00ff) + (uVar14 & 0xff00ff) * 2;
                          iVar2 = (uVar14 >> 7 & 0x1fe01fe) + (uVar3 >> 8 & 0xff00ff) +
                                  (uVar27 >> 8 & 0xff00ff);
                          goto LAB_000599a6;
                        }
                        iVar2 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar22 >> 8 & 0xff00ff);
                        uVar22 = (uVar14 & 0xff00ff) * 3 + (uVar22 & 0xff00ff);
                        goto LAB_000599aa;
                      }
                      uVar33 = (((uVar3 >> 8 & 0xff00ff) + (uVar27 >> 8 & 0xff00ff)) * 7 +
                               (uVar14 >> 7 & 0x1fe01fe)) * 0x10;
                      uVar22 = ((uVar3 & 0xff00ff) + (uVar27 & 0xff00ff)) * 7 +
                               (uVar14 & 0xff00ff) * 2 >> 4;
                    }
                  }
                  local_d4[2] = uVar22 & 0xff00ff | uVar33 & 0xff00ff00;
                  goto LAB_00057f48;
                }
                uVar22 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar3 >> 8 & 0xff00ff);
                uVar33 = (uVar3 & 0xff00ff) + (uVar14 & 0xff00ff) * 3;
              }
              goto LAB_00057f36;
            }
            local_78 = *(uint *)(iVar44 + (uVar27 & 0xffffff) * 4);
            local_68 = *(uint *)(iVar44 + (uVar3 & 0xffffff) * 4);
            iVar2 = (local_78 & 0xff0000) - (local_68 & 0xff0000);
            if (iVar2 < 0) {
              iVar2 = -iVar2;
            }
            if (iVar2 < 0x300001) {
              uVar37 = local_68 & 0xff00;
              local_5c = local_78 & 0xff00;
              iVar2 = local_5c - uVar37;
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x701) {
                uVar38 = local_78 & 0xff;
                uVar39 = local_68 & 0xff;
                iVar2 = uVar38 - uVar39;
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (6 < iVar2) goto LAB_0005910c;
                if ((uVar24 | uVar20 | uVar41 | uVar28 | uVar29) != 0x2a) {
                  if (uVar33 != 0x3a && (uVar24 | uVar20 | uVar36 | uVar11 | uVar29) != 10)
                  goto LAB_000594aa;
                  goto LAB_00058e96;
                }
LAB_000598da:
                iVar2 = uVar38 - uVar39;
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 7) goto joined_r0x00059514;
                goto LAB_00058eae;
              }
            }
LAB_0005910c:
            local_d4[2] = uVar14;
          }
LAB_00057f48:
          if (((((uVar32 == 0xde) || ((uVar24 | uVar20 | uVar35 | uVar36 | uVar8) == 0x16)) ||
               ((uVar24 | uVar20 | uVar35 | uVar36 | uVar29) == 0x12)) ||
              (((uVar20 | uVar36 | uVar28) == 0x16 ||
               ((uVar24 | uVar20 | uVar36 | uVar11 | uVar29) == 0x12)))) ||
             ((uVar24 | uVar20 | uVar35 | uVar36 | uVar41 | uVar11) == 0x12)) {
            uVar33 = *(uint *)(iVar44 + (uVar47 & 0xffffff) * 4);
            uVar22 = *(uint *)(iVar44 + (uVar3 & 0xffffff) * 4);
            iVar2 = (uVar22 & 0xff0000) - (uVar33 & 0xff0000);
            if (iVar2 < 0) {
              iVar2 = -iVar2;
            }
            if (iVar2 < 0x300001) {
              iVar2 = (uVar22 & 0xff00) - (uVar33 & 0xff00);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x701) {
                iVar2 = (uVar22 & 0xff) - (uVar33 & 0xff);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 7) goto LAB_00057f80;
              }
            }
LAB_000589b4:
            local_d4[iVar7 + 2] = uVar14;
          }
          else {
LAB_00057f80:
            if ((((uVar24 | uVar20 | uVar28) == 0xb) ||
                ((uVar24 | uVar20 | uVar36 | uVar8 | uVar29) == 10)) ||
               (((uVar24 | uVar20 | uVar35 | uVar36 | uVar41 | uVar11 | uVar29) == 0x7b ||
                ((((uVar24 | uVar20 | uVar36 | uVar41 | uVar11) == 0xb ||
                  ((uVar24 | uVar20 | uVar35 | uVar36 | uVar41 | uVar8) == 10)) ||
                 ((uVar24 | uVar20 | uVar36 | uVar41 | uVar29) == 10)))))) {
              uVar33 = *(uint *)(iVar44 + (uVar3 & 0xffffff) * 4);
              uVar22 = *(uint *)(iVar44 + (uVar27 & 0xffffff) * 4);
              iVar2 = (uVar22 & 0xff0000) - (uVar33 & 0xff0000);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x300001) {
                iVar2 = (uVar22 & 0xff00) - (uVar33 & 0xff00);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 0x701) {
                  iVar2 = (uVar22 & 0xff) - (uVar33 & 0xff);
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (iVar2 < 7) goto LAB_00057fbc;
                }
              }
              goto LAB_000589b4;
            }
LAB_00057fbc:
            uVar30 = uVar24 | uVar20 | uVar35 | uVar36 | uVar41 | uVar28;
            uVar22 = uVar14;
            uVar33 = uVar3;
            if (((((uVar30 == 0x8f) ||
                  (uVar37 = uVar24 | uVar20 | uVar36 | uVar41 | uVar8 | uVar29,
                  uVar23 == 0x13 || (uVar30 == 0x37 || uVar37 == 0xe))) ||
                 ((uVar22 = uVar3, uVar33 = uVar14, -1 < (int)((uVar20 | uVar28) << 0x1e) ||
                  (((uVar24 | uVar36 | uVar41 | uVar8 | uVar29) == 0x28 ||
                   ((uVar24 | uVar35 | uVar41 | uVar28 | uVar29) == 0xa9)))))) ||
                ((uVar35 | uVar36 | uVar41 | uVar28 | uVar29) == 0xb4)) ||
               ((uVar24 | uVar35 | uVar36 | uVar11 | uVar29) == 0x90)) {
              local_d4[iVar7 + 2] =
                   ((uVar33 >> 8 & 0xff00ff) * 3 + (uVar22 >> 8 & 0xff00ff)) * 0x40 & 0xff00ff00 |
                   (uVar22 & 0xff00ff) + (uVar33 & 0xff00ff) * 3 >> 2 & 0xff00ff;
            }
            else {
              if ((((((uVar24 | uVar20 | uVar28 | uVar29) != 0x4b) &&
                    (uVar22 = uVar24 | uVar20 | uVar35 | uVar36 | uVar41 | uVar11 | uVar29,
                    uVar32 != 0x7e && uVar22 != 0x7b)) &&
                   ((uVar24 | uVar20 | uVar35 | uVar36 | uVar28) != 0x1b)) &&
                  (((uVar24 | uVar20 | uVar41 | uVar28) != 0xb &&
                   (uVar32 != 0x56 &&
                    (uVar32 != 0xde &&
                    (uVar22 != 0xdb &&
                    (uVar22 != 0x4b &&
                    (uVar37 != 10 && (uVar24 | uVar20 | uVar35 | uVar36 | uVar41 | uVar8) != 10)))))
                   ))) && (((((uVar20 | uVar36 | uVar28 | uVar29) != 0x56 &&
                             (((uVar20 | uVar35 | uVar36 | uVar28) != 0x16 &&
                              ((uVar24 | uVar20 | uVar36 | uVar41 | uVar28) != 0x1e)))) &&
                            (uVar23 != 0x12)) &&
                           ((uVar24 | uVar20 | uVar35 | uVar36 | uVar41 | uVar11) != 0x12))))
              goto LAB_000589b4;
              local_d4[iVar7 + 2] =
                   (uVar3 & 0xff00ff) + (uVar14 & 0xff00ff) * 7 >> 3 & 0xff00ff |
                   ((uVar14 >> 8 & 0xff00ff) * 7 + (uVar3 >> 8 & 0xff00ff)) * 0x20 & 0xff00ff00;
            }
          }
          uVar8 = uVar10 << 5;
          uVar22 = uVar42 | uVar8;
          uVar35 = (uVar4 & 1) << 2;
          uVar28 = (uVar6 & 1) << 3;
          uVar20 = (uVar5 & 1) << 6;
          uVar23 = (uVar9 & 1) << 1;
          uVar29 = ((int)uVar4 >> 2 & 1U) << 7;
          uVar24 = (uVar34 & 1) << 4;
          uVar11 = uVar24 | uVar29 | uVar23 | uVar42 | uVar28 | uVar20;
          if ((uVar11 == 0x49) || ((uVar29 | uVar23 | uVar35 | uVar22 | uVar28 | uVar20) == 0x6d)) {
            uVar41 = *(uint *)(iVar44 + (uVar47 & 0xffffff) * 4);
            uVar36 = *(uint *)(iVar44 + (uVar3 & 0xffffff) * 4);
            iVar2 = (uVar36 & 0xff0000) - (uVar41 & 0xff0000);
            if (iVar2 < 0) {
              iVar2 = -iVar2;
            }
            if (iVar2 < 0x300001) {
              iVar2 = (uVar36 & 0xff00) - (uVar41 & 0xff00);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x701) {
                iVar2 = (uVar36 & 0xff) - (uVar41 & 0xff);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 7) goto LAB_00058072;
              }
            }
            uVar41 = (uVar14 & 0xff00ff) * 3 + (uVar46 & 0xff00ff);
            uVar43 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar46 >> 8 & 0xff00ff);
            uVar36 = uVar24 | uVar29 | uVar23 | uVar35 | uVar8 | uVar28 | uVar20;
LAB_000580f8:
            local_c0[iVar7] = (uVar43 & 0x3fc03fc) << 6 | uVar41 >> 2 & 0xff00ff;
          }
          else {
LAB_00058072:
            uVar41 = uVar24 | uVar29 | uVar23 | uVar35 | uVar22 | uVar28;
            if (uVar11 == 0x13 || uVar41 == 0x37) {
              uVar32 = *(uint *)(iVar44 + (uVar27 & 0xffffff) * 4);
              uVar36 = *(uint *)(iVar44 + (uVar46 & 0xffffff) * 4);
              iVar2 = (uVar36 & 0xff0000) - (uVar32 & 0xff0000);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x300001) {
                iVar2 = (uVar36 & 0xff00) - (uVar32 & 0xff00);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 0x701) {
                  iVar2 = (uVar36 & 0xff) - (uVar32 & 0xff);
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (iVar2 < 7) goto LAB_00058ed8;
                }
              }
              uVar41 = (uVar14 & 0xff00ff) * 3 + (uVar47 & 0xff00ff);
              uVar43 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar47 >> 8 & 0xff00ff);
              uVar36 = uVar24 | uVar29 | uVar23 | uVar35 | uVar8 | uVar28 | uVar20;
              goto LAB_000580f8;
            }
LAB_00058ed8:
            uVar32 = uVar23 | uVar42 | uVar28;
            uVar36 = uVar24 | uVar29 | uVar23 | uVar35 | uVar8 | uVar28 | uVar20;
            if ((uVar32 != 0xb) && (uVar36 != 0x4a && uVar36 != 0x1a)) {
              if (((uVar23 | uVar35 | uVar22 | uVar28 | uVar20) == 0x2a) ||
                 (uVar41 == 0x3a || (uVar24 | uVar23 | uVar42 | uVar28 | uVar20) == 10)) {
LAB_00059196:
                local_b0 = *(uint **)(iVar44 + (uVar47 & 0xffffff) * 4);
                local_94 = *(uint *)(iVar44 + (uVar46 & 0xffffff) * 4);
                iVar2 = ((uint)local_b0 & 0xff0000) - (local_94 & 0xff0000);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 0x300001) {
                  uVar33 = (uint)local_b0 & 0xff00;
                  local_78 = local_94 & 0xff00;
LAB_00058f72:
                  iVar2 = uVar33 - local_78;
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (iVar2 < 0x701) {
                    local_68 = (uint)local_b0 & 0xff;
                    uVar30 = local_94 & 0xff;
                    goto LAB_000596a4;
                  }
                }
LAB_00058f8a:
                uVar41 = (uVar14 & 0xff00ff) * 3 + (uVar43 & 0xff00ff);
                uVar43 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar43 >> 8 & 0xff00ff);
              }
              else {
LAB_00059416:
                if ((((((uVar24 | uVar29 | uVar23 | uVar35 | uVar42 | uVar28 | uVar20) == 0x5a) ||
                      ((uVar24 | uVar29 | uVar23 | uVar35 | uVar42 | uVar28) == 0x8a)) ||
                     ((uVar29 | uVar23 | uVar35 | uVar42 | uVar28 | uVar20) == 0x8a)) ||
                    ((((uVar29 | uVar23 | uVar35 | uVar22 | uVar28 | uVar20) == 0x4e ||
                      ((uVar24 | uVar23 | uVar35 | uVar22 | uVar28) == 0xe)) ||
                     (((uVar24 | uVar29 | uVar23 | uVar22 | uVar28 | uVar20) == 0x5a ||
                      (((uVar24 | uVar29 | uVar23 | uVar22 | uVar28) == 0x8a ||
                       ((uVar24 | uVar23 | uVar35 | uVar22 | uVar28 | uVar20) == 0x5a)))))))) ||
                   (((uVar29 | uVar23 | uVar35 | uVar22 | uVar28) == 0x8a ||
                    ((uVar29 | uVar23 | uVar22 | uVar28 | uVar20) == 0x8a)))) goto LAB_00059196;
joined_r0x00059480:
                if (((((uVar23 | uVar42 | uVar28 | uVar20) != 9) &&
                     (uVar33 = uVar29 | uVar23 | uVar42 | uVar28, uVar33 != 0x89)) &&
                    ((uVar24 | uVar23 | uVar35 | uVar42 | uVar28) != 0x19)) &&
                   (uVar30 = uVar24 | uVar23 | uVar22 | uVar28, uVar30 != 0x19)) {
                  if ((((uVar24 | uVar23 | uVar42 | uVar28) == 3) ||
                      (uVar37 = uVar23 | uVar35 | uVar42 | uVar28 | uVar20,
                      uVar37 == 0x43 || uVar33 == 0x83)) ||
                     ((uVar23 | uVar22 | uVar28 | uVar20) == 0x43)) {
                    iVar40 = (uVar14 & 0xff00ff) * 3;
                    iVar2 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar47 >> 8 & 0xff00ff);
                    uVar43 = uVar47;
LAB_00059770:
                    uVar43 = (uVar43 & 0xff00ff) + iVar40;
LAB_00059774:
                    uVar41 = iVar2 << 6;
                    uVar43 = uVar43 >> 2;
                  }
                  else {
                    uVar33 = uVar24 | uVar23 | uVar35 | uVar8 | uVar28 | uVar20;
                    if ((uVar33 == 0x2a) ||
                       (uVar33 == 0xe ||
                        (uVar41 == 0x8f ||
                        (uVar29 | uVar23 | uVar35 | uVar22 | uVar28 | uVar20) == 0xab))) {
                      uVar41 = ((uVar46 >> 8 & 0xff00ff) + (uVar47 >> 8 & 0xff00ff)) * 0x80;
                      uVar43 = (uVar46 & 0xff00ff) + (uVar47 & 0xff00ff) >> 1;
                    }
                    else {
                      if (((((uVar37 != 0x4b) &&
                            ((uVar24 | uVar29 | uVar23 | uVar35 | uVar42 | uVar28) != 0x1b)) &&
                           ((uVar23 | uVar35 | uVar22 | uVar28) != 0xb)) &&
                          (((uVar24 | uVar29 | uVar23 | uVar35 | uVar8 | uVar28) != 10 &&
                           (uVar33 != 10 &&
                            (uVar29 | uVar23 | uVar35 | uVar8 | uVar28 | uVar20) != 10)))) &&
                         (uVar30 != 0x1b && (uVar29 | uVar23 | uVar22 | uVar28 | uVar20) != 0x4b)) {
                        if (((((uVar32 != 8) &&
                              (uVar41 = uVar24 | uVar29 | uVar22 | uVar28 | uVar20, uVar41 != 0x68))
                             && ((uVar33 = uVar24 | uVar29 | uVar23 | uVar22 | uVar20,
                                 uVar33 != 0x62 &&
                                 ((((uVar35 | uVar22 | uVar28 | uVar20) != 0x6c &&
                                   ((uVar23 | uVar35 | uVar22 | uVar20) != 0x66)) &&
                                  ((uVar24 | uVar35 | uVar22 | uVar28) != 0x3c)))))) &&
                            (((uVar24 | uVar23 | uVar35 | uVar22) != 0x36 && (uVar41 != 0xf8)))) &&
                           ((uVar41 = uVar24 | uVar29 | uVar35 | uVar42 | uVar28 | uVar20,
                            uVar33 != 0xf2 &&
                            (((uVar41 != 0xdc &&
                              (uVar33 = uVar24 | uVar29 | uVar23 | uVar35 | uVar42 | uVar20,
                              uVar33 != 0x16 && (uVar41 != 0x1c && uVar33 != 0xd6))) &&
                             (uVar32 != 2)))))) {
                          iVar40 = (uVar47 & 0xff00ff) + (uVar14 & 0xff00ff) * 2;
                          iVar2 = (uVar14 >> 7 & 0x1fe01fe) + (uVar47 >> 8 & 0xff00ff) +
                                  (uVar46 >> 8 & 0xff00ff);
                          uVar43 = uVar46;
                          goto LAB_00059770;
                        }
                        iVar2 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar43 >> 8 & 0xff00ff);
                        uVar43 = (uVar14 & 0xff00ff) * 3 + (uVar43 & 0xff00ff);
                        goto LAB_00059774;
                      }
                      uVar41 = (((uVar46 >> 8 & 0xff00ff) + (uVar47 >> 8 & 0xff00ff)) * 7 +
                               (uVar14 >> 7 & 0x1fe01fe)) * 0x10;
                      uVar43 = ((uVar47 & 0xff00ff) + (uVar46 & 0xff00ff)) * 7 +
                               (uVar14 & 0xff00ff) * 2 >> 4;
                    }
                  }
                  local_c0[iVar7] = uVar43 & 0xff00ff | uVar41 & 0xff00ff00;
                  goto LAB_0005810c;
                }
                uVar43 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar46 >> 8 & 0xff00ff);
                uVar41 = (uVar46 & 0xff00ff) + (uVar14 & 0xff00ff) * 3;
              }
              goto LAB_000580f8;
            }
            local_b0 = *(uint **)(iVar44 + (uVar47 & 0xffffff) * 4);
            local_94 = *(uint *)(iVar44 + (uVar46 & 0xffffff) * 4);
            iVar2 = ((uint)local_b0 & 0xff0000) - (local_94 & 0xff0000);
            if (iVar2 < 0) {
              iVar2 = -iVar2;
            }
            if (iVar2 < 0x300001) {
              uVar33 = (uint)local_b0 & 0xff00;
              local_78 = local_94 & 0xff00;
              iVar2 = uVar33 - local_78;
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x701) {
                local_68 = (uint)local_b0 & 0xff;
                uVar30 = local_94 & 0xff;
                iVar2 = local_68 - uVar30;
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (6 < iVar2) goto LAB_00059114;
                if ((uVar23 | uVar35 | uVar22 | uVar28 | uVar20) != 0x2a) {
                  if (uVar41 != 0x3a && (uVar24 | uVar23 | uVar42 | uVar28 | uVar20) != 10)
                  goto LAB_00059416;
                  goto LAB_00058f72;
                }
LAB_000596a4:
                iVar2 = local_68 - uVar30;
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 7) goto joined_r0x00059480;
                goto LAB_00058f8a;
              }
            }
LAB_00059114:
            local_c0[iVar7] = uVar14;
          }
LAB_0005810c:
          if (((((uVar36 == 0xde) || ((uVar24 | uVar29 | uVar23 | uVar35 | uVar28) == 0x16)) ||
               ((uVar24 | uVar29 | uVar23 | uVar28 | uVar20) == 0x12)) ||
              (((uVar24 | uVar23 | uVar35 | uVar42) == 0x16 ||
               ((uVar24 | uVar23 | uVar42 | uVar28 | uVar20) == 0x12)))) ||
             ((uVar24 | uVar29 | uVar23 | uVar22 | uVar28) == 0x12)) {
            uVar41 = *(uint *)(iVar44 + (uVar27 & 0xffffff) * 4);
            uVar43 = *(uint *)(iVar44 + (uVar46 & 0xffffff) * 4);
            iVar2 = (uVar43 & 0xff0000) - (uVar41 & 0xff0000);
            if (iVar2 < 0) {
              iVar2 = -iVar2;
            }
            if (iVar2 < 0x300001) {
              iVar2 = (uVar43 & 0xff00) - (uVar41 & 0xff00);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x701) {
                iVar2 = (uVar43 & 0xff) - (uVar41 & 0xff);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 7) goto LAB_00058144;
              }
            }
LAB_00058a10:
            local_d4[iVar7] = uVar14;
          }
          else {
LAB_00058144:
            if ((((uVar23 | uVar35 | uVar42 | uVar28) == 0xb) ||
                ((uVar24 | uVar23 | uVar35 | uVar28 | uVar20) == 10)) ||
               (((uVar24 | uVar29 | uVar23 | uVar22 | uVar28 | uVar20) == 0x7b ||
                ((((uVar24 | uVar23 | uVar22 | uVar28) == 0xb ||
                  ((uVar24 | uVar29 | uVar23 | uVar35 | uVar8 | uVar28) == 10)) ||
                 ((uVar24 | uVar23 | uVar8 | uVar28 | uVar20) == 10)))))) {
              uVar41 = *(uint *)(iVar44 + (uVar46 & 0xffffff) * 4);
              uVar43 = *(uint *)(iVar44 + (uVar47 & 0xffffff) * 4);
              iVar2 = (uVar43 & 0xff0000) - (uVar41 & 0xff0000);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x300001) {
                iVar2 = (uVar43 & 0xff00) - (uVar41 & 0xff00);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 0x701) {
                  iVar2 = (uVar43 & 0xff) - (uVar41 & 0xff);
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (iVar2 < 7) goto LAB_00058180;
                }
              }
              goto LAB_00058a10;
            }
LAB_00058180:
            uVar32 = uVar24 | uVar29 | uVar23 | uVar35 | uVar22 | uVar28;
            uVar43 = uVar14;
            uVar41 = uVar46;
            if (((((uVar32 == 0x8f) ||
                  (uVar33 = uVar24 | uVar23 | uVar35 | uVar8 | uVar28 | uVar20,
                  uVar11 == 0x13 || (uVar33 == 0xe || uVar32 == 0x37))) ||
                 ((uVar43 = uVar46, uVar41 = uVar14, -1 < (int)((uVar23 | uVar22) << 0x1e) ||
                  (((uVar24 | uVar35 | uVar8 | uVar28 | uVar20) == 0x28 ||
                   ((uVar29 | uVar35 | uVar22 | uVar28 | uVar20) == 0xa9)))))) ||
                ((uVar24 | uVar29 | uVar35 | uVar22 | uVar20) == 0xb4)) ||
               ((uVar24 | uVar29 | uVar42 | uVar28 | uVar20) == 0x90)) {
              local_d4[iVar7] =
                   ((uVar41 >> 8 & 0xff00ff) * 3 + (uVar43 >> 8 & 0xff00ff)) * 0x40 & 0xff00ff00 |
                   (uVar43 & 0xff00ff) + (uVar41 & 0xff00ff) * 3 >> 2 & 0xff00ff;
            }
            else {
              if ((((((((uVar23 | uVar35 | uVar42 | uVar28 | uVar20) != 0x4b) &&
                      (uVar43 = uVar24 | uVar29 | uVar23 | uVar22 | uVar28 | uVar20,
                      uVar43 != 0x7b && uVar36 != 0x7e)) &&
                     ((uVar24 | uVar29 | uVar23 | uVar35 | uVar42 | uVar28) != 0x1b)) &&
                    (((uVar23 | uVar35 | uVar22 | uVar28) != 0xb &&
                     (uVar36 != 0x56 &&
                      (uVar36 != 0xde &&
                      (uVar43 != 0xdb &&
                      (uVar43 != 0x4b &&
                      (uVar33 != 10 && (uVar24 | uVar29 | uVar23 | uVar35 | uVar8 | uVar28) != 10)))
                      ))))) && ((uVar24 | uVar23 | uVar35 | uVar42 | uVar20) != 0x56)) &&
                  (((uVar24 | uVar29 | uVar23 | uVar35 | uVar42) != 0x16 &&
                   ((uVar24 | uVar23 | uVar35 | uVar22 | uVar28) != 0x1e)))) &&
                 ((uVar11 != 0x12 && ((uVar24 | uVar29 | uVar23 | uVar22 | uVar28) != 0x12))))
              goto LAB_00058a10;
              local_d4[iVar7] =
                   (uVar46 & 0xff00ff) + (uVar14 & 0xff00ff) * 7 >> 3 & 0xff00ff |
                   ((uVar14 >> 8 & 0xff00ff) * 7 + (uVar46 >> 8 & 0xff00ff)) * 0x20 & 0xff00ff00;
            }
          }
          uVar20 = (uVar4 & 1) << 7;
          uVar8 = (uVar34 & 1) << 6;
          uVar43 = ((int)uVar4 >> 2 & 1U) << 5;
          uVar23 = (uVar9 & 1) << 4;
          uVar5 = (uVar5 & 1) << 3;
          uVar4 = ((int)uVar4 >> 5 & 1U) << 2;
          uVar22 = (uVar6 & 1) << 1;
          uVar9 = uVar20 | uVar10 | uVar8 | uVar23 | uVar5 | uVar22;
          if ((uVar9 == 0x49) ||
             ((uVar20 | uVar10 | uVar8 | uVar43 | uVar5 | uVar4 | uVar22) == 0x6d)) {
            uVar6 = *(uint *)(iVar44 + (uVar3 & 0xffffff) * 4);
            uVar27 = *(uint *)(iVar44 + (uVar27 & 0xffffff) * 4);
            iVar2 = (uVar27 & 0xff0000) - (uVar6 & 0xff0000);
            if (iVar2 < 0) {
              iVar2 = -iVar2;
            }
            if (iVar2 < 0x300001) {
              iVar2 = (uVar27 & 0xff00) - (uVar6 & 0xff00);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x701) {
                iVar2 = (uVar27 & 0xff) - (uVar6 & 0xff);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 7) goto LAB_00058234;
              }
            }
            uVar45 = (uVar14 & 0xff00ff) * 3 + (uVar47 & 0xff00ff);
            uVar6 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar47 >> 8 & 0xff00ff);
            uVar27 = uVar20 | uVar8 | uVar43 | uVar23 | uVar5 | uVar4 | uVar22;
LAB_000582b6:
            local_c8[iVar13] = (uVar6 & 0x3fc03fc) << 6 | uVar45 >> 2 & 0xff00ff;
          }
          else {
LAB_00058234:
            uVar6 = uVar20 | uVar10 | uVar43 | uVar23 | uVar5 | uVar4 | uVar22;
            if (uVar6 == 0x37 || uVar9 == 0x13) {
              uVar34 = *(uint *)(iVar44 + (uVar46 & 0xffffff) * 4);
              uVar27 = *(uint *)(iVar44 + (uVar47 & 0xffffff) * 4);
              iVar2 = (uVar27 & 0xff0000) - (uVar34 & 0xff0000);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x300001) {
                iVar2 = (uVar27 & 0xff00) - (uVar34 & 0xff00);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 0x701) {
                  iVar2 = (uVar27 & 0xff) - (uVar34 & 0xff);
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (iVar2 < 7) goto LAB_00058d30;
                }
              }
              uVar45 = (uVar14 & 0xff00ff) * 3 + (uVar3 & 0xff00ff);
              uVar6 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar3 >> 8 & 0xff00ff);
              uVar27 = uVar20 | uVar8 | uVar43 | uVar23 | uVar5 | uVar4 | uVar22;
              goto LAB_000582b6;
            }
LAB_00058d30:
            uVar34 = uVar10 | uVar5 | uVar22;
            uVar27 = uVar20 | uVar8 | uVar43 | uVar23 | uVar5 | uVar4 | uVar22;
            if ((uVar34 != 0xb) && (uVar27 != 0x4a && uVar27 != 0x1a)) {
              if (((uVar10 | uVar8 | uVar43 | uVar5 | uVar4 | uVar22) == 0x2a) ||
                 (uVar6 == 0x3a || (uVar10 | uVar8 | uVar23 | uVar5 | uVar22) == 10)) {
LAB_000591ec:
                local_b4 = *(uint *)(iVar44 + (uVar3 & 0xffffff) * 4);
                uVar11 = *(uint *)(iVar44 + (uVar47 & 0xffffff) * 4);
                iVar2 = (local_b4 & 0xff0000) - (uVar11 & 0xff0000);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 0x300001) {
                  local_b0 = (uint *)(local_b4 & 0xff00);
                  uVar42 = uVar11 & 0xff00;
LAB_00058dc2:
                  iVar2 = (int)local_b0 - uVar42;
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (iVar2 < 0x701) {
                    local_9c = local_b4 & 0xff;
                    local_98 = uVar11 & 0xff;
                    goto LAB_000597f0;
                  }
                }
LAB_00058dd6:
                uVar6 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar45 >> 8 & 0xff00ff);
                uVar45 = (uVar14 & 0xff00ff) * 3 + (uVar45 & 0xff00ff);
              }
              else {
LAB_000592a2:
                if ((((((uVar20 | uVar10 | uVar8 | uVar23 | uVar5 | uVar4 | uVar22) == 0x5a) ||
                      ((uVar20 | uVar10 | uVar23 | uVar5 | uVar4 | uVar22) == 0x8a)) ||
                     ((uVar20 | uVar10 | uVar8 | uVar5 | uVar4 | uVar22) == 0x8a)) ||
                    ((((uVar20 | uVar10 | uVar8 | uVar43 | uVar5 | uVar4 | uVar22) == 0x4e ||
                      ((uVar10 | uVar43 | uVar23 | uVar5 | uVar4 | uVar22) == 0xe)) ||
                     (((uVar20 | uVar10 | uVar8 | uVar43 | uVar23 | uVar5 | uVar22) == 0x5a ||
                      (((uVar20 | uVar10 | uVar43 | uVar23 | uVar5 | uVar22) == 0x8a ||
                       ((uVar10 | uVar8 | uVar43 | uVar23 | uVar5 | uVar4 | uVar22) == 0x5a))))))))
                   || (((uVar20 | uVar10 | uVar43 | uVar5 | uVar4 | uVar22) == 0x8a ||
                       ((uVar20 | uVar10 | uVar8 | uVar43 | uVar5 | uVar22) == 0x8a))))
                goto LAB_000591ec;
joined_r0x000592fa:
                if (((((uVar10 | uVar8 | uVar5 | uVar22) != 9) &&
                     (uVar11 = uVar20 | uVar10 | uVar5 | uVar22, uVar11 != 0x89)) &&
                    ((uVar10 | uVar23 | uVar5 | uVar4 | uVar22) != 0x19)) &&
                   (uVar42 = uVar10 | uVar43 | uVar23 | uVar5 | uVar22, uVar42 != 0x19)) {
                  if ((((uVar10 | uVar23 | uVar5 | uVar22) == 3) ||
                      (uVar24 = uVar10 | uVar8 | uVar5 | uVar4 | uVar22,
                      uVar24 == 0x43 || uVar11 == 0x83)) ||
                     ((uVar10 | uVar8 | uVar43 | uVar5 | uVar22) == 0x43)) {
                    iVar2 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar3 >> 8 & 0xff00ff);
                    uVar45 = (uVar3 & 0xff00ff) + (uVar14 & 0xff00ff) * 3;
LAB_000598b8:
                    uVar6 = iVar2 << 6;
                    uVar45 = uVar45 >> 2;
                  }
                  else {
                    uVar11 = uVar8 | uVar43 | uVar23 | uVar5 | uVar4 | uVar22;
                    if ((uVar11 == 0x2a) ||
                       (uVar11 == 0xe ||
                        (uVar6 == 0x8f ||
                        (uVar20 | uVar10 | uVar8 | uVar43 | uVar5 | uVar4 | uVar22) == 0xab))) {
                      uVar6 = ((uVar3 >> 8 & 0xff00ff) + (uVar47 >> 8 & 0xff00ff)) * 0x80;
                      uVar45 = (uVar47 & 0xff00ff) + (uVar3 & 0xff00ff) >> 1;
                    }
                    else {
                      if (((((uVar24 != 0x4b) &&
                            ((uVar20 | uVar10 | uVar23 | uVar5 | uVar4 | uVar22) != 0x1b)) &&
                           ((uVar10 | uVar43 | uVar5 | uVar4 | uVar22) != 0xb)) &&
                          (((uVar20 | uVar43 | uVar23 | uVar5 | uVar4 | uVar22) != 10 &&
                           (uVar11 != 10 && (uVar20 | uVar8 | uVar43 | uVar5 | uVar4 | uVar22) != 10
                           )))) && (uVar42 != 0x1b &&
                                    (uVar20 | uVar10 | uVar8 | uVar43 | uVar5 | uVar22) != 0x4b)) {
                        if ((((uVar34 == 8) ||
                             (uVar6 = uVar20 | uVar10 | uVar8 | uVar43 | uVar23 | uVar5,
                             uVar6 == 0x68)) ||
                            ((uVar11 = uVar20 | uVar10 | uVar8 | uVar43 | uVar23 | uVar22,
                             uVar11 == 0x62 ||
                             ((((uVar10 | uVar8 | uVar43 | uVar5 | uVar4) == 0x6c ||
                               ((uVar10 | uVar8 | uVar43 | uVar4 | uVar22) == 0x66)) ||
                              ((uVar10 | uVar43 | uVar23 | uVar5 | uVar4) == 0x3c)))))) ||
                           ((((uVar10 | uVar43 | uVar23 | uVar4 | uVar22) == 0x36 || (uVar6 == 0xf8)
                             ) || ((uVar6 = uVar20 | uVar10 | uVar8 | uVar23 | uVar5 | uVar4,
                                   uVar11 == 0xf2 ||
                                   (((uVar6 == 0xdc ||
                                     (uVar11 = uVar20 | uVar10 | uVar8 | uVar23 | uVar4 | uVar22,
                                     uVar11 == 0x16 || (uVar11 == 0xd6 || uVar6 == 0x1c))) ||
                                    (uVar34 == 2)))))))) {
                          iVar2 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar45 >> 8 & 0xff00ff);
                          uVar45 = (uVar14 & 0xff00ff) * 3 + (uVar45 & 0xff00ff);
                        }
                        else {
                          uVar45 = (uVar47 & 0xff00ff) +
                                   (uVar3 & 0xff00ff) + (uVar14 & 0xff00ff) * 2;
                          iVar2 = (uVar14 >> 7 & 0x1fe01fe) + (uVar3 >> 8 & 0xff00ff) +
                                  (uVar47 >> 8 & 0xff00ff);
                        }
                        goto LAB_000598b8;
                      }
                      uVar6 = (((uVar3 >> 8 & 0xff00ff) + (uVar47 >> 8 & 0xff00ff)) * 7 +
                              (uVar14 >> 7 & 0x1fe01fe)) * 0x10;
                      uVar45 = ((uVar3 & 0xff00ff) + (uVar47 & 0xff00ff)) * 7 +
                               (uVar14 & 0xff00ff) * 2 >> 4;
                    }
                  }
                  local_c8[iVar13] = uVar45 & 0xff00ff | uVar6 & 0xff00ff00;
                  goto LAB_000582ca;
                }
                uVar6 = (uVar14 >> 8 & 0xff00ff) * 3 + (uVar47 >> 8 & 0xff00ff);
                uVar45 = (uVar47 & 0xff00ff) + (uVar14 & 0xff00ff) * 3;
              }
              goto LAB_000582b6;
            }
            local_b4 = *(uint *)(iVar44 + (uVar3 & 0xffffff) * 4);
            uVar11 = *(uint *)(iVar44 + (uVar47 & 0xffffff) * 4);
            iVar2 = (local_b4 & 0xff0000) - (uVar11 & 0xff0000);
            if (iVar2 < 0) {
              iVar2 = -iVar2;
            }
            if (iVar2 < 0x300001) {
              local_b0 = (uint *)(local_b4 & 0xff00);
              uVar42 = uVar11 & 0xff00;
              iVar2 = (int)local_b0 - uVar42;
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x701) {
                local_9c = local_b4 & 0xff;
                local_98 = uVar11 & 0xff;
                iVar2 = local_9c - local_98;
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (6 < iVar2) goto LAB_00059126;
                if ((uVar10 | uVar8 | uVar43 | uVar5 | uVar4 | uVar22) != 0x2a) {
                  if (uVar6 != 0x3a && (uVar10 | uVar8 | uVar23 | uVar5 | uVar22) != 10)
                  goto LAB_000592a2;
                  goto LAB_00058dc2;
                }
LAB_000597f0:
                iVar2 = local_9c - local_98;
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 7) goto joined_r0x000592fa;
                goto LAB_00058dd6;
              }
            }
LAB_00059126:
            local_c8[iVar13] = uVar14;
          }
LAB_000582ca:
          if (((((uVar27 == 0xde) || ((uVar20 | uVar23 | uVar5 | uVar4 | uVar22) == 0x16)) ||
               ((uVar20 | uVar8 | uVar23 | uVar5 | uVar22) == 0x12)) ||
              (((uVar10 | uVar23 | uVar4 | uVar22) == 0x16 ||
               ((uVar10 | uVar8 | uVar23 | uVar5 | uVar22) == 0x12)))) ||
             ((uVar20 | uVar10 | uVar43 | uVar23 | uVar5 | uVar22) == 0x12)) {
            uVar46 = *(uint *)(iVar44 + (uVar46 & 0xffffff) * 4);
            uVar45 = *(uint *)(iVar44 + (uVar47 & 0xffffff) * 4);
            iVar2 = (uVar45 & 0xff0000) - (uVar46 & 0xff0000);
            if (iVar2 < 0) {
              iVar2 = -iVar2;
            }
            if (iVar2 < 0x300001) {
              iVar2 = (uVar45 & 0xff00) - (uVar46 & 0xff00);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x701) {
                iVar2 = (uVar45 & 0xff) - (uVar46 & 0xff);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 7) goto LAB_00058302;
              }
            }
LAB_00058a68:
            local_c8[iVar7] = uVar14;
          }
          else {
LAB_00058302:
            if ((((uVar10 | uVar5 | uVar4 | uVar22) == 0xb) ||
                ((uVar8 | uVar23 | uVar5 | uVar4 | uVar22) == 10)) ||
               (((uVar20 | uVar10 | uVar8 | uVar43 | uVar23 | uVar5 | uVar22) == 0x7b ||
                ((((uVar10 | uVar43 | uVar23 | uVar5 | uVar22) == 0xb ||
                  ((uVar20 | uVar43 | uVar23 | uVar5 | uVar4 | uVar22) == 10)) ||
                 ((uVar8 | uVar43 | uVar23 | uVar5 | uVar22) == 10)))))) {
              uVar46 = *(uint *)(iVar44 + (uVar47 & 0xffffff) * 4);
              uVar45 = *(uint *)(iVar44 + (uVar3 & 0xffffff) * 4);
              iVar2 = (uVar45 & 0xff0000) - (uVar46 & 0xff0000);
              if (iVar2 < 0) {
                iVar2 = -iVar2;
              }
              if (iVar2 < 0x300001) {
                iVar2 = (uVar45 & 0xff00) - (uVar46 & 0xff00);
                if (iVar2 < 0) {
                  iVar2 = -iVar2;
                }
                if (iVar2 < 0x701) {
                  iVar2 = (uVar45 & 0xff) - (uVar46 & 0xff);
                  if (iVar2 < 0) {
                    iVar2 = -iVar2;
                  }
                  if (iVar2 < 7) goto LAB_0005833e;
                }
              }
              goto LAB_00058a68;
            }
LAB_0005833e:
            uVar45 = uVar20 | uVar10 | uVar43 | uVar23 | uVar5 | uVar4 | uVar22;
            if ((uVar45 == 0x8f) ||
               (uVar46 = uVar8 | uVar43 | uVar23 | uVar5 | uVar4 | uVar22,
               uVar9 == 0x13 || (uVar46 == 0xe || uVar45 == 0x37))) {
              uVar45 = (uVar47 & 0xff00ff) * 3;
              uVar22 = uVar14 & 0xff00ff;
              uVar8 = uVar14;
LAB_00058382:
              local_c8[iVar7] =
                   ((uVar47 >> 8 & 0xff00ff) * 3 + (uVar8 >> 8 & 0xff00ff)) * 0x40 & 0xff00ff00 |
                   uVar22 + uVar45 >> 2 & 0xff00ff;
            }
            else {
              if (((-1 < (int)((uVar10 | uVar22) << 0x1e)) ||
                  ((uVar8 | uVar43 | uVar23 | uVar5 | uVar4) == 0x28)) ||
                 (((uVar20 | uVar10 | uVar8 | uVar43 | uVar5 | uVar4) == 0xa9 ||
                  (((uVar20 | uVar10 | uVar8 | uVar43 | uVar23 | uVar4) == 0xb4 ||
                   ((uVar20 | uVar10 | uVar8 | uVar23 | uVar5) == 0x90)))))) {
                uVar45 = uVar47 & 0xff00ff;
                uVar22 = (uVar14 & 0xff00ff) * 3;
                uVar8 = uVar47;
                uVar47 = uVar14;
                goto LAB_00058382;
              }
              if ((((((uVar10 | uVar8 | uVar5 | uVar4 | uVar22) != 0x4b) &&
                    (uVar45 = uVar20 | uVar10 | uVar8 | uVar43 | uVar23 | uVar5 | uVar22,
                    uVar45 != 0x7b && uVar27 != 0x7e)) &&
                   ((uVar20 | uVar10 | uVar23 | uVar5 | uVar4 | uVar22) != 0x1b)) &&
                  (((uVar10 | uVar43 | uVar5 | uVar4 | uVar22) != 0xb &&
                   (uVar27 != 0x56 &&
                    (uVar27 != 0xde &&
                    (uVar45 != 0xdb &&
                    (uVar45 != 0x4b &&
                    (uVar46 != 10 && (uVar20 | uVar43 | uVar23 | uVar5 | uVar4 | uVar22) != 10))))))
                  )) && (((((uVar10 | uVar8 | uVar23 | uVar4 | uVar22) != 0x56 &&
                           (((uVar20 | uVar10 | uVar23 | uVar4 | uVar22) != 0x16 &&
                            ((uVar10 | uVar43 | uVar23 | uVar5 | uVar4 | uVar22) != 0x1e)))) &&
                          (uVar9 != 0x12)) &&
                         ((uVar20 | uVar10 | uVar43 | uVar23 | uVar5 | uVar22) != 0x12))))
              goto LAB_00058a68;
              local_c8[iVar7] =
                   (uVar14 & 0xff00ff) * 7 + (uVar47 & 0xff00ff) >> 3 & 0xff00ff |
                   ((uVar14 >> 8 & 0xff00ff) * 7 + (uVar47 >> 8 & 0xff00ff)) * 0x20 & 0xff00ff00;
            }
          }
          local_d4[iVar13] = uVar14;
          local_c4 = local_c4 + 1;
          local_c8 = local_c8 + 3;
          local_d4 = local_d4 + 3;
          local_c0 = local_c0 + 3;
          local_a4 = local_a4 + 1;
        } while (iVar15 != local_c4);
      }
      local_54 = (uint *)((int)local_54 + iVar12);
      local_58 = local_58 + 1;
      local_50 = (uint *)((int)local_50 + iVar16 * 3);
    } while (local_58 < iVar1);
  }
  return 0;
}
