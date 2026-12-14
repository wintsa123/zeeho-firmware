// 功能：实现 jinit_1pass_quantizer：处理相关业务逻辑；调用 SUB168、undefined1、VectorMultiply、FUN_00044690、FUN_0003ac98，操作全局量 DAT_0003af41、LAB_0003af44_1，根据条件分支处理，包含循环遍历。
// 名称：jinit_1pass_quantizer
// 地址：0x3b5f0
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jinit_1pass_quantizer(int *param_1)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 uVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int *piVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  undefined1 auVar30 [16];
  int *local_54;
  uint local_34 [4];

  puVar10 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x58);
  iVar25 = param_1[0x1e];
  param_1[0x73] = (int)puVar10;
  *puVar10 = 0x3af51;
  puVar10[2] = &DAT_0003af41;
  puVar10[3] = &LAB_0003af44_1;
  puVar10[0x11] = 0;
  puVar10[0xd] = 0;
  if (4 < iVar25) {
    puVar10 = (undefined4 *)*param_1;
    *(undefined8 *)(puVar10 + 5) = 0x400000037;
    (*(code *)*puVar10)(param_1);
  }
  iVar25 = param_1[0x18];
  if (0x100 < iVar25) {
    puVar10 = (undefined4 *)*param_1;
    *(undefined8 *)(puVar10 + 5) = 0x10000000039;
    (*(code *)*puVar10)(param_1);
    iVar25 = param_1[0x18];
  }
  uVar26 = param_1[0x1e];
  iVar15 = param_1[0xb] * 4;
  uVar24 = uVar26 - 1;
  iVar14 = param_1[0x73];
  uVar29 = uVar24 & 0xfffffffc;
  uVar11 = *(uint *)(&DAT_000467a8 + iVar15);
  iVar27 = *(int *)(&DAT_000467f0 + iVar15);
  iVar19 = *(int *)(&DAT_00046838 + iVar15);
  local_54 = (int *)(iVar14 + 0x20);
  iVar15 = iVar14;
  iVar18 = 1;
  do {
    iVar12 = iVar18;
    iVar18 = iVar12 + 1;
    if ((int)uVar26 < 2) {
      iVar21 = iVar18;
    }
    else {
      if (uVar26 - 2 < 10) {
        iVar15 = 1;
        iVar16 = iVar18;
      }
      else {
        auVar30._8_8_ = SUB168((undefined1  [16])0x0,8);
        auVar30._0_8_ = 0x100000001;
        auVar30 = *(undefined1 (*) [16])(auVar30 << 0x40 | auVar30);
        auVar3._8_8_ = CONCAT44(iVar18,iVar18);
        auVar3._0_8_ = CONCAT44(iVar18,iVar18);
        uVar20 = 0;
        do {
          uVar20 = uVar20 + 1;
          auVar30 = VectorMultiply(auVar30,auVar3,4);
        } while (uVar24 >> 2 != uVar20);
        auVar5._8_8_ = 0;
        auVar5._0_8_ = auVar30._8_8_;
        if (uVar29 != uVar24) {
          iVar15 = uVar29 + 1;
        }
        auVar30 = VectorMultiply(auVar30,auVar5,4);
        auVar6._12_4_ = 0;
        auVar6._0_12_ = auVar30._4_12_;
        auVar30 = VectorMultiply(auVar6,auVar30,4);
        iVar21 = iVar18 * auVar30._0_4_;
        iVar16 = iVar21;
        if (uVar29 == uVar24) goto LAB_0003b752;
      }
      iVar21 = iVar18 * iVar16;
      if (iVar15 + 1 < (int)uVar26) {
        iVar21 = iVar18 * iVar18 * iVar16;
        if (iVar15 + 2 < (int)uVar26) {
          iVar21 = iVar18 * iVar21;
          if (iVar15 + 3 < (int)uVar26) {
            iVar21 = iVar18 * iVar21;
            if (iVar15 + 4 < (int)uVar26) {
              iVar21 = iVar18 * iVar21;
              if (iVar15 + 5 < (int)uVar26) {
                iVar21 = iVar18 * iVar21;
                if (iVar15 + 6 < (int)uVar26) {
                  iVar21 = iVar18 * iVar21;
                  if (iVar15 + 7 < (int)uVar26) {
                    iVar21 = iVar18 * iVar21;
                    if (iVar15 + 8 < (int)uVar26) {
                      iVar15 = iVar15 + 9;
                      iVar21 = iVar18 * iVar21;
                      if (iVar15 < (int)uVar26) {
                        iVar21 = iVar18 * iVar21;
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
LAB_0003b752:
  } while (iVar21 <= iVar25);
  local_34[0] = uVar11;
  local_34[1] = iVar27;
  local_34[2] = iVar19;
  if (iVar12 == 1) {
    puVar10 = (undefined4 *)*param_1;
    puVar10[5] = 0x38;
    puVar10[6] = iVar21;
    (*(code *)*puVar10)(param_1);
  }
  if ((int)uVar26 < 1) {
    iVar15 = 1;
LAB_0003b94a:
    iVar25 = *param_1;
    if (param_1[0x1e] == 3) {
      *(int *)(iVar25 + 0x18) = iVar15;
      *(undefined4 *)(iVar25 + 0x1c) = *(undefined4 *)(iVar14 + 0x20);
      *(undefined4 *)(iVar25 + 0x20) = *(undefined4 *)(iVar14 + 0x24);
      uVar13 = *(undefined4 *)(iVar14 + 0x28);
      *(undefined4 *)(iVar25 + 0x14) = 0x5e;
      *(undefined4 *)(iVar25 + 0x24) = uVar13;
      (**(code **)(iVar25 + 4))(param_1,1);
    }
    else {
      *(undefined4 *)(iVar25 + 0x14) = 0x5f;
      *(int *)(iVar25 + 0x18) = iVar15;
      (**(code **)(iVar25 + 4))(param_1,1);
    }
    iVar25 = (**(code **)(param_1[1] + 8))(param_1,1,iVar15,param_1[0x1e]);
    iVar18 = param_1[0x1e];
    if (0 < iVar18) {
      iVar27 = 0;
      iVar19 = iVar15;
      do {
        iVar21 = *local_54;
        iVar12 = FUN_00044690(iVar19,iVar21);
        if (0 < iVar21) {
          iVar16 = 0;
          iVar18 = iVar21 + -1 >> 1;
          iVar28 = iVar21 * 0xff + iVar18;
          do {
            uVar9 = FUN_00044690(iVar18,iVar21 + -1);
            if ((iVar16 < iVar15) && (iVar17 = iVar16, 0 < iVar12)) {
              do {
                iVar23 = iVar17;
                do {
                  *(undefined1 *)(*(int *)(iVar25 + iVar27 * 4) + iVar23) = uVar9;
                  iVar23 = iVar23 + 1;
                } while (iVar23 != iVar17 + iVar12);
                iVar17 = iVar17 + iVar19;
              } while (iVar17 < iVar15);
            }
            iVar18 = iVar18 + 0xff;
            iVar16 = iVar16 + iVar12;
          } while (iVar18 != iVar28);
          iVar18 = param_1[0x1e];
        }
        iVar27 = iVar27 + 1;
        iVar19 = iVar12;
        local_54 = local_54 + 1;
      } while (iVar27 < iVar18);
    }
    *(int *)(iVar14 + 0x10) = iVar25;
    *(int *)(iVar14 + 0x14) = iVar15;
    FUN_0003ac98(param_1);
    if ((param_1[0x16] != 2) || (iVar25 = param_1[0x1c], param_1[0x1e] < 1)) {
      return;
    }
    iVar15 = 0;
    puVar10 = (undefined4 *)(param_1[0x73] + 0x44);
    do {
      iVar15 = iVar15 + 1;
      uVar13 = (**(code **)(param_1[1] + 4))(param_1,1,(iVar25 + 2) * 2);
      iVar18 = param_1[0x1e];
      *puVar10 = uVar13;
      puVar10 = puVar10 + 1;
    } while (iVar15 < iVar18);
    return;
  }
  if (uVar24 < 6) {
    iVar15 = 1;
    uVar24 = 0;
  }
  else {
    auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar1._0_8_ = 0x100000001;
    auVar30 = *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
    uVar2 = CONCAT44(iVar12,iVar12);
    auVar4._8_8_ = uVar2;
    auVar4._0_8_ = uVar2;
    piVar22 = local_54;
    do {
      *(undefined8 *)piVar22 = uVar2;
      *(undefined8 *)(piVar22 + 2) = uVar2;
      piVar22 = piVar22 + 4;
      auVar30 = VectorMultiply(auVar30,auVar4,4);
    } while (piVar22 != local_54 + (uVar26 & 0xfffffffc));
    uVar24 = uVar26 & 0xfffffffc;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = auVar30._8_8_;
    auVar30 = VectorMultiply(auVar7,auVar30,4);
    auVar8._12_4_ = 0;
    auVar8._0_12_ = auVar30._4_12_;
    auVar30 = VectorMultiply(auVar8,auVar30,4);
    iVar15 = auVar30._0_4_;
    if ((uVar26 & 3) == 0) goto LAB_0003b7f8;
  }
  local_54[uVar24] = iVar12;
  iVar15 = iVar12 * iVar15;
  if ((int)(uVar24 + 1) < (int)uVar26) {
    iVar15 = iVar12 * iVar15;
    local_54[uVar24 + 1] = iVar12;
    if ((int)(uVar24 + 2) < (int)uVar26) {
      local_54[uVar24 + 2] = iVar12;
      iVar15 = iVar12 * iVar15;
      if ((int)(uVar24 + 3) < (int)uVar26) {
        local_54[uVar24 + 3] = iVar12;
        iVar15 = iVar12 * iVar15;
        if ((int)(uVar24 + 4) < (int)uVar26) {
          iVar15 = iVar12 * iVar15;
          local_54[uVar24 + 4] = iVar12;
          if ((int)(uVar24 + 5) < (int)uVar26) {
            local_54[uVar24 + 5] = iVar12;
            iVar15 = iVar12 * iVar15;
          }
        }
      }
    }
  }
LAB_0003b7f8:
  iVar18 = param_1[0xb];
LAB_0003b806:
  if (iVar18 == 2) {
    uVar24 = uVar11;
  }
  else {
    uVar24 = 0;
  }
  iVar18 = local_54[uVar24];
  iVar12 = FUN_00044690(iVar15,iVar18);
  iVar12 = iVar18 * iVar12 + iVar12;
  if (iVar25 < iVar12) goto LAB_0003b94a;
  local_54[uVar24] = iVar18 + 1;
  iVar18 = param_1[0xb];
  if (uVar26 != 1) {
    if (iVar18 == 2) {
      iVar15 = iVar27;
    }
    else {
      iVar15 = 1;
    }
    iVar16 = local_54[iVar15];
    iVar21 = FUN_00044690(iVar12);
    iVar21 = iVar16 * iVar21 + iVar21;
    if (iVar25 < iVar21) goto LAB_0003b920;
    local_54[iVar15] = iVar16 + 1;
    iVar15 = iVar21;
    if (uVar26 == 2) {
LAB_0003ba26:
      iVar18 = param_1[0xb];
      goto LAB_0003b806;
    }
    iVar18 = param_1[0xb];
    iVar15 = iVar19;
    if (iVar18 != 2) {
      iVar15 = 2;
    }
    iVar16 = local_54[iVar15];
    iVar12 = FUN_00044690(iVar21);
    iVar12 = iVar16 * iVar12 + iVar12;
    if (iVar25 < iVar12) {
LAB_0003b91e:
      iVar12 = iVar21;
    }
    else {
      local_54[iVar15] = iVar16 + 1;
      iVar18 = param_1[0xb];
      if (uVar26 == 3) goto LAB_0003b920;
      if (iVar18 == 2) {
        uVar24 = local_34[3];
      }
      else {
        uVar24 = 3;
      }
      iVar21 = local_54[uVar24];
      iVar15 = FUN_00044690(iVar12);
      iVar15 = iVar21 * iVar15 + iVar15;
      if (iVar15 <= iVar25) {
        local_54[uVar24] = iVar21 + 1;
        if (uVar26 == 4) goto LAB_0003ba26;
        uVar24 = 4;
        iVar21 = iVar15;
        do {
          iVar18 = param_1[0xb];
          uVar29 = uVar24;
          if (iVar18 == 2) {
            uVar29 = local_34[uVar24];
          }
          uVar24 = uVar24 + 1;
          iVar12 = local_54[uVar29];
          iVar15 = FUN_00044690(iVar21);
          iVar15 = iVar12 * iVar15 + iVar15;
          if (iVar25 < iVar15) goto LAB_0003b91e;
          local_54[uVar29] = iVar12 + 1;
          iVar21 = iVar15;
        } while (uVar26 != uVar24);
        iVar18 = param_1[0xb];
        goto LAB_0003b806;
      }
    }
  }
LAB_0003b920:
  iVar15 = iVar12;
  goto LAB_0003b806;
}
