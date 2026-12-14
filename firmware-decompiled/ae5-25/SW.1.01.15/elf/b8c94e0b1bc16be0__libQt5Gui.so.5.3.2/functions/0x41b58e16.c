// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad8038、VectorSignedToFloat、VectorFloatToSignedFixed、FUN_41b58dfe，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b58e16
// 地址：0x41b58e16
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b58e16(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 int param_6,float *param_7,float *param_8,float *param_9,float *param_10,
                 int *param_11,int *param_12,int param_13,int param_14,int param_15,int param_16,
                 int param_17,int param_18)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined2 *puVar11;
  int iVar12;
  int iVar13;
  undefined2 *puVar14;
  undefined2 *puVar15;
  int iVar16;
  int iVar17;
  uint in_fpscr;
  float fVar18;
  float fVar19;
  float fVar20;
  int iVar21;
  int local_c8;
  int local_b8;
  int local_b4;
  int local_a4;
  int local_98;
  int local_94;
  int local_90;
  int local_3c;
  int local_38;
  int local_34 [2];

  local_c8 = FUN_41ad8038();
  if (local_c8 < param_12[1]) {
    local_c8 = param_12[1];
  }
  iVar1 = FUN_41ad8038(param_2);
  iVar4 = param_12[3] + 1;
  if (iVar1 <= param_12[3] + 1) {
    iVar4 = iVar1;
  }
  if (local_c8 < iVar4) {
    local_90 = local_c8 * param_4;
    fVar18 = (*param_8 - *param_7) / (param_8[1] - param_7[1]);
    local_b4 = param_15 * local_c8;
    local_b8 = param_16 * local_c8;
    fVar19 = (*param_10 - *param_9) / (param_10[1] - param_9[1]);
    fVar20 = (float)VectorSignedToFloat(local_c8,(byte)(in_fpscr >> 0x16) & 3);
    local_98 = VectorFloatToSignedFixed
                         (*param_7 + ((fVar20 + 0.5) - param_7[1]) * fVar18 + 0.5,0x20,0x10);
    local_94 = VectorFloatToSignedFixed
                         (*param_9 + ((fVar20 + 0.5) - param_9[1]) * fVar19 + 0.5,0x20,0x10);
    iVar21 = VectorFloatToSignedFixed(fVar18,0x20,0x10);
    iVar1 = VectorFloatToSignedFixed(fVar19,0x20,0x10);
    do {
      iVar13 = local_98 >> 0x10;
      if (local_98 >> 0x10 < *param_12) {
        iVar13 = *param_12;
      }
      iVar5 = param_12[2] + 1;
      if (local_94 >> 0x10 <= param_12[2] + 1) {
        iVar5 = local_94 >> 0x10;
      }
      if (iVar13 < iVar5) {
        iVar6 = iVar13 * param_13 + local_b4 + param_17;
        iVar7 = iVar13 * param_14 + local_b8 + param_18;
        iVar8 = *param_11;
        iVar3 = iVar6;
        iVar9 = iVar7;
        iVar12 = iVar13;
        do {
          if ((((iVar8 <= iVar3 >> 0x10) && (iVar3 >> 0x10 < param_11[2] + 1)) &&
              (param_11[1] <= iVar9 >> 0x10)) && (iVar9 >> 0x10 < param_11[3] + 1)) break;
          iVar12 = iVar12 + 1;
          iVar3 = iVar3 + param_13;
          iVar9 = iVar9 + param_14;
        } while (iVar12 != iVar5);
        iVar9 = param_13 * (iVar5 + -1) + local_b4 + param_17;
        iVar3 = iVar5;
        for (iVar10 = param_14 * (iVar5 + -1) + local_b8 + param_18;
            (iVar12 < iVar3 &&
            (((iVar9 >> 0x10 < iVar8 || (param_11[2] + 1 <= iVar9 >> 0x10)) ||
             ((iVar10 >> 0x10 < param_11[1] || (param_11[3] + 1 <= iVar10 >> 0x10))))));
            iVar10 = iVar10 - param_14) {
          iVar9 = iVar9 - param_13;
          iVar3 = iVar3 + -1;
        }
        iVar9 = iVar12 - iVar13;
        puVar11 = (undefined2 *)(local_90 + iVar13 * 2 + param_3);
        puVar15 = puVar11 + iVar9;
        iVar13 = iVar7;
        local_a4 = iVar6;
        for (; puVar11 != puVar15; puVar11 = puVar11 + 1) {
          local_38 = local_a4 >> 0x10;
          local_34[0] = param_11[2];
          local_3c = iVar8;
          piVar2 = (int *)FUN_41b58dfe(&local_3c,&local_38,local_34);
          local_3c = param_11[1];
          iVar10 = *piVar2;
          local_38 = iVar13 >> 0x10;
          iVar13 = iVar13 + param_14;
          local_34[0] = param_11[3];
          piVar2 = (int *)FUN_41b58dfe(&local_3c,&local_38,local_34);
          *puVar11 = *(undefined2 *)(param_5 + iVar10 * 2 + param_6 * *piVar2);
          local_a4 = local_a4 + param_13;
        }
        iVar6 = iVar9 * param_13 + iVar6;
        iVar7 = iVar9 * param_14 + iVar7;
        iVar13 = iVar3 - iVar12 >> 3;
        puVar15 = puVar11 + iVar13 * 8;
        iVar9 = iVar6;
        iVar10 = iVar7;
        for (; puVar11 != puVar15; puVar11 = puVar11 + 8) {
          *puVar11 = *(undefined2 *)(param_5 + (iVar9 >> 0x10) * 2 + param_6 * (iVar10 >> 0x10));
          puVar11[1] = *(undefined2 *)
                        (param_5 + (param_13 + iVar9 >> 0x10) * 2 +
                        param_6 * (param_14 + iVar10 >> 0x10));
          puVar11[2] = *(undefined2 *)
                        (param_5 + (param_13 * 2 + iVar9 >> 0x10) * 2 +
                        param_6 * (param_14 * 2 + iVar10 >> 0x10));
          puVar11[3] = *(undefined2 *)
                        (param_5 + (param_13 * 3 + iVar9 >> 0x10) * 2 +
                        param_6 * (param_14 * 3 + iVar10 >> 0x10));
          puVar11[4] = *(undefined2 *)
                        (param_5 + (param_13 * 4 + iVar9 >> 0x10) * 2 +
                        param_6 * (param_14 * 4 + iVar10 >> 0x10));
          puVar11[5] = *(undefined2 *)
                        (param_5 + (param_13 * 5 + iVar9 >> 0x10) * 2 +
                        param_6 * (param_14 * 5 + iVar10 >> 0x10));
          puVar11[6] = *(undefined2 *)
                        (param_5 + (param_13 * 6 + iVar9 >> 0x10) * 2 +
                        param_6 * (param_14 * 6 + iVar10 >> 0x10));
          iVar16 = param_14 * 7 + iVar10;
          iVar17 = param_13 * 7 + iVar9;
          iVar9 = iVar9 + param_13 * 8;
          iVar10 = iVar10 + param_14 * 8;
          puVar11[7] = *(undefined2 *)(param_5 + (iVar17 >> 0x10) * 2 + param_6 * (iVar16 >> 0x10));
        }
        iVar6 = iVar6 + iVar13 * param_13 * 8;
        iVar7 = iVar7 + param_14 * iVar13 * 8;
        puVar11 = puVar15;
        puVar14 = puVar15;
        switch(iVar3 - iVar12 & 7) {
        case 7:
          iVar9 = iVar7 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar13 = iVar6 >> 0x10;
          iVar6 = iVar6 + param_13;
          puVar14 = puVar15 + 1;
          *puVar15 = *(undefined2 *)(param_5 + iVar13 * 2 + param_6 * iVar9);
        case 6:
          iVar9 = iVar7 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar13 = iVar6 >> 0x10;
          iVar6 = iVar6 + param_13;
          puVar11 = puVar14 + 1;
          *puVar14 = *(undefined2 *)(param_5 + iVar13 * 2 + param_6 * iVar9);
        case 5:
          iVar9 = iVar7 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar13 = iVar6 >> 0x10;
          iVar6 = iVar6 + param_13;
          puVar15 = puVar11 + 1;
          *puVar11 = *(undefined2 *)(param_5 + iVar13 * 2 + param_6 * iVar9);
        case 4:
          iVar9 = iVar7 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar13 = iVar6 >> 0x10;
          iVar6 = iVar6 + param_13;
          puVar11 = puVar15 + 1;
          *puVar15 = *(undefined2 *)(param_5 + iVar13 * 2 + param_6 * iVar9);
        case 3:
          iVar9 = iVar7 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar13 = iVar6 >> 0x10;
          iVar6 = iVar6 + param_13;
          puVar15 = puVar11 + 1;
          *puVar11 = *(undefined2 *)(param_5 + iVar13 * 2 + param_6 * iVar9);
        case 2:
          iVar9 = iVar7 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar13 = iVar6 >> 0x10;
          iVar6 = iVar6 + param_13;
          puVar11 = puVar15 + 1;
          *puVar15 = *(undefined2 *)(param_5 + iVar13 * 2 + param_6 * iVar9);
        case 1:
          iVar9 = iVar7 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar13 = iVar6 >> 0x10;
          iVar6 = iVar6 + param_13;
          puVar15 = puVar11 + 1;
          *puVar11 = *(undefined2 *)(param_5 + iVar13 * 2 + param_6 * iVar9);
        default:
          puVar11 = puVar15 + (iVar5 - iVar3);
          for (; puVar15 != puVar11; puVar15 = puVar15 + 1) {
            local_38 = iVar6 >> 0x10;
            iVar6 = iVar6 + param_13;
            local_34[0] = param_11[2];
            local_3c = iVar8;
            piVar2 = (int *)FUN_41b58dfe(&local_3c,&local_38,local_34);
            iVar13 = *piVar2;
            local_3c = param_11[1];
            local_38 = iVar7 >> 0x10;
            iVar7 = iVar7 + param_14;
            local_34[0] = param_11[3];
            piVar2 = (int *)FUN_41b58dfe(&local_3c,&local_38,local_34);
            *puVar15 = *(undefined2 *)(param_5 + iVar13 * 2 + param_6 * *piVar2);
          }
        }
      }
      local_98 = local_98 + iVar21;
      local_94 = local_94 + iVar1;
      local_c8 = local_c8 + 1;
      local_90 = local_90 + param_4;
      local_b4 = local_b4 + param_15;
      local_b8 = local_b8 + param_16;
    } while (local_c8 != iVar4);
  }
  return;
}
