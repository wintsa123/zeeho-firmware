// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41549306、FUN_4154042e、FUN_41549d8e、FUN_4153f816、FUN_41540362，操作全局量 LAB_41540be0、LAB_41540d78，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_41540b0a
// 地址：0x41540b0a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41540b0a(int *param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  ushort uVar1;
  char cVar2;
  undefined2 uVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  ushort *puVar9;
  short *psVar10;
  int iVar11;
  undefined2 uVar12;
  ushort uVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  ushort uVar21;
  int *piVar22;
  uint uVar23;
  uint uVar24;
  int *piVar25;
  short *psVar26;
  int iVar27;
  ushort *puVar28;
  ushort *puVar29;
  int iVar30;
  uint local_8c;
  uint local_84;
  uint local_78;
  uint local_64;
  ushort *local_48;
  undefined1 auStack_30 [2];
  ushort local_2e;
  uint local_2c [2];

  param_5 = param_5 + 1;
  if (100 < param_5) {
    uVar6 = FUN_41549306(0xffff);
    return uVar6;
  }
  if (param_2 < *(ushort *)(param_1 + 0xc)) {
    piVar14 = (int *)(param_2 * 0xc + param_1[10]);
    uVar3 = *(undefined2 *)((int)piVar14 + 6);
    iVar20 = piVar14[1];
    for (uVar13 = 0; uVar13 < *(ushort *)(piVar14 + 2); uVar13 = uVar13 + 1) {
      iVar27 = (uint)uVar13 * 0x48;
      iVar15 = *piVar14;
      iVar30 = iVar15 + iVar27;
      switch((short)iVar20) {
      case 1:
        if (param_4 != 0) {
          piVar16 = (int *)*param_1;
          uVar6 = FUN_4154042e(piVar16,*(int *)(param_3 + 0xc) * 0x14 + *(int *)(param_3 + 0x14),
                               uVar3,local_2c);
          if ((uVar6 == 0) &&
             (uVar6 = FUN_41549d8e(iVar30 + 8,
                                   *(undefined2 *)
                                    (*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0xc) * 0x14),
                                   &local_2e), uVar6 == 0)) {
            if (*(char *)(iVar30 + 0x14) == '\x01') {
              uVar19 = *(int *)(*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0xc) * 0x14) +
                       (uint)*(ushort *)(iVar15 + iVar27) & 0xffff;
            }
            else {
              if ((*(char *)(iVar30 + 0x14) != '\x02') ||
                 ((uint)*(ushort *)(iVar30 + 4) <= (uint)local_2e)) goto LAB_41540be0;
              uVar19 = (uint)*(ushort *)(*(int *)(iVar15 + iVar27) + (uint)local_2e * 2);
            }
            uVar6 = FUN_4153f816(param_3,uVar19,param_5 == 1);
            if (uVar6 == 0) {
LAB_41540d78:
              if (piVar16 == (int *)0x0) {
                return 0;
              }
              if (*piVar16 == 0) {
                return 0;
              }
              uVar6 = FUN_41540362(piVar16,uVar19,local_2c[0] & 0xffff);
              if (uVar6 == 0) {
                return 0;
              }
              if (uVar6 == 0xffff) {
                return 0;
              }
            }
          }
          goto LAB_41540c12;
        }
        break;
      case 2:
        if (param_4 != 0) {
          piVar16 = (int *)*param_1;
          uVar23 = FUN_4154042e(piVar16,*(int *)(param_3 + 0xc) * 0x14 + *(int *)(param_3 + 0x14),
                                uVar3,local_2c);
          if ((uVar23 == 0) &&
             (uVar23 = FUN_41549d8e(iVar30 + 4,
                                    *(undefined2 *)
                                     (*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0xc) * 0x14),
                                    &local_2e), uVar23 == 0)) {
            uVar6 = (uint)local_2e;
            if (*(ushort *)(iVar30 + 0x12) <= uVar6) {
LAB_41540be0:
              uVar7 = 0x1570;
LAB_41540be4:
              uVar6 = FUN_41549306(uVar7);
              goto LAB_41540c12;
            }
            iVar30 = *(int *)(*(int *)(iVar15 + iVar27) + uVar6 * 8);
            uVar19 = (uint)*(ushort *)(*(int *)(iVar15 + iVar27) + uVar6 * 8 + 4);
            uVar23 = FUN_4153f6e4(param_3,1,uVar19,iVar30,0xffff,0xffff);
            if (uVar23 == 0) {
              if (piVar16 == (int *)0x0) {
                return 0;
              }
              if (*piVar16 == 0) {
                return 0;
              }
              uVar24 = 0;
              if ((short)local_2c[0] == 4) {
                local_2c[0] = CONCAT22(local_2c[0]._2_2_,2);
              }
              for (; (uVar24 & 0xffff) < uVar19; uVar24 = uVar24 + 1) {
                uVar6 = FUN_41540362(piVar16,*(undefined2 *)(iVar30 + uVar24 * 2),
                                     local_2c[0] & 0xffff);
                if ((uVar6 != 0) && (uVar6 != 0xffff)) goto LAB_41540c12;
              }
            }
          }
          goto LAB_41540cc4;
        }
        break;
      case 3:
        if (param_4 != 0) {
          piVar16 = (int *)*param_1;
          uVar23 = FUN_4154042e(piVar16,*(int *)(param_3 + 0xc) * 0x14 + *(int *)(param_3 + 0x14),
                                uVar3,local_2c);
          if ((uVar23 == 0) &&
             (uVar23 = FUN_41549d8e(iVar30 + 4,
                                    *(undefined2 *)
                                     (*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0xc) * 0x14),
                                    &local_2e), uVar23 == 0)) {
            iVar18 = *(int *)(*(int *)(iVar15 + iVar27) + (uint)local_2e * 8);
            iVar30 = 0;
            if ((code *)param_1[2] != (code *)0x0) {
              iVar30 = (*(code *)param_1[2])
                                 (*(undefined4 *)(param_3 + 0x10),
                                  *(undefined2 *)
                                   (*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0xc) * 0x14),
                                  *(undefined2 *)
                                   (*(int *)(iVar15 + iVar27) + (uint)local_2e * 8 + 4),iVar18,
                                  param_1[1]);
            }
            uVar19 = (uint)*(ushort *)(iVar18 + iVar30 * 2);
            uVar23 = FUN_4153f816(param_3,uVar19,param_5 == 1);
            if (uVar23 == 0) goto LAB_41540d78;
          }
          goto LAB_41540cc4;
        }
        break;
      case 4:
        piVar16 = (int *)*param_1;
        uVar23 = FUN_4154042e(piVar16,*(int *)(param_3 + 0xc) * 0x14 + *(int *)(param_3 + 0x14),
                              uVar3,local_2c);
        if (uVar23 == 0) {
          if ((local_2c[0] & 0xffff) == 8) {
            bVar5 = true;
          }
          else if ((local_2c[0] & 0xff00) == 0) {
            bVar5 = false;
          }
          else {
            bVar5 = true;
          }
          uVar23 = FUN_41549d8e(iVar30 + 4,
                                *(undefined2 *)
                                 (*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0xc) * 0x14),
                                &local_2e);
          if (uVar23 == 0) {
            uVar6 = (uint)local_2e;
            if (*(ushort *)(iVar30 + 0x12) <= uVar6) goto LAB_41540be0;
            piVar22 = *(int **)(*(int *)(iVar15 + iVar27) + uVar6 * 8);
            piVar25 = piVar22 + (uint)*(ushort *)(*(int *)(iVar15 + iVar27) + uVar6 * 8 + 4) * 2;
            for (; piVar22 != piVar25; piVar22 = piVar22 + 2) {
              uVar6 = *(uint *)(param_3 + 0xc);
              if (*(ushort *)((int)piVar22 + 6) + uVar6 <= *(uint *)(param_3 + 4)) {
                iVar15 = *piVar22;
                if ((param_4 != 0xffff) && (param_4 < *(ushort *)((int)piVar22 + 6))) break;
                uVar19 = 1;
                bVar4 = bVar5;
                while( true ) {
                  uVar6 = uVar6 + 1 & 0xffff;
                  if (*(ushort *)((int)piVar22 + 6) <= uVar19) {
                    if ((piVar16 != (int *)0x0) && (*piVar16 != 0)) {
                      uVar12 = (short)iVar20;
                      if (bVar4) {
                        uVar12 = 8;
                      }
                      uVar23 = FUN_41540362(piVar16,(short)piVar22[1],uVar12);
                      if ((uVar23 != 0) && (uVar23 != 0xffff)) {
                        return uVar23;
                      }
                    }
                    if (uVar6 != uVar19 + *(int *)(param_3 + 0xc)) {
                      uVar7 = FUN_4153f840(param_3);
                      uVar23 = FUN_4153f7ba(param_3,(short)piVar22[1],0xffff,uVar7);
                      if (uVar23 != 0) goto LAB_41540cc4;
                      uVar19 = 0;
                      goto LAB_41540f08;
                    }
                    if (*(short *)(*(int *)(param_3 + 0xc) * 0x14 + *(int *)(param_3 + 0x14) + 0xe)
                        == 0) {
                      uVar7 = FUN_4153f840(param_3);
                    }
                    else {
                      uVar7 = 0xffff;
                    }
                    uVar6 = FUN_4153f6e4(param_3,uVar19,1,piVar22 + 1,0xffff,uVar7);
                    goto LAB_41540c12;
                  }
                  while( true ) {
                    uVar23 = FUN_4154042e(piVar16,*(int *)(param_3 + 0x14) + uVar6 * 0x14,uVar3);
                    if (uVar23 == 0) break;
                    if (uVar23 != 0xffff) goto LAB_41540cc4;
                    if ((*(ushort *)((int)piVar22 + 6) + uVar6) - uVar19 == *(int *)(param_3 + 4))
                    goto LAB_41540fae;
                    uVar6 = uVar6 + 1 & 0xffff;
                  }
                  if (((short)local_2c[0] != 8) && ((local_2c[0] & 0xff00) == 0)) {
                    bVar4 = false;
                  }
                  if (*(uint *)(*(int *)(param_3 + 0x14) + uVar6 * 0x14) !=
                      (uint)*(ushort *)(iVar15 + (uVar19 + 0x7fffffff) * 2)) break;
                  uVar19 = uVar19 + 1 & 0xffff;
                }
              }
LAB_41540fae:
            }
LAB_41540e22:
            uVar23 = 0xffff;
          }
        }
        goto LAB_41540cc4;
      case 5:
        cVar2 = *(char *)(iVar30 + 0x20);
        if (cVar2 == '\x02') {
          iVar18 = *param_1;
          local_2c[0] = FUN_4154042e(iVar18,*(int *)(param_3 + 0xc) * 0x14 +
                                            *(int *)(param_3 + 0x14),uVar3,&local_2e);
          uVar23 = local_2c[0];
          if (local_2c[0] == 0) {
            local_2c[0] = FUN_41549d8e(iVar30 + 4,
                                       *(undefined2 *)
                                        (*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0xc) * 0x14),
                                       auStack_30);
            uVar23 = local_2c[0];
            if (local_2c[0] == 0) {
              if (*(ushort *)(iVar30 + 0x1e) == 0) break;
              puVar28 = (ushort *)FUN_415492c2((uint)*(ushort *)(iVar30 + 0x1e) << 1,local_2c);
              uVar23 = local_2c[0];
              if (local_2c[0] != 0) goto LAB_41540cc4;
              local_2c[0] = FUN_4154a08a(iVar30 + 0x10,
                                         *(undefined2 *)
                                          (*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0xc) * 0x14
                                          ),puVar28,0);
              if ((local_2c[0] == 0) || (local_2c[0] == 0xffff)) {
                piVar16 = (int *)(*(int *)(iVar15 + iVar27) + (uint)*puVar28 * 8);
                if (piVar16 == (int *)0x0) {
                  local_2c[0] = FUN_41549306(0x1570);
                }
                else {
                  local_8c = 0;
                  for (uVar21 = 0; uVar21 < *(ushort *)(piVar16 + 1); uVar21 = uVar21 + 1) {
                    iVar15 = *piVar16 + (uint)uVar21 * 0xc;
                    if (((param_4 == 0xffff) || (*(ushort *)(iVar15 + 8) <= param_4)) &&
                       (uVar6 = *(uint *)(param_3 + 0xc),
                       *(ushort *)(iVar15 + 8) + uVar6 <= *(uint *)(param_3 + 4))) {
                      iVar27 = *(int *)(*piVar16 + (uint)uVar21 * 0xc);
                      uVar23 = 1;
                      while( true ) {
                        if (*(ushort *)(iVar15 + 8) <= uVar23) {
                          local_2c[0] = FUN_41541c02(param_1,(uint)*(ushort *)(iVar15 + 8),
                                                     *(undefined2 *)(iVar15 + 10),
                                                     *(undefined4 *)(iVar15 + 4),param_3,param_5);
                          goto LAB_41541166;
                        }
                        while( true ) {
                          uVar6 = uVar6 + 1 & 0xffff;
                          local_2c[0] = FUN_4154042e(iVar18,*(int *)(param_3 + 0x14) + uVar6 * 0x14,
                                                     uVar3,&local_2e);
                          if (local_2c[0] == 0) break;
                          if (local_2c[0] != 0xffff) goto LAB_41541166;
                          if ((int)((*(ushort *)(iVar15 + 8) + uVar6) - uVar23) <
                              *(int *)(param_3 + 4)) goto LAB_4154123e;
                        }
                        if (local_8c < uVar23) {
                          local_2c[0] = FUN_4154a08a(iVar30 + 0x10,
                                                     *(undefined2 *)
                                                      (*(int *)(param_3 + 0x14) + uVar6 * 0x14),
                                                     puVar28 + uVar23);
                          if ((local_2c[0] != 0) && (local_2c[0] != 0xffff)) goto LAB_41541166;
                          local_8c = uVar23;
                        }
                        if (*(ushort *)(iVar27 + uVar23 * 2 + -2) != puVar28[uVar23]) break;
                        uVar23 = uVar23 + 1 & 0xffff;
                      }
                    }
LAB_4154123e:
                  }
                  local_2c[0] = 0xffff;
                }
              }
              else if (puVar28 == (ushort *)0x0) goto LAB_4154125e;
LAB_41541166:
              FUN_415492fe(puVar28);
LAB_4154125e:
              uVar23 = local_2c[0];
            }
          }
        }
        else if (cVar2 == '\x03') {
          iVar18 = *param_1;
          uVar23 = FUN_4154042e(iVar18,*(int *)(param_3 + 0xc) * 0x14 + *(int *)(param_3 + 0x14),
                                uVar3,local_2c);
          if (uVar23 == 0) {
            if (((param_4 == 0xffff) || (*(ushort *)(iVar30 + 8) <= param_4)) &&
               (uVar19 = *(uint *)(param_3 + 0xc),
               *(ushort *)(iVar30 + 8) + uVar19 <= *(uint *)(param_3 + 4))) {
              iVar15 = *(int *)(iVar15 + iVar27);
              for (uVar24 = 1; uVar6 = (uint)*(ushort *)(iVar30 + 8), uVar24 < uVar6;
                  uVar24 = uVar24 + 1 & 0xffff) {
                while( true ) {
                  uVar19 = uVar19 + 1 & 0xffff;
                  uVar23 = FUN_4154042e(iVar18,*(int *)(param_3 + 0x14) + uVar19 * 0x14,uVar3);
                  if (uVar23 == 0) break;
                  if ((uVar23 != 0xffff) ||
                     ((*(ushort *)(iVar30 + 8) + uVar19) - uVar24 == *(int *)(param_3 + 4)))
                  goto LAB_41540cc4;
                }
                uVar23 = FUN_41549d8e(uVar24 * 0xc + iVar15,
                                      *(undefined2 *)(*(int *)(param_3 + 0x14) + uVar19 * 0x14),
                                      &local_2e);
                if (uVar23 != 0) goto LAB_41540cc4;
              }
              uVar12 = *(undefined2 *)(iVar30 + 10);
              iVar15 = *(int *)(iVar30 + 4);
LAB_415410b8:
              uVar6 = FUN_41541c02(param_1,uVar6,uVar12,iVar15,param_3,param_5);
              goto LAB_41540c12;
            }
            break;
          }
        }
        else {
          if (cVar2 != '\x01') {
LAB_41541330:
            uVar7 = 0x157f;
            goto LAB_41540be4;
          }
          iVar18 = *param_1;
          uVar23 = FUN_4154042e(iVar18,*(int *)(param_3 + 0xc) * 0x14 + *(int *)(param_3 + 0x14),
                                uVar3,local_2c);
          if (uVar23 == 0) {
            uVar23 = FUN_41549d8e(iVar30 + 4,
                                  *(undefined2 *)
                                   (*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0xc) * 0x14),
                                  &local_2e);
            if (uVar23 == 0) {
              piVar16 = *(int **)(*(int *)(iVar15 + iVar27) + (uint)local_2e * 8);
              piVar25 = piVar16 + (uint)*(ushort *)
                                         (*(int *)(iVar15 + iVar27) + (uint)local_2e * 8 + 4) * 3;
              for (; piVar25 != piVar16; piVar16 = piVar16 + 3) {
                if (((param_4 == 0xffff) || (*(ushort *)(piVar16 + 2) <= param_4)) &&
                   (uVar19 = *(uint *)(param_3 + 0xc),
                   *(ushort *)(piVar16 + 2) + uVar19 <= *(uint *)(param_3 + 4))) {
                  uVar24 = 1;
                  while( true ) {
                    uVar6 = (uint)*(ushort *)(piVar16 + 2);
                    if (uVar6 <= uVar24) {
                      uVar12 = *(undefined2 *)((int)piVar16 + 10);
                      iVar15 = piVar16[1];
                      goto LAB_415410b8;
                    }
                    while( true ) {
                      uVar19 = uVar19 + 1 & 0xffff;
                      uVar23 = FUN_4154042e(iVar18,*(int *)(param_3 + 0x14) + uVar19 * 0x14,uVar3);
                      if (uVar23 == 0) break;
                      if (uVar23 != 0xffff) goto LAB_41540cc4;
                      if ((*(ushort *)(piVar16 + 2) + uVar19) - uVar24 == *(int *)(param_3 + 4))
                      goto LAB_415410c0;
                    }
                    if (*(uint *)(*(int *)(param_3 + 0x14) + uVar19 * 0x14) !=
                        (uint)*(ushort *)(*piVar16 + (uVar24 + 0x7fffffff) * 2)) break;
                    uVar24 = uVar24 + 1 & 0xffff;
                  }
                }
LAB_415410c0:
              }
              goto LAB_41540e22;
            }
          }
        }
        goto LAB_41540cc4;
      case 6:
        cVar2 = *(char *)(iVar30 + 0x3c);
        if (cVar2 == '\x02') {
          iVar18 = *param_1;
          local_2c[0] = FUN_4154042e(iVar18,*(int *)(param_3 + 0xc) * 0x14 +
                                            *(int *)(param_3 + 0x14),uVar3,&local_2e);
          uVar23 = local_2c[0];
          if (local_2c[0] == 0) {
            local_2c[0] = FUN_41549d8e(iVar30 + 4,
                                       *(undefined2 *)
                                        (*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0xc) * 0x14),
                                       auStack_30);
            uVar23 = local_2c[0];
            if (local_2c[0] == 0) {
              if (*(short *)(iVar30 + 0x3a) == 0) break;
              puVar28 = (ushort *)FUN_415492c2((uint)*(ushort *)(iVar30 + 0x36) << 1,local_2c);
              uVar23 = local_2c[0];
              if (local_2c[0] != 0) goto LAB_41540cc4;
              puVar9 = (ushort *)FUN_415492c2((uint)*(ushort *)(iVar30 + 0x3a) << 1,local_2c);
              if (local_2c[0] == 0) {
                psVar10 = (short *)FUN_415492c2((uint)*(ushort *)(iVar30 + 0x38) << 1,local_2c);
                if (local_2c[0] == 0) {
                  local_2c[0] = FUN_4154a08a(iVar30 + 0x1c,
                                             *(undefined2 *)
                                              (*(int *)(param_3 + 0x14) +
                                              *(int *)(param_3 + 0xc) * 0x14),puVar9);
                  if ((local_2c[0] != 0) && (local_2c[0] != 0xffff)) {
                    if (psVar10 != (short *)0x0) goto LAB_41541894;
                    goto LAB_4154189a;
                  }
                  piVar16 = (int *)(*(int *)(iVar15 + iVar27) + (uint)*puVar9 * 8);
                  if (piVar16 == (int *)0x0) {
                    local_2c[0] = FUN_41549306(0x1570);
                  }
                  else {
                    local_78 = 0;
                    local_64 = 1;
                    local_8c = 0;
                    for (uVar21 = 0; uVar21 < *(ushort *)(piVar16 + 1); uVar21 = uVar21 + 1) {
                      iVar15 = *piVar16 + (uint)uVar21 * 0x18;
                      uVar6 = (uint)*(ushort *)(iVar15 + 0x12);
                      if ((param_4 == 0xffff) || (uVar6 <= param_4)) {
                        uVar19 = (uint)*(ushort *)(iVar15 + 0x10);
                        uVar23 = *(uint *)(param_3 + 0x10);
                        if ((uVar19 <= uVar23) &&
                           (uVar24 = (uint)*(ushort *)(iVar15 + 0x14),
                           uVar6 + uVar24 + *(int *)(param_3 + 0xc) <= *(uint *)(param_3 + 4))) {
                          iVar27 = *(int *)(iVar15 + 4);
                          iVar11 = *(int *)(iVar15 + 8);
                          uVar7 = *(undefined4 *)(iVar15 + 0xc);
                          uVar12 = *(undefined2 *)(iVar15 + 0x16);
                          if (uVar19 == 0) {
LAB_41541712:
                            uVar19 = *(uint *)(param_3 + 0xc);
                            uVar23 = 1;
                            while( true ) {
                              uVar19 = uVar19 + 1 & 0xffff;
                              uVar8 = uVar23 & 0xffff;
                              if (uVar6 <= uVar8) break;
                              while( true ) {
                                local_2c[0] = FUN_4154042e(iVar18,*(int *)(param_3 + 0x14) +
                                                                  uVar19 * 0x14,uVar3,&local_2e);
                                if (local_2c[0] == 0) break;
                                if (local_2c[0] != 0xffff) goto LAB_415416e6;
                                if (((uVar19 + uVar6) - uVar23) + uVar24 == *(int *)(param_3 + 4))
                                goto LAB_4154185c;
                                uVar19 = uVar19 + 1 & 0xffff;
                              }
                              if (local_64 <= uVar8) {
                                local_2c[0] = FUN_4154a08a(iVar30 + 0x1c,
                                                           *(undefined2 *)
                                                            (*(int *)(param_3 + 0x14) +
                                                            uVar19 * 0x14),puVar9 + uVar23);
                                local_64 = uVar8;
                                if ((local_2c[0] != 0) && (local_2c[0] != 0xffff))
                                goto LAB_415416e6;
                              }
                              if (puVar9[uVar23] != *(ushort *)(iVar27 + -2 + uVar23 * 2))
                              goto LAB_4154185c;
                              uVar23 = uVar23 + 1;
                            }
                            uVar23 = 0;
                            psVar26 = psVar10;
                            while( true ) {
                              uVar8 = uVar23 & 0xffff;
                              if (uVar24 <= uVar8) {
                                local_2c[0] = FUN_41541c02(param_1,uVar6,uVar12,uVar7,param_3,
                                                           param_5);
                                goto LAB_415416e6;
                              }
                              while( true ) {
                                local_2c[0] = FUN_4154042e(iVar18,*(int *)(param_3 + 0x14) +
                                                                  uVar19 * 0x14,uVar3,&local_2e);
                                if (local_2c[0] == 0) break;
                                if (local_2c[0] != 0xffff) goto LAB_415416e6;
                                if ((uVar19 + uVar24) - uVar23 == *(int *)(param_3 + 4))
                                goto LAB_4154185c;
                                uVar19 = uVar19 + 1 & 0xffff;
                              }
                              if (local_78 <= uVar8) {
                                local_2c[0] = FUN_4154a08a(iVar30 + 0x28,
                                                           *(undefined2 *)
                                                            (*(int *)(param_3 + 0x14) +
                                                            uVar19 * 0x14),psVar26);
                                local_78 = uVar8;
                                if ((local_2c[0] != 0) && (local_2c[0] != 0xffff))
                                goto LAB_415416e6;
                              }
                              iVar15 = uVar23 * 2;
                              uVar23 = uVar23 + 1;
                              if (*psVar26 != *(short *)(iVar11 + iVar15)) break;
                              uVar19 = uVar19 + 1 & 0xffff;
                              psVar26 = psVar26 + 1;
                            }
                          }
                          else {
                            local_48 = (ushort *)(*(int *)(*piVar16 + (uint)uVar21 * 0x18) + -2);
                            uVar8 = uVar19;
                            puVar29 = puVar28;
                            do {
                              uVar17 = uVar19 - uVar8 & 0xffff;
                              if (uVar8 == 0) goto LAB_41541712;
                              while( true ) {
                                uVar23 = uVar23 - 1 & 0xffff;
                                local_2c[0] = FUN_4154042e(iVar18,*(int *)(param_3 + 0x18) +
                                                                  uVar23 * 0x14,uVar3,&local_2e);
                                if (local_2c[0] == 0) break;
                                if (local_2c[0] != 0xffff) goto LAB_415416e6;
                                if (uVar23 + 1 == uVar8) goto LAB_4154185c;
                              }
                              if (local_8c <= uVar17) {
                                local_2c[0] = FUN_4154a08a(iVar30 + 0x10,
                                                           *(undefined2 *)
                                                            (*(int *)(param_3 + 0x18) +
                                                            uVar23 * 0x14),puVar29);
                                local_8c = uVar17;
                                if ((local_2c[0] != 0) && (local_2c[0] != 0xffff))
                                goto LAB_415416e6;
                              }
                              uVar8 = uVar8 - 1;
                              local_48 = local_48 + 1;
                              uVar1 = *puVar29;
                              puVar29 = puVar29 + 1;
                            } while (*local_48 == uVar1);
                          }
                        }
                      }
LAB_4154185c:
                    }
                    local_2c[0] = 0xffff;
                  }
LAB_415416e6:
                  if (psVar10 != (short *)0x0) {
LAB_41541894:
                    FUN_415492fe(psVar10);
                    goto LAB_4154189a;
                  }
                }
                else {
LAB_4154189a:
                  if (puVar9 == (ushort *)0x0) goto LAB_415418a4;
                }
                FUN_415492fe(puVar9);
              }
LAB_415418a4:
              if (puVar28 != (ushort *)0x0) goto LAB_41541166;
              goto LAB_4154125e;
            }
          }
        }
        else if (cVar2 == '\x03') {
          iVar18 = *param_1;
          uVar23 = FUN_4154042e(iVar18,*(int *)(param_3 + 0xc) * 0x14 + *(int *)(param_3 + 0x14),
                                uVar3,local_2c);
          if (uVar23 == 0) {
            uVar6 = (uint)*(ushort *)(iVar30 + 0x12);
            uVar19 = (uint)*(ushort *)(iVar30 + 0x10);
            if ((((param_4 == 0xffff) || (uVar6 <= param_4)) &&
                (uVar19 <= *(uint *)(param_3 + 0x10))) &&
               (uVar24 = (uint)*(ushort *)(iVar30 + 0x14),
               uVar6 + uVar24 + *(int *)(param_3 + 0xc) <= *(uint *)(param_3 + 4))) {
              if (uVar19 != 0) {
                uVar8 = *(uint *)(param_3 + 0x10) - 1 & 0xffff;
                iVar15 = *(int *)(iVar15 + iVar27);
                do {
                  while( true ) {
                    uVar23 = FUN_4154042e(iVar18,*(int *)(param_3 + 0x18) + uVar8 * 0x14,uVar3,
                                          local_2c);
                    if (uVar23 == 0) break;
                    if (uVar23 != 0xffff) {
                      return uVar23;
                    }
                    if (uVar19 == uVar8 + 1) goto switchD_41540b82_caseD_7;
                    uVar8 = uVar8 - 1 & 0xffff;
                  }
                  uVar19 = uVar19 - 1;
                  uVar23 = FUN_41549d8e(iVar15,*(undefined2 *)
                                                (*(int *)(param_3 + 0x18) + uVar8 * 0x14),&local_2e)
                  ;
                  if (uVar23 != 0) goto LAB_41540cc4;
                  uVar8 = uVar8 - 1 & 0xffff;
                  iVar15 = iVar15 + 0xc;
                } while (uVar19 != 0);
              }
              iVar15 = *(int *)(iVar30 + 4);
              uVar21 = *(ushort *)(param_3 + 0xc);
              uVar19 = 0;
              while (uVar8 = (uint)uVar21, (uVar19 & 0xffff) < uVar6) {
                while( true ) {
                  if ((uVar8 <= *(uint *)(param_3 + 0xc)) ||
                     (uVar23 = FUN_4154042e(iVar18,*(int *)(param_3 + 0x14) + uVar8 * 0x14,uVar3,
                                            local_2c), uVar23 == 0)) break;
                  if (uVar23 != 0xffff) {
                    return uVar23;
                  }
                  if (((uVar8 + uVar6) - uVar19) + uVar24 == *(int *)(param_3 + 4))
                  goto switchD_41540b82_caseD_7;
                  uVar8 = uVar8 + 1 & 0xffff;
                }
                uVar23 = FUN_41549d8e(uVar19 * 0xc + iVar15,
                                      *(undefined2 *)(*(int *)(param_3 + 0x14) + uVar8 * 0x14),
                                      &local_2e);
                uVar19 = uVar19 + 1;
                if (uVar23 != 0) goto LAB_41540cc4;
                uVar21 = (short)uVar8 + 1;
              }
              iVar15 = *(int *)(iVar30 + 8);
              local_84 = 0;
              while ((local_84 & 0xffff) < uVar24) {
                while( true ) {
                  uVar23 = FUN_4154042e(iVar18,*(int *)(param_3 + 0x14) + uVar8 * 0x14,uVar3,
                                        local_2c);
                  if (uVar23 == 0) break;
                  if (uVar23 != 0xffff) {
                    return uVar23;
                  }
                  if ((uVar8 + uVar24) - local_84 == *(int *)(param_3 + 4))
                  goto switchD_41540b82_caseD_7;
                  uVar8 = uVar8 + 1 & 0xffff;
                }
                uVar23 = FUN_41549d8e(local_84 * 0xc + iVar15,
                                      *(undefined2 *)(*(int *)(param_3 + 0x14) + uVar8 * 0x14),
                                      &local_2e);
                local_84 = local_84 + 1;
                if (uVar23 != 0) goto LAB_41540cc4;
                uVar8 = uVar8 + 1 & 0xffff;
              }
              uVar12 = *(undefined2 *)(iVar30 + 0x16);
              iVar15 = *(int *)(iVar30 + 0xc);
              goto LAB_415410b8;
            }
            break;
          }
        }
        else {
          if (cVar2 != '\x01') goto LAB_41541330;
          iVar18 = *param_1;
          uVar23 = FUN_4154042e(iVar18,*(int *)(param_3 + 0xc) * 0x14 + *(int *)(param_3 + 0x14),
                                uVar3,local_2c);
          if (uVar23 == 0) {
            uVar6 = FUN_41549d8e(iVar30 + 4,
                                 *(undefined2 *)
                                  (*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0xc) * 0x14),
                                 &local_2e);
            if (uVar6 == 0) {
              piVar25 = *(int **)(*(int *)(iVar15 + iVar27) + (uint)local_2e * 8);
              piVar16 = piVar25 + (uint)*(ushort *)
                                         (*(int *)(iVar15 + iVar27) + (uint)local_2e * 8 + 4) * 6;
              for (; piVar16 != piVar25; piVar25 = piVar25 + 6) {
                uVar6 = (uint)*(ushort *)((int)piVar25 + 0x12);
                if ((param_4 == 0xffff) || (uVar6 <= param_4)) {
                  uVar19 = (uint)*(ushort *)(piVar25 + 4);
                  if ((uVar19 <= *(uint *)(param_3 + 0x10)) &&
                     (uVar24 = (uint)*(ushort *)(piVar25 + 5),
                     uVar6 + uVar24 + *(int *)(param_3 + 0xc) <= *(uint *)(param_3 + 4))) {
                    iVar27 = piVar25[1];
                    iVar30 = piVar25[2];
                    iVar15 = piVar25[3];
                    uVar12 = *(undefined2 *)((int)piVar25 + 0x16);
                    if (uVar19 != 0) {
                      puVar28 = (ushort *)(*piVar25 + -2);
                      uVar8 = *(uint *)(param_3 + 0x10) - 1 & 0xffff;
                      do {
                        while( true ) {
                          uVar23 = FUN_4154042e(iVar18,*(int *)(param_3 + 0x18) + uVar8 * 0x14,uVar3
                                               );
                          if (uVar23 == 0) break;
                          if (uVar23 != 0xffff) goto LAB_41540cc4;
                          if (uVar19 == uVar8 + 1) goto LAB_41541534;
                          uVar8 = uVar8 - 1 & 0xffff;
                        }
                        uVar19 = uVar19 - 1;
                        puVar28 = puVar28 + 1;
                        if (*(uint *)(*(int *)(param_3 + 0x18) + uVar8 * 0x14) != (uint)*puVar28)
                        goto LAB_41541534;
                        uVar8 = uVar8 - 1 & 0xffff;
                      } while (uVar19 != 0);
                    }
                    uVar23 = *(uint *)(param_3 + 0xc);
                    uVar19 = 1;
                    do {
                      uVar23 = uVar23 + 1 & 0xffff;
                      if (uVar6 <= (uVar19 & 0xffff)) {
                        uVar19 = 0;
                        goto LAB_415414c6;
                      }
                      while( true ) {
                        uVar8 = FUN_4154042e(iVar18,*(int *)(param_3 + 0x14) + uVar23 * 0x14,uVar3,
                                             local_2c);
                        if (uVar8 == 0) break;
                        if (uVar8 != 0xffff) {
                          return uVar8;
                        }
                        if (((uVar23 + uVar6) - uVar19) + uVar24 == *(int *)(param_3 + 4))
                        goto LAB_41541534;
                        uVar23 = uVar23 + 1 & 0xffff;
                      }
                      iVar11 = uVar19 * 2;
                      uVar19 = uVar19 + 1;
                    } while (*(uint *)(*(int *)(param_3 + 0x14) + uVar23 * 0x14) ==
                             (uint)*(ushort *)(iVar27 + -2 + iVar11));
                  }
                }
LAB_41541534:
              }
              goto LAB_41540e22;
            }
            goto LAB_41540c12;
          }
        }
