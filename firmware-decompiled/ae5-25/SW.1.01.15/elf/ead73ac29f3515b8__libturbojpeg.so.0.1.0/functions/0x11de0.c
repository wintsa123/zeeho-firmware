// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004e6e4、FUN_0003be20、FUN_0004e488，操作全局量 LAB_00011ed6，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011de0
// 地址：0x11de0
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00011de0(int param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  int *piVar2;
  undefined2 *puVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined2 *puVar14;
  int *piVar15;
  undefined2 *puVar16;
  undefined2 *puVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  uint *puVar22;
  int iVar23;
  int local_58;
  undefined4 *local_54;
  int local_48;
  undefined4 *local_44;
  int local_40;
  uint local_38 [3];
  undefined4 *local_2c;

  local_38[0] = *(int *)(param_1 + 0xf0) - 1;
  iVar5 = *(int *)(param_1 + 0x158);
  iVar23 = *(int *)(param_1 + 0x44);
  local_2c = param_2;
  if (0 < *(int *)(param_1 + 0x3c)) {
    local_38[1] = 0;
    local_44 = (undefined4 *)(iVar5 + 0x3c);
    local_54 = param_2;
    do {
      local_44 = local_44 + 1;
      local_38[2] = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                              (param_1,*local_44,*(int *)(iVar5 + 8) * *(int *)(iVar23 + 0xc),
                               *(int *)(iVar23 + 0xc),1);
      uVar12 = *(uint *)(iVar5 + 8);
      if (uVar12 < local_38[0]) {
        local_40 = *(int *)(iVar23 + 0xc);
      }
      else {
        iVar19 = *(int *)(iVar23 + 0xc);
        FUN_0004e6e4(*(undefined4 *)(iVar23 + 0x20),iVar19);
        local_40 = extraout_r1_00;
        if (extraout_r1_00 == 0) {
          local_40 = iVar19;
        }
      }
      uVar10 = *(uint *)(iVar23 + 8);
      iVar19 = *(int *)(iVar23 + 0x1c);
      uVar18 = uVar10;
      FUN_0004e6e4(iVar19,uVar10);
      local_58 = extraout_r1;
      if (0 < extraout_r1) {
        local_58 = uVar10 - extraout_r1;
      }
      if (0 < local_40) {
        iVar13 = 0;
        piVar15 = (int *)(local_38[2] + -4);
        do {
          while( true ) {
            piVar15 = piVar15 + 1;
            iVar20 = *piVar15;
            (**(code **)(*(int *)(param_1 + 0x168) + 4))
                      (param_1,iVar23,*local_54,iVar20,iVar13,0,iVar19);
            if (local_58 < 1) break;
            puVar17 = (undefined2 *)(iVar20 + iVar19 * 0x80);
            FUN_0003be20(puVar17,local_58 * 0x80);
            uVar1 = puVar17[-0x40];
            puVar14 = puVar17;
            do {
              puVar6 = puVar14 + 0x40;
              *puVar14 = uVar1;
              puVar14 = puVar6;
            } while (puVar17 + local_58 * 0x40 != puVar6);
            iVar13 = iVar13 + 8;
            if (local_40 * 8 == iVar13) goto LAB_00011ed6;
          }
          iVar13 = iVar13 + 8;
        } while (local_40 * 8 != iVar13);
LAB_00011ed6:
        uVar12 = *(uint *)(iVar5 + 8);
      }
      if (local_38[0] == uVar12) {
        uVar11 = local_58 + iVar19;
        uVar12 = uVar18;
        uVar10 = FUN_0004e488(uVar11,uVar18);
        if (local_40 < *(int *)(iVar23 + 0xc)) {
          iVar19 = uVar18 + 0x1ffffff;
          piVar15 = (int *)(local_38[2] + (local_40 + 0x3fffffff) * 4);
          do {
            puVar14 = (undefined2 *)piVar15[1];
            iVar13 = *piVar15;
            FUN_0003be20(puVar14,uVar11 * 0x80);
            if ((uVar12 <= uVar11) && (0 < (int)uVar12)) {
              puVar6 = puVar14 + iVar19 * 0x40 + 0x40;
              uVar18 = 0;
              puVar16 = (undefined2 *)(iVar13 + iVar19 * 0x80);
              puVar17 = puVar6;
              while( true ) {
                puVar3 = puVar17;
                uVar1 = *puVar16;
                do {
                  puVar17 = puVar14 + 0x40;
                  *puVar14 = uVar1;
                  puVar14 = puVar17;
                } while (puVar17 != puVar6);
                uVar18 = uVar18 + 1;
                puVar16 = puVar16 + iVar19 * 0x40 + 0x40;
                puVar6 = puVar6 + iVar19 * 0x40 + 0x40;
                if (uVar10 <= uVar18) break;
                puVar17 = puVar3 + iVar19 * 0x40 + 0x40;
                puVar14 = puVar3;
              }
            }
            local_40 = local_40 + 1;
            piVar15 = piVar15 + 1;
          } while (local_40 < *(int *)(iVar23 + 0xc));
        }
      }
      iVar23 = iVar23 + 0x54;
      local_38[1] = local_38[1] + 1;
      local_54 = local_54 + 1;
    } while ((int)local_38[1] < *(int *)(param_1 + 0x3c));
  }
  iVar5 = *(int *)(param_1 + 0xf4);
  iVar23 = *(int *)(param_1 + 0x158);
  if (0 < iVar5) {
    iVar19 = 0;
    piVar15 = (int *)(param_1 + 0xf8);
    do {
      iVar5 = *(int *)(*piVar15 + 0xc);
      uVar12 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                         (param_1,*(undefined4 *)(iVar23 + (*(int *)(*piVar15 + 4) + 0x10) * 4),
                          *(int *)(iVar23 + 8) * iVar5,iVar5,0);
      iVar5 = *(int *)(param_1 + 0xf4);
      local_38[iVar19] = uVar12;
      iVar19 = iVar19 + 1;
      piVar15 = piVar15 + 1;
    } while (iVar19 < iVar5);
  }
  iVar13 = *(int *)(iVar23 + 0x10);
  iVar19 = *(int *)(iVar23 + 0x14);
  if (iVar13 < iVar19) {
    local_48 = iVar13 << 2;
    uVar18 = *(uint *)(iVar23 + 0xc);
    uVar12 = *(uint *)(param_1 + 0x108);
    do {
      if (uVar18 < uVar12) {
        while( true ) {
          if (0 < iVar5) {
            puVar22 = local_38;
            iVar19 = 0;
            piVar15 = (int *)(param_1 + 0xf8);
            do {
              piVar21 = piVar15 + 1;
              iVar20 = *(int *)(*piVar15 + 0x34);
              iVar7 = *(int *)(*piVar15 + 0x38);
              if (0 < iVar7) {
                uVar12 = *puVar22;
                piVar15 = (int *)(uVar12 + local_48);
                do {
                  piVar2 = piVar15 + 1;
                  iVar8 = *piVar15 + uVar18 * iVar20 * 0x80;
                  if (0 < iVar20) {
                    iVar4 = iVar23 + iVar19 * 4;
                    *(int *)(iVar4 + 0x18) = iVar8;
                    if (iVar20 != 1) {
                      *(int *)(iVar4 + 0x1c) = iVar8 + 0x80;
                      if (iVar20 != 2) {
                        *(int *)(iVar4 + 0x20) = iVar8 + 0x100;
                        if (iVar20 != 3) {
                          *(int *)(iVar4 + 0x24) = iVar8 + 0x180;
                          if (iVar20 != 4) {
                            *(int *)(iVar4 + 0x28) = iVar8 + 0x200;
                            if (iVar20 != 5) {
                              *(int *)(iVar4 + 0x2c) = iVar8 + 0x280;
                              if (iVar20 != 6) {
                                *(int *)(iVar4 + 0x30) = iVar8 + 0x300;
                                if (iVar20 != 7) {
                                  *(int *)(iVar4 + 0x34) = iVar8 + 0x380;
                                  if (iVar20 != 8) {
                                    *(int *)(iVar4 + 0x38) = iVar8 + 0x400;
                                    if (iVar20 != 9) {
                                      *(int *)(iVar4 + 0x3c) = iVar8 + 0x480;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    iVar19 = iVar19 + iVar20;
                  }
                  piVar15 = piVar2;
                } while ((int *)(uVar12 + (iVar7 + iVar13) * 4) != piVar2);
              }
              puVar22 = puVar22 + 1;
              piVar15 = piVar21;
            } while ((int *)(param_1 + 0xf8) + iVar5 != piVar21);
          }
          iVar5 = (**(code **)(*(int *)(param_1 + 0x16c) + 4))(param_1,iVar23 + 0x18);
          if (iVar5 == 0) {
            *(uint *)(iVar23 + 0xc) = uVar18;
            *(int *)(iVar23 + 0x10) = iVar13;
            return 0;
          }
          uVar12 = *(uint *)(param_1 + 0x108);
          uVar18 = uVar18 + 1;
          if (uVar12 <= uVar18) break;
          iVar5 = *(int *)(param_1 + 0xf4);
        }
        iVar19 = *(int *)(iVar23 + 0x14);
        iVar5 = *(int *)(param_1 + 0xf4);
      }
      iVar13 = iVar13 + 1;
      *(undefined4 *)(iVar23 + 0xc) = 0;
      uVar18 = 0;
      local_48 = local_48 + 4;
    } while (iVar13 < iVar19);
  }
  iVar13 = *(int *)(param_1 + 0x158);
  iVar19 = iVar5;
  if (1 < iVar5) {
    iVar19 = 1;
  }
  *(int *)(iVar23 + 8) = *(int *)(iVar23 + 8) + 1;
  if (iVar5 < 2) {
    if (*(uint *)(iVar13 + 8) < *(int *)(param_1 + 0xf0) - 1U) {
      uVar9 = *(undefined4 *)(*(int *)(param_1 + 0xf8) + 0xc);
    }
    else {
      uVar9 = *(undefined4 *)(*(int *)(param_1 + 0xf8) + 0x48);
    }
    *(undefined4 *)(iVar13 + 0x14) = uVar9;
  }
  else {
    *(int *)(iVar13 + 0x14) = iVar19;
  }
  *(undefined4 *)(iVar13 + 0xc) = 0;
  *(undefined4 *)(iVar13 + 0x10) = 0;
  return 1;
}
