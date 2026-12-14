// 功能：内部函数：作为内部辅助例程执行数据处理；调用 NAN、VectorSignedToFloat、sqrtf、FUN_41b68e74、FUN_41badfb2，操作全局量 LAB_41b6bbce，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b6b8d4
// 地址：0x41b6b8d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_41b6b8d4(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint in_fpscr;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;

  fVar13 = *(float *)(param_2 + 0x28);
  if (NAN(fVar13)) {
    fVar7 = -fVar13;
  }
  else {
    fVar7 = fVar13;
  }
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar7 == 1e-05) << 0x1e;
  uVar2 = uVar1 | (uint)(1e-05 <= fVar7) << 0x1d;
  if ((bool)((byte)(uVar2 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) {
    fVar10 = (float)VectorSignedToFloat(param_4,(byte)(uVar2 >> 0x16) & 3);
    fVar7 = *(float *)(param_3 + 0x1c);
    fVar8 = *(float *)(param_3 + 0x20);
    fVar9 = (float)VectorSignedToFloat(param_5,(byte)(uVar2 >> 0x16) & 3);
    fVar10 = fVar10 + 0.5;
    fVar9 = fVar9 + 0.5;
    fVar16 = *(float *)(param_3 + 0x38) + fVar10 * *(float *)(param_3 + 0x28) + fVar7 * fVar9;
    fVar15 = *(float *)(param_3 + 0x3c) + fVar10 * *(float *)(param_3 + 0x2c) + fVar9 * fVar8;
    if (*(float *)(param_3 + 0x24) == 0.0) {
      if (*(float *)(param_3 + 0x30) == 0.0) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
    }
    else {
      bVar3 = false;
    }
    puVar6 = param_1 + param_6;
    if (bVar3) {
      fVar16 = fVar16 - *(float *)(param_3 + 0x5c);
      fVar9 = 1.0 / (fVar13 + fVar13);
      fVar15 = fVar15 - *(float *)(param_3 + 0x60);
      fVar13 = fVar13 * 4.0;
      fVar11 = fVar16 * *(float *)(param_2 + 0x18) +
               *(float *)(param_2 + 0x20) * *(float *)(param_3 + 100) +
               fVar15 * *(float *)(param_2 + 0x1c);
      fVar10 = fVar8 * *(float *)(param_2 + 0x1c) + fVar7 * *(float *)(param_2 + 0x18);
      fVar10 = fVar10 + fVar10;
      fVar11 = fVar11 + fVar11;
      fVar12 = fVar8 * fVar15 + fVar7 * fVar16;
      fVar8 = fVar8 * fVar8 + fVar7 * fVar7;
      fVar14 = fVar9 * fVar11;
      fVar7 = fVar9 * fVar9;
      fVar15 = (fVar11 * fVar11 -
               (*(float *)(param_2 + 0x24) - (fVar15 * fVar15 + fVar16 * fVar16)) * fVar13) * fVar7;
      fVar16 = (fVar10 * fVar10 + (fVar11 + fVar11) * fVar10 + (fVar12 + fVar12 + fVar8) * fVar13) *
               fVar7;
      fVar7 = ((fVar8 + fVar8) * fVar13 + (fVar10 + fVar10) * fVar10) * fVar7;
      if (*(char *)(param_2 + 0x30) == '\0') {
        for (puVar5 = param_1; puVar5 < puVar6; puVar5 = puVar5 + 1) {
          fVar13 = sqrtf(fVar15);
          fVar15 = fVar15 + fVar16;
          fVar16 = fVar16 + fVar7;
          uVar4 = FUN_41b68e74(fVar13 - fVar14,param_3 + 0x4c);
          fVar14 = fVar14 + fVar9 * fVar10;
          *puVar5 = uVar4;
        }
      }
      else {
        for (puVar5 = param_1; puVar5 < puVar6; puVar5 = puVar5 + 1) {
          if ((fVar15 < 0.0) ||
             (fVar13 = sqrtf(fVar15),
             *(float *)(param_3 + 100) + (fVar13 - fVar14) * *(float *)(param_2 + 0x20) < 0.0)) {
            uVar4 = 0;
          }
          else {
            uVar4 = FUN_41b68e74(param_3 + 0x4c);
          }
          fVar15 = fVar15 + fVar16;
          *puVar5 = uVar4;
          fVar16 = fVar16 + fVar7;
          fVar14 = fVar14 + fVar9 * fVar10;
        }
      }
    }
    else {
      fVar13 = *(float *)(param_3 + 0x34) + fVar10 * *(float *)(param_3 + 0x30) +
               fVar9 * *(float *)(param_3 + 0x24);
      for (puVar5 = param_1; puVar5 < puVar6; puVar5 = puVar5 + 1) {
        if (fVar13 == 0.0) {
          *puVar5 = 0;
        }
        else {
          fVar7 = (1.0 / fVar13) * fVar16 - *(float *)(param_3 + 0x5c);
          fVar8 = (1.0 / fVar13) * fVar15 - *(float *)(param_3 + 0x60);
          fVar9 = fVar7 * *(float *)(param_2 + 0x18) +
                  *(float *)(param_2 + 0x20) * *(float *)(param_3 + 100) +
                  fVar8 * *(float *)(param_2 + 0x1c);
          fVar9 = fVar9 + fVar9;
          fVar7 = fVar9 * fVar9 -
                  (*(float *)(param_2 + 0x24) - (fVar8 * fVar8 + fVar7 * fVar7)) *
                  *(float *)(param_2 + 0x28) * 4.0;
          if (fVar7 < 0.0) {
LAB_41b6bbce:
            uVar4 = 0;
          }
          else {
            fVar8 = sqrtf(fVar7);
            fVar7 = (-fVar9 - fVar8) * *(float *)(param_2 + 0x2c);
            fVar8 = (fVar8 - fVar9) * *(float *)(param_2 + 0x2c);
            if (fVar7 < fVar8) {
              fVar7 = fVar8;
            }
            if (*(float *)(param_3 + 100) + fVar7 * *(float *)(param_2 + 0x20) < 0.0)
            goto LAB_41b6bbce;
            uVar4 = FUN_41b68e74(param_3 + 0x4c);
          }
          *puVar5 = uVar4;
        }
        fVar16 = fVar16 + *(float *)(param_3 + 0x1c);
        fVar15 = fVar15 + *(float *)(param_3 + 0x20);
        fVar13 = fVar13 + *(float *)(param_3 + 0x24);
      }
    }
  }
  else {
    FUN_41badfb2(param_1,0);
  }
  return param_1;
}
