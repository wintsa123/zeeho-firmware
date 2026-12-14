// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b97e7a、FUN_41b93b56、FUN_41b97e14、FUN_41b93818、FUN_41b93840，操作全局量 LAB_41b95e6a、LAB_41b95de2，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b959ee
// 地址：0x41b959ee
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_41b959ee(int *param_1,float *param_2,int param_3,int param_4,float *param_5,uint param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r2_01;
  float fVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  int extraout_r3_02;
  float *pfVar9;
  int iVar10;
  int *piVar11;
  float extraout_s0;
  float extraout_s0_00;
  float fVar12;
  float fVar13;
  float fVar14;
  float extraout_s1;
  float extraout_s1_00;
  undefined8 uVar15;
  float extraout_s1_01;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s7;
  float extraout_s8;
  float extraout_s9;
  float extraout_s10;
  float extraout_s11;
  float extraout_s12;
  float extraout_s13;
  float fVar16;
  float extraout_s14;
  float extraout_s14_00;
  float extraout_s14_01;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined8 local_84;
  undefined8 local_7c;
  float local_74;
  float local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50 [2];
  undefined8 local_48;
  float local_40;
  float local_3c;

  if (*(char *)(param_2 + 2) == '\0') {
    local_58 = *param_5;
    local_54 = param_5[1];
    local_50[0] = param_5[2];
    local_50[1] = param_5[3];
    fVar6 = *param_2;
    local_50[param_6] = fVar6;
    local_48._0_4_ = *param_5;
    local_48._4_4_ = param_5[1];
    local_40 = param_5[2];
    local_3c = param_5[3];
    (local_50 + 2)[param_6] = param_2[1];
    if (((int)param_2[3] < param_3) && (*(float *)(param_4 + param_6 * 4) <= fVar6)) {
      FUN_41b959ee(param_1,(int)param_2[5] * 0x1c + *(int *)(param_1[6] + 0xc) + param_1[6],param_3,
                   param_4,&local_58,param_6 ^ 1);
    }
    if ((int)param_2[4] < param_3) {
      if (param_2[1] <= *(float *)(param_6 * 4 + param_4 + 8)) {
        FUN_41b959ee(param_1,(int)param_2[6] * 0x1c + *(int *)(param_1[6] + 0xc) + param_1[6],
                     param_3,param_4,local_50 + 2,param_6 ^ 1);
      }
    }
  }
  else {
    iVar10 = *(int *)(*param_1 + 0x14) + param_3 * 0x20;
    FUN_41b97e7a(*param_1,param_3);
    local_68 = extraout_s0;
    local_64 = extraout_s1;
    local_60 = extraout_s2;
    local_5c = extraout_s3;
    for (fVar6 = param_2[5]; (int)fVar6 < (int)param_2[6]; fVar6 = (float)((int)fVar6 + 1)) {
      iVar7 = *(int *)(param_1[1] + (int)fVar6 * 4 + *(int *)(param_1[1] + 0xc));
      if (iVar7 < param_3) {
        iVar8 = *(int *)(*param_1 + 0x14) + iVar7 * 0x20;
        if (*(float *)(iVar10 + 0x10) <= *(float *)(iVar8 + 0x10) + *(float *)(iVar8 + 0x18)) {
          if (*(float *)(iVar8 + 0x10) <= *(float *)(iVar10 + 0x10) + *(float *)(iVar10 + 0x18)) {
            if (*(float *)(iVar10 + 0x14) <= *(float *)(iVar8 + 0x14) + *(float *)(iVar8 + 0x1c)) {
              if (*(float *)(iVar8 + 0x14) <= *(float *)(iVar10 + 0x14) + *(float *)(iVar10 + 0x1c))
              {
                param_1[8] = 0;
                FUN_41b97e7a(*param_1,iVar7);
                local_a4 = local_68;
                local_a0 = local_64;
                local_9c = local_60;
                local_98 = local_5c;
                local_94 = extraout_s0_00;
                local_90 = extraout_s1_00;
                local_8c = extraout_s2_00;
                local_88 = extraout_s3_00;
                local_58 = extraout_s0_00;
                local_54 = extraout_s1_00;
                local_50[0] = extraout_s2_00;
                local_50[1] = extraout_s3_00;
                iVar8 = FUN_41b93b56(&local_a4,&local_9c);
                if (iVar8 == 0) {
                  iVar8 = FUN_41b93b56(&local_94,&local_8c);
                  if (iVar8 == 0) {
                    iVar8 = FUN_41b93b56(&local_a4,&local_94);
                    iVar1 = FUN_41b93b56(extraout_r3,extraout_r2);
                    if ((iVar8 == 0) || (iVar1 == 0)) {
                      iVar2 = FUN_41b93b56(&local_a4,extraout_r2_00);
                      iVar3 = FUN_41b93b56(extraout_r3_00,&local_94);
                      if ((iVar2 == 0) || (iVar3 == 0)) {
                        uVar15 = FUN_41b97e14(extraout_r3_01,&local_a4);
                        piVar11 = param_1 + 7;
                        local_84 = uVar15;
                        uVar15 = FUN_41b97e14(&local_8c,&local_94);
                        local_7c = uVar15;
                        iVar4 = FUN_41b93818((float)local_84 * (float)((ulonglong)uVar15 >> 0x20) -
                                             local_84._4_4_ * (float)uVar15);
                        if (iVar4 == 0) {
                          if ((((iVar8 == 0) && (iVar2 == 0)) && (iVar3 == 0)) && (iVar1 == 0)) {
                            fVar12 = (extraout_s1_01 * (local_94 - local_a4) -
                                     extraout_s14 * (local_90 - local_a0)) / extraout_s10;
                            if ((0.0 <= fVar12) && (fVar12 <= 1.0)) {
                              fVar13 = (extraout_s9 * (local_94 - local_a4) -
                                       extraout_s11 * (local_90 - local_a0)) / extraout_s10;
                              if ((0.0 <= fVar13) && (fVar13 <= 1.0)) {
                                uVar5 = FUN_41b93818(fVar12);
                                uVar15 = FUN_41b93818(fVar12 - extraout_s14_00,uVar5,uVar5);
                                FUN_41b93818(fVar13,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20),
                                             (int)uVar15);
                                iVar8 = FUN_41b93818(fVar13 - extraout_s14_01);
                                if ((extraout_r3_02 == 0) && (iVar8 == 0)) {
                                  fVar14 = extraout_s12;
                                  fVar16 = extraout_s13;
                                  if (extraout_r1 == 0) {
                                    if (extraout_r2_01 == 0) {
LAB_41b95e6a:
                                      uVar15 = FUN_41b97e14(&local_8c,&local_94);
                                      fVar14 = local_94 + fVar13 * (float)uVar15;
                                      fVar16 = local_90 +
                                               fVar13 * (float)((ulonglong)uVar15 >> 0x20);
                                    }
                                    else {
                                      fVar14 = local_9c;
                                      fVar16 = local_98;
                                    }
                                  }
                                }
                                else {
                                  if ((extraout_r1 != 0) || (extraout_r2_01 != 0))
                                  goto LAB_41b95de2;
                                  if (extraout_r3_02 == 0) {
                                    if (iVar8 == 0) goto LAB_41b95e6a;
                                    fVar14 = local_8c;
                                    fVar16 = local_88;
                                  }
                                  else {
                                    fVar14 = extraout_s8;
                                    fVar16 = extraout_s7;
                                  }
                                }
                                local_48._0_4_ = fVar12;
                                local_48._4_4_ = fVar13;
                                local_40 = fVar14;
                                local_3c = fVar16;
                                goto LAB_41b95d36;
                              }
                            }
                          }
                        }
                        else {
                          local_74 = -extraout_s9;
                          pfVar9 = local_50 + 2;
                          local_70 = extraout_s11;
                          uVar15 = FUN_41b97e14(&local_94,&local_a4);
                          local_48 = uVar15;
                          FUN_41b93840(&local_74,pfVar9);
                          iVar8 = FUN_41b93818();
                          if (iVar8 != 0) {
                            fVar12 = (float)FUN_41b93840(&local_84,&local_84);
                            uVar15 = FUN_41b97e14(&local_94,&local_a4);
                            local_48 = uVar15;
                            fVar13 = (float)FUN_41b93840(&local_84,pfVar9);
                            fVar13 = (1.0 / fVar12) * fVar13;
                            uVar15 = FUN_41b97e14(&local_8c,&local_a4);
                            local_48 = uVar15;
                            fVar14 = (float)FUN_41b93840(&local_84,pfVar9);
                            fVar14 = (1.0 / fVar12) * fVar14;
                            if ((0.0 < fVar13) && (fVar13 < 1.0)) {
                              local_3c = local_90;
                              local_40 = local_94;
                              local_48._4_4_ = 0.0;
                              local_48._0_4_ = fVar13;
                              FUN_41b97f38(piVar11,pfVar9);
                            }
                            if ((0.0 < fVar14) && (fVar14 < 1.0)) {
                              local_3c = local_88;
                              local_40 = local_8c;
                              local_48._4_4_ = 1.0;
                              local_48._0_4_ = fVar14;
                              FUN_41b97f38(piVar11,local_50 + 2);
                            }
                            pfVar9 = local_50 + 2;
                            fVar12 = (float)FUN_41b93840(&local_7c,&local_7c);
                            uVar15 = FUN_41b97e14(&local_a4,&local_94);
                            local_48 = uVar15;
                            fVar13 = (float)FUN_41b93840(&local_7c,pfVar9);
                            fVar13 = (1.0 / fVar12) * fVar13;
                            uVar15 = FUN_41b97e14(&local_9c,&local_94);
                            local_48 = uVar15;
                            fVar14 = (float)FUN_41b93840(&local_7c,pfVar9);
                            fVar14 = (1.0 / fVar12) * fVar14;
                            if ((0.0 < fVar13) && (fVar13 < 1.0)) {
                              local_40 = local_a4;
                              local_3c = local_a0;
                              local_48._0_4_ = 0.0;
                              local_48._4_4_ = fVar13;
                              FUN_41b97f38(piVar11,pfVar9);
                            }
                            if ((0.0 < fVar14) && (fVar14 < 1.0)) {
                              local_48._0_4_ = 1.0;
                              local_48._4_4_ = fVar14;
                              local_40 = local_9c;
                              local_3c = local_98;
LAB_41b95d36:
                              FUN_41b97f38(piVar11,local_50 + 2);
                            }
                          }
                        }
                      }
                    }
                  }
                }
LAB_41b95de2:
                for (iVar8 = 0; iVar8 < param_1[8]; iVar8 = iVar8 + 1) {
                  iVar1 = *param_1;
                  FUN_41b75bd8(iVar1,param_1[9] + iVar8 * 0x10 + 8);
                  local_74 = (float)(*(int *)(iVar1 + 4) + -1);
                  pfVar9 = (float *)(param_1[9] + iVar8 * 0x10);
                  local_70 = *pfVar9;
                  local_48._4_4_ = pfVar9[1];
                  local_6c = 0;
                  local_40 = 0.0;
                  local_48._0_4_ = local_74;
                  FUN_41b9809c(*param_1,param_3,&local_74);
                  FUN_41b9809c(*param_1,iVar7,local_50 + 2);
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}
