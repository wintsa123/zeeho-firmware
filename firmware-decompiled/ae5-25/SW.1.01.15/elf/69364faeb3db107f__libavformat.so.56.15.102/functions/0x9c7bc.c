// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、avpriv_h264_has_num_reorder_frames、SBORROW4、FUN_0009c378，操作全局量 LAB_0009c974、LAB_0009c8e6，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009c7bc
// 地址：0x9c7bc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0009c7bc(int param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  undefined8 uVar12;
  uint local_b0;
  int iStack_ac;
  uint local_a8;
  int iStack_a4;
  uint local_a0;
  int iStack_9c;
  uint local_98;
  int iStack_94;
  uint local_90;
  int iStack_8c;
  uint local_88;
  int iStack_84;
  uint local_80;
  int iStack_7c;
  uint local_78;
  int iStack_74;
  uint local_70;
  int iStack_6c;
  uint local_68;
  int iStack_64;
  uint local_60;
  int iStack_5c;
  uint local_58;
  int iStack_54;
  uint local_50;
  int iStack_4c;
  uint local_48;
  int iStack_44;
  uint local_40;
  int iStack_3c;
  uint local_38;
  int iStack_34;
  uint local_30;
  int iStack_2c;

  iVar8 = *(int *)(param_1 + 0x4f4);
  iVar9 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
  if (iVar8 == 0) {
    iVar8 = *(int *)(param_1 + 0x510);
  }
  if ((param_4 != -0x80000000 || param_3 != 0) &&
      (*(int *)(iVar9 + 0xd4) == -0x80000000 && *(int *)(iVar9 + 0xd0) == 0)) {
    uVar2 = *(uint *)(iVar9 + 0xd8);
    if (param_4 < 0x7ffe0000 && (*(int *)(iVar9 + 0xdc) != -0x80000000 || uVar2 != 0)) {
      uVar3 = param_3 - (uVar2 + 1);
      iVar5 = (param_4 - (*(int *)(iVar9 + 0xdc) + -0x7fff0000 + (uint)(0xfffffffe < uVar2))) -
              (uint)(param_3 < uVar2 + 1);
      uVar2 = uVar3 + 1;
      iVar10 = *(int *)(*(int *)(iVar9 + 8) + 0xb0);
      iVar7 = iVar5 + -0x7fff0000 + (uint)(0xfffffffe < uVar3);
      *(uint *)(iVar9 + 0xd0) = uVar3;
      *(int *)(iVar9 + 0xd4) = iVar5;
      *(uint *)(iVar9 + 0xd8) = param_3;
      *(int *)(iVar9 + 0xdc) = param_4;
      local_b0 = 0;
      iStack_ac = -0x80000000;
      local_a8 = 0;
      iStack_a4 = -0x80000000;
      local_a0 = 0;
      iStack_9c = -0x80000000;
      local_98 = 0;
      iStack_94 = -0x80000000;
      local_90 = 0;
      iStack_8c = -0x80000000;
      local_88 = 0;
      iStack_84 = -0x80000000;
      local_80 = 0;
      iStack_7c = -0x80000000;
      local_78 = 0;
      iStack_74 = -0x80000000;
      local_70 = 0;
      iStack_6c = -0x80000000;
      local_68 = 0;
      iStack_64 = -0x80000000;
      local_60 = 0;
      iStack_5c = -0x80000000;
      local_58 = 0;
      iStack_54 = -0x80000000;
      local_50 = 0;
      iStack_4c = -0x80000000;
      local_48 = 0;
      iStack_44 = -0x80000000;
      local_40 = 0;
      iStack_3c = -0x80000000;
      local_38 = 0;
      iStack_34 = -0x80000000;
      local_30 = 0;
      iStack_2c = -0x80000000;
      if (0x7ffdffff < param_6) {
        bVar11 = CARRY4(uVar2,param_5);
        param_5 = uVar2 + param_5;
        param_6 = iVar7 + param_6 + (uint)bVar11;
      }
      uVar3 = *(uint *)(iVar9 + 0x30);
      iVar5 = *(int *)(iVar9 + 0x34);
      if (iVar8 == 0) {
LAB_0009c974:
        if (iVar5 == -0x80000000 && uVar3 == 0) {
          *(uint *)(iVar9 + 0x30) = param_5;
          *(int *)(iVar9 + 0x34) = param_6;
        }
        return;
      }
LAB_0009c8e6:
      do {
        if (param_2 == *(int *)(iVar8 + 0x20)) {
          uVar4 = *(uint *)(iVar8 + 8);
          iVar6 = *(int *)(iVar8 + 0xc);
          if (0x7ffdffff < iVar6) {
            bVar11 = CARRY4(uVar2,uVar4);
            uVar4 = uVar2 + uVar4;
            iVar6 = iVar7 + iVar6 + (uint)bVar11;
            *(uint *)(iVar8 + 8) = uVar4;
            *(int *)(iVar8 + 0xc) = iVar6;
          }
          uVar1 = *(uint *)(iVar8 + 0x10);
          if (0x7ffdffff < *(int *)(iVar8 + 0x14)) {
            *(uint *)(iVar8 + 0x10) = uVar2 + uVar1;
            *(uint *)(iVar8 + 0x14) = iVar7 + *(int *)(iVar8 + 0x14) + (uint)CARRY4(uVar2,uVar1);
          }
          if (iVar5 == -0x80000000 && uVar3 == 0) {
            if (iVar6 == iVar5 && uVar4 == uVar3) goto LAB_0009c960;
            *(uint *)(iVar9 + 0x30) = uVar4;
            *(int *)(iVar9 + 0x34) = iVar6;
            uVar3 = uVar4;
            iVar5 = iVar6;
          }
          if (iVar10 < 0x11 && (iVar6 != -0x80000000 || uVar4 != 0)) {
            if ((*(int *)(*(int *)(iVar9 + 8) + 0x30) == 0x1c) && (*(int *)(iVar9 + 0xc4) != 0)) {
              if (*(int *)(*(int *)(iVar9 + 8) + 0xb0) == 0) {
LAB_0009cb7e:
                if (*(int *)(iVar9 + 0x1e0) < 7) {
                  bVar11 = false;
                }
                else {
                  bVar11 = true;
                }
LAB_0009cb8c:
                if (!bVar11) {
                  uVar3 = *(uint *)(iVar9 + 0x30);
                  iVar5 = *(int *)(iVar9 + 0x34);
                  goto LAB_0009c960;
                }
              }
              else {
                iVar5 = avpriv_h264_has_num_reorder_frames();
                iVar6 = *(int *)(*(int *)(iVar9 + 8) + 0xb0);
                if (iVar5 != iVar6) {
                  if (iVar6 < 3) goto LAB_0009cb7e;
                  if (iVar6 == 3) {
                    bVar11 = 0x11 < *(int *)(iVar9 + 0x1e0);
                  }
                  else {
                    bVar11 = 0x13 < *(int *)(iVar9 + 0x1e0);
                  }
                  goto LAB_0009cb8c;
                }
              }
              uVar4 = *(uint *)(iVar8 + 8);
              iVar6 = *(int *)(iVar8 + 0xc);
            }
            local_b0 = uVar4;
            iStack_ac = iVar6;
            if (0 < iVar10) {
              if ((int)((iStack_a4 - iVar6) - (uint)(local_a8 < uVar4)) < 0 !=
                  (SBORROW4(iStack_a4,iVar6) != SBORROW4(iStack_a4 - iVar6,(uint)(local_a8 < uVar4))
                  )) {
                local_b0 = local_a8;
                iStack_ac = iStack_a4;
                local_a8 = uVar4;
                iStack_a4 = iVar6;
                if (iVar10 != 1) {
                  if ((int)((iStack_9c - iVar6) - (uint)(local_a0 < uVar4)) < 0 !=
                      (SBORROW4(iStack_9c,iVar6) !=
                      SBORROW4(iStack_9c - iVar6,(uint)(local_a0 < uVar4)))) {
                    local_a8 = local_a0;
                    iStack_a4 = iStack_9c;
                    local_a0 = uVar4;
                    iStack_9c = iVar6;
                    if (iVar10 != 2) {
                      if ((int)((iStack_94 - iVar6) - (uint)(local_98 < uVar4)) < 0 !=
                          (SBORROW4(iStack_94,iVar6) !=
                          SBORROW4(iStack_94 - iVar6,(uint)(local_98 < uVar4)))) {
                        local_a0 = local_98;
                        iStack_9c = iStack_94;
                        local_98 = uVar4;
                        iStack_94 = iVar6;
                        if (iVar10 != 3) {
                          if ((int)((iStack_8c - iVar6) - (uint)(local_90 < uVar4)) < 0 !=
                              (SBORROW4(iStack_8c,iVar6) !=
                              SBORROW4(iStack_8c - iVar6,(uint)(local_90 < uVar4)))) {
                            local_98 = local_90;
                            iStack_94 = iStack_8c;
                            local_90 = uVar4;
                            iStack_8c = iVar6;
                            if (iVar10 != 4) {
                              if ((int)((iStack_84 - iVar6) - (uint)(local_88 < uVar4)) < 0 !=
                                  (SBORROW4(iStack_84,iVar6) !=
                                  SBORROW4(iStack_84 - iVar6,(uint)(local_88 < uVar4)))) {
                                local_90 = local_88;
                                iStack_8c = iStack_84;
                                local_88 = uVar4;
                                iStack_84 = iVar6;
                                if (iVar10 != 5) {
                                  if ((int)((iStack_7c - iVar6) - (uint)(local_80 < uVar4)) < 0 !=
                                      (SBORROW4(iStack_7c,iVar6) !=
                                      SBORROW4(iStack_7c - iVar6,(uint)(local_80 < uVar4)))) {
                                    local_88 = local_80;
                                    iStack_84 = iStack_7c;
                                    local_80 = uVar4;
                                    iStack_7c = iVar6;
                                    if (iVar10 != 6) {
                                      if ((int)((iStack_74 - iVar6) - (uint)(local_78 < uVar4)) < 0
                                          != (SBORROW4(iStack_74,iVar6) !=
                                             SBORROW4(iStack_74 - iVar6,(uint)(local_78 < uVar4))))
                                      {
                                        local_80 = local_78;
                                        iStack_7c = iStack_74;
                                        local_78 = uVar4;
                                        iStack_74 = iVar6;
                                        if (iVar10 != 7) {
                                          if ((int)((iStack_6c - iVar6) - (uint)(local_70 < uVar4))
                                              < 0 != (SBORROW4(iStack_6c,iVar6) !=
                                                     SBORROW4(iStack_6c - iVar6,
                                                              (uint)(local_70 < uVar4)))) {
                                            local_78 = local_70;
                                            iStack_74 = iStack_6c;
                                            local_70 = uVar4;
                                            iStack_6c = iVar6;
                                            if (iVar10 != 8) {
                                              if ((int)((iStack_64 - iVar6) -
                                                       (uint)(local_68 < uVar4)) < 0 !=
                                                  (SBORROW4(iStack_64,iVar6) !=
                                                  SBORROW4(iStack_64 - iVar6,
                                                           (uint)(local_68 < uVar4)))) {
                                                local_70 = local_68;
                                                iStack_6c = iStack_64;
                                                local_68 = uVar4;
                                                iStack_64 = iVar6;
                                                if (iVar10 != 9) {
                                                  if ((int)((iStack_5c - iVar6) -
                                                           (uint)(local_60 < uVar4)) < 0 !=
                                                      (SBORROW4(iStack_5c,iVar6) !=
                                                      SBORROW4(iStack_5c - iVar6,
                                                               (uint)(local_60 < uVar4)))) {
                                                    local_68 = local_60;
                                                    iStack_64 = iStack_5c;
                                                    local_60 = uVar4;
                                                    iStack_5c = iVar6;
                                                    if (iVar10 != 10) {
                                                      if ((int)((iStack_54 - iVar6) -
                                                               (uint)(local_58 < uVar4)) < 0 !=
                                                          (SBORROW4(iStack_54,iVar6) !=
                                                          SBORROW4(iStack_54 - iVar6,
                                                                   (uint)(local_58 < uVar4)))) {
                                                        local_60 = local_58;
                                                        iStack_5c = iStack_54;
                                                        local_58 = uVar4;
                                                        iStack_54 = iVar6;
                                                        if (iVar10 != 0xb) {
                                                          if ((int)((iStack_4c - iVar6) -
                                                                   (uint)(local_50 < uVar4)) < 0 !=
                                                              (SBORROW4(iStack_4c,iVar6) !=
                                                              SBORROW4(iStack_4c - iVar6,
                                                                       (uint)(local_50 < uVar4)))) {
                                                            local_58 = local_50;
                                                            iStack_54 = iStack_4c;
                                                            local_50 = uVar4;
                                                            iStack_4c = iVar6;
                                                            if (iVar10 != 0xc) {
                                                              if ((int)((iStack_44 - iVar6) -
                                                                       (uint)(local_48 < uVar4)) < 0
                                                                  != (SBORROW4(iStack_44,iVar6) !=
                                                                     SBORROW4(iStack_44 - iVar6,
                                                                              (uint)(local_48 <
                                                                                    uVar4)))) {
                                                                local_50 = local_48;
                                                                iStack_4c = iStack_44;
                                                                local_48 = uVar4;
                                                                iStack_44 = iVar6;
                                                                if (iVar10 != 0xd) {
                                                                  if ((int)((iStack_3c - iVar6) -
                                                                           (uint)(local_40 < uVar4))
                                                                      < 0 != (SBORROW4(iStack_3c,
                                                                                       iVar6) !=
                                                                             SBORROW4(iStack_3c -
                                                                                      iVar6,(uint)(
                                                  local_40 < uVar4)))) {
                                                    local_48 = local_40;
                                                    iStack_44 = iStack_3c;
                                                    local_40 = uVar4;
                                                    iStack_3c = iVar6;
                                                    if (iVar10 != 0xe) {
                                                      if ((int)((iStack_34 - iVar6) -
                                                               (uint)(local_38 < uVar4)) < 0 !=
                                                          (SBORROW4(iStack_34,iVar6) !=
                                                          SBORROW4(iStack_34 - iVar6,
                                                                   (uint)(local_38 < uVar4)))) {
                                                        local_40 = local_38;
                                                        iStack_3c = iStack_34;
                                                        local_38 = uVar4;
                                                        iStack_34 = iVar6;
                                                        if (iVar10 == 0x10) {
                                                          if ((int)((iStack_2c - iVar6) -
                                                                   (uint)(local_30 < uVar4)) < 0 !=
                                                              (SBORROW4(iStack_2c,iVar6) !=
                                                              SBORROW4(iStack_2c - iVar6,
                                                                       (uint)(local_30 < uVar4)))) {
                                                            local_38 = local_30;
                                                            iStack_34 = iStack_2c;
                                                            local_30 = uVar4;
                                                            iStack_2c = iVar6;
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            uVar12 = FUN_0009c378(iVar9,&local_b0,*(undefined4 *)(iVar8 + 0x10),
                                  *(undefined4 *)(iVar8 + 0x14));
            uVar3 = *(uint *)(iVar9 + 0x30);
            iVar5 = *(int *)(iVar9 + 0x34);
            *(undefined8 *)(iVar8 + 0x10) = uVar12;
          }
        }
LAB_0009c960:
        if (*(int *)(iVar8 + 0x50) != 0) {
          iVar8 = *(int *)(iVar8 + 0x50);
          goto LAB_0009c8e6;
        }
        if ((*(int *)(param_1 + 0x4f8) != iVar8) || (iVar8 = *(int *)(param_1 + 0x510), iVar8 == 0))
        goto LAB_0009c974;
      } while( true );
    }
  }
  return;
}