LAB_41540cc4:
        if (uVar23 != 0xffff) {
          return uVar23;
        }
        break;
      case 8:
        if ((param_5 == 1) && (param_4 == 0xffff)) {
          iVar18 = *param_1;
          uVar6 = FUN_4154042e(iVar18,*(int *)(param_3 + 0xc) * 0x14 + *(int *)(param_3 + 0x14),
                               uVar3,local_2c);
          if (uVar6 == 0) {
            uVar23 = (uint)*(ushort *)(iVar30 + 0x1a);
            uVar6 = *(uint *)(param_3 + 0xc);
            if ((uVar6 < uVar23) ||
               (uVar19 = (uint)*(ushort *)(iVar30 + 0x1c),
               *(uint *)(param_3 + 4) < uVar6 + 1 + uVar19)) break;
            if (uVar23 != 0) {
              local_84 = *(int *)(iVar30 + 8);
              uVar24 = uVar6 - 1 & 0xffff;
              do {
                while( true ) {
                  uVar6 = FUN_4154042e(iVar18,*(int *)(param_3 + 0x14) + uVar24 * 0x14,uVar3,
                                       local_2c);
                  if (uVar6 == 0) break;
                  if (uVar6 != 0xffff) goto LAB_41540c12;
                  if (uVar24 + 1 == uVar23) goto switchD_41540b82_caseD_7;
                  uVar24 = uVar24 - 1 & 0xffff;
                }
                uVar23 = uVar23 - 1;
                uVar6 = FUN_41549d8e(local_84,*(undefined2 *)
                                               (*(int *)(param_3 + 0x14) + uVar24 * 0x14),auStack_30
                                    );
                local_84 = local_84 + 0xc;
                if (uVar6 != 0) goto LAB_41540c12;
                uVar24 = uVar24 - 1 & 0xffff;
              } while (uVar23 != 0);
            }
            uVar6 = FUN_41549d8e(iVar30 + 0xc,
                                 *(undefined2 *)
                                  (*(int *)(param_3 + 0x14) +
                                  (uint)*(ushort *)(param_3 + 0xc) * 0x14),&local_2e);
            if (uVar6 == 0) {
              uVar24 = *(uint *)(param_3 + 0xc);
              iVar15 = *(int *)(iVar15 + iVar27);
              uVar23 = 0;
              do {
                if (uVar19 <= (uVar23 & 0xffff)) {
                  iVar20 = *(int *)(param_3 + 0xc);
                  *(uint *)(*(int *)(param_3 + 0x14) + iVar20 * 0x14) =
                       (uint)*(ushort *)(*(int *)(iVar30 + 4) + (uint)local_2e * 2);
                  *(int *)(param_3 + 0xc) = iVar20 + -1;
                  return 0;
                }
                while( true ) {
                  uVar24 = uVar24 + 1 & 0xffff;
                  uVar6 = FUN_4154042e(iVar18,*(int *)(param_3 + 0x14) + uVar24 * 0x14,uVar3,
                                       local_2c);
                  if (uVar6 == 0) break;
                  if (uVar6 != 0xffff) goto LAB_41540c12;
                  if ((uVar24 + uVar19) - uVar23 == *(int *)(param_3 + 4))
                  goto switchD_41540b82_caseD_7;
                }
                uVar6 = FUN_41549d8e(uVar23 * 0xc + iVar15,
                                     *(undefined2 *)(*(int *)(param_3 + 0x14) + uVar24 * 0x14),
                                     auStack_30);
                uVar23 = uVar23 + 1;
              } while (uVar6 == 0);
            }
          }
LAB_41540c12:
          uVar23 = uVar6;
          goto LAB_41540cc4;
        }
      }
switchD_41540b82_caseD_7:
    }
  }
  return 0xffff;
LAB_415414c6:
  if (uVar24 <= (uVar19 & 0xffff)) goto LAB_415410b8;
  while( true ) {
    uVar8 = FUN_4154042e(iVar18,*(int *)(param_3 + 0x14) + uVar23 * 0x14,uVar3,local_2c);
    if (uVar8 == 0) break;
    if (uVar8 != 0xffff) {
      return uVar8;
    }
    if ((uVar23 + uVar24) - uVar19 == *(int *)(param_3 + 4)) goto LAB_41541534;
    uVar23 = uVar23 + 1 & 0xffff;
  }
  iVar27 = uVar19 * 2;
  uVar19 = uVar19 + 1;
  if (*(uint *)(*(int *)(param_3 + 0x14) + uVar23 * 0x14) != (uint)*(ushort *)(iVar30 + iVar27))
  goto LAB_41541534;
  uVar23 = uVar23 + 1 & 0xffff;
  goto LAB_415414c6;
LAB_41540f08:
  if ((int)(*(ushort *)((int)piVar22 + 6) - 1) <= (int)(uVar19 & 0xffff)) goto LAB_41540cc4;
  while( true ) {
    iVar15 = FUN_4154042e(piVar16,*(int *)(param_3 + 0xc) * 0x14 + *(int *)(param_3 + 0x14),uVar3,
                          local_2c);
    if (iVar15 == 0) break;
    uVar6 = FUN_4153f7ba(param_3,*(undefined4 *)
                                  (*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0xc) * 0x14),
                         uVar19 & 0xffff,uVar7);
    if (uVar6 != 0) goto LAB_41540c12;
  }
  uVar19 = uVar19 + 1;
  *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
  goto LAB_41540f08;
}
