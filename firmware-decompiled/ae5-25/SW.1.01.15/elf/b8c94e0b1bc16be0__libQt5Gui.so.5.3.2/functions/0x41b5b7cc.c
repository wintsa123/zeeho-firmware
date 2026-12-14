// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad8038、VectorSignedToFloat、VectorFloatToSignedFixed、FUN_41b58dfe，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b5b7cc
// 地址：0x41b5b7cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b5b7cc(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 int param_6,float *param_7,float *param_8,float *param_9,float *param_10,
                 int *param_11,int *param_12,int param_13,int param_14,int param_15,int param_16,
                 int param_17,int param_18)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  uint in_fpscr;
  float fVar16;
  float fVar17;
  float fVar18;
  int iVar19;
  int local_c4;
  int local_b8;
  int local_b4;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  undefined4 *local_94;
  int local_3c;
  int local_38;
  int local_34 [2];

  local_c4 = FUN_41ad8038();
  if (local_c4 < param_12[1]) {
    local_c4 = param_12[1];
  }
  iVar1 = FUN_41ad8038(param_2);
  iVar6 = param_12[3] + 1;
  if (iVar1 <= param_12[3] + 1) {
    iVar6 = iVar1;
  }
  if (local_c4 < iVar6) {
    local_98 = local_c4 * param_4;
    fVar16 = (*param_8 - *param_7) / (param_8[1] - param_7[1]);
    local_b4 = param_15 * local_c4;
    local_b8 = param_16 * local_c4;
    fVar17 = (*param_10 - *param_9) / (param_10[1] - param_9[1]);
    fVar18 = (float)VectorSignedToFloat(local_c4,(byte)(in_fpscr >> 0x16) & 3);
    local_a0 = VectorFloatToSignedFixed
                         (*param_7 + ((fVar18 + 0.5) - param_7[1]) * fVar16 + 0.5,0x20,0x10);
    local_9c = VectorFloatToSignedFixed
                         (*param_9 + ((fVar18 + 0.5) - param_9[1]) * fVar17 + 0.5,0x20,0x10);
    iVar19 = VectorFloatToSignedFixed(fVar16,0x20,0x10);
    iVar1 = VectorFloatToSignedFixed(fVar17,0x20,0x10);
    do {
      iVar10 = local_a0 >> 0x10;
      if (local_a0 >> 0x10 < *param_12) {
        iVar10 = *param_12;
      }
      iVar11 = param_12[2] + 1;
      if (local_9c >> 0x10 <= param_12[2] + 1) {
        iVar11 = local_9c >> 0x10;
      }
      if (iVar10 < iVar11) {
        iVar12 = iVar10 * param_13 + local_b4 + param_17;
        iVar13 = iVar10 * param_14 + local_b8 + param_18;
        iVar2 = iVar12;
        iVar4 = iVar13;
        iVar14 = iVar10;
        do {
          if ((((*param_11 <= iVar2 >> 0x10) && (iVar2 >> 0x10 < param_11[2] + 1)) &&
              (param_11[1] <= iVar4 >> 0x10)) && (iVar4 >> 0x10 < param_11[3] + 1)) break;
          iVar14 = iVar14 + 1;
          iVar2 = iVar2 + param_13;
          iVar4 = iVar4 + param_14;
        } while (iVar14 != iVar11);
        iVar4 = param_13 * (iVar11 + -1) + local_b4 + param_17;
        iVar2 = iVar11;
        for (iVar7 = param_14 * (iVar11 + -1) + local_b8 + param_18;
            (iVar14 < iVar2 &&
            (((iVar4 >> 0x10 < *param_11 || (param_11[2] + 1 <= iVar4 >> 0x10)) ||
             ((iVar7 >> 0x10 < param_11[1] || (param_11[3] + 1 <= iVar7 >> 0x10))))));
            iVar7 = iVar7 - param_14) {
          iVar4 = iVar4 - param_13;
          iVar2 = iVar2 + -1;
        }
        puVar8 = (undefined4 *)(param_3 + local_98 + iVar10 * 4);
        iVar10 = iVar14 - iVar10;
        iVar7 = iVar13;
        local_a4 = iVar12;
        local_94 = puVar8;
        for (iVar4 = iVar10; iVar4 != 0; iVar4 = iVar4 + -1) {
          local_3c = *param_11;
          local_38 = local_a4 >> 0x10;
          local_34[0] = param_11[2];
          piVar3 = (int *)FUN_41b58dfe(&local_3c,&local_38,local_34);
          local_3c = param_11[1];
          iVar9 = *piVar3;
          local_38 = iVar7 >> 0x10;
          iVar7 = iVar7 + param_14;
          local_34[0] = param_11[3];
          piVar3 = (int *)FUN_41b58dfe(&local_3c,&local_38,local_34);
          *local_94 = *(undefined4 *)(param_5 + iVar9 * 4 + param_6 * *piVar3);
          local_a4 = local_a4 + param_13;
          local_94 = local_94 + 1;
        }
        iVar12 = iVar10 * param_13 + iVar12;
        puVar8 = puVar8 + iVar10;
        iVar13 = iVar10 * param_14 + iVar13;
        iVar10 = iVar2 - iVar14 >> 3;
        puVar5 = puVar8;
        iVar4 = iVar12;
        iVar7 = iVar13;
        for (iVar9 = iVar10; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar5 = *(undefined4 *)(param_5 + (iVar4 >> 0x10) * 4 + param_6 * (iVar7 >> 0x10));
          puVar5[1] = *(undefined4 *)
                       (param_5 + (param_13 + iVar4 >> 0x10) * 4 +
                       param_6 * (param_14 + iVar7 >> 0x10));
          puVar5[2] = *(undefined4 *)
                       (param_5 + (param_13 * 2 + iVar4 >> 0x10) * 4 +
                       param_6 * (param_14 * 2 + iVar7 >> 0x10));
          puVar5[3] = *(undefined4 *)
                       (param_5 + (param_13 * 3 + iVar4 >> 0x10) * 4 +
                       param_6 * (param_14 * 3 + iVar7 >> 0x10));
          puVar5[4] = *(undefined4 *)
                       (param_5 + (param_13 * 4 + iVar4 >> 0x10) * 4 +
                       param_6 * (param_14 * 4 + iVar7 >> 0x10));
          puVar5[5] = *(undefined4 *)
                       (param_5 + (param_13 * 5 + iVar4 >> 0x10) * 4 +
                       param_6 * (param_14 * 5 + iVar7 >> 0x10));
          puVar5[6] = *(undefined4 *)
                       (param_5 + (param_13 * 6 + iVar4 >> 0x10) * 4 +
                       param_6 * (param_14 * 6 + iVar7 >> 0x10));
          puVar5[7] = *(undefined4 *)
                       (param_5 + (param_13 * 7 + iVar4 >> 0x10) * 4 +
                       param_6 * (param_14 * 7 + iVar7 >> 0x10));
          iVar4 = iVar4 + param_13 * 8;
          iVar7 = iVar7 + param_14 * 8;
          puVar5 = puVar5 + 8;
        }
        iVar12 = iVar12 + iVar10 * param_13 * 8;
        iVar13 = iVar13 + iVar10 * param_14 * 8;
        puVar5 = puVar8 + iVar10 * 8;
        puVar15 = puVar5;
        switch(iVar2 - iVar14 & 7) {
        case 7:
          iVar4 = iVar13 >> 0x10;
          iVar13 = iVar13 + param_14;
          puVar5 = puVar5 + 1;
          iVar14 = iVar12 >> 0x10;
          iVar12 = iVar12 + param_13;
          puVar8[iVar10 * 8] = *(undefined4 *)(param_5 + iVar14 * 4 + param_6 * iVar4);
        case 6:
          iVar10 = iVar13 >> 0x10;
          iVar13 = iVar13 + param_14;
          iVar4 = iVar12 >> 0x10;
          iVar12 = iVar12 + param_13;
          puVar15 = puVar5 + 1;
          *puVar5 = *(undefined4 *)(param_5 + iVar4 * 4 + param_6 * iVar10);
        case 5:
          iVar10 = iVar13 >> 0x10;
          iVar13 = iVar13 + param_14;
          iVar4 = iVar12 >> 0x10;
          iVar12 = iVar12 + param_13;
          puVar5 = puVar15 + 1;
          *puVar15 = *(undefined4 *)(param_5 + iVar4 * 4 + param_6 * iVar10);
        case 4:
          iVar10 = iVar13 >> 0x10;
          iVar13 = iVar13 + param_14;
          iVar4 = iVar12 >> 0x10;
          iVar12 = iVar12 + param_13;
          puVar15 = puVar5 + 1;
          *puVar5 = *(undefined4 *)(param_5 + iVar4 * 4 + param_6 * iVar10);
        case 3:
          iVar10 = iVar13 >> 0x10;
          iVar13 = iVar13 + param_14;
          iVar4 = iVar12 >> 0x10;
          iVar12 = iVar12 + param_13;
          puVar5 = puVar15 + 1;
          *puVar15 = *(undefined4 *)(param_5 + iVar4 * 4 + param_6 * iVar10);
        case 2:
          iVar10 = iVar13 >> 0x10;
          iVar13 = iVar13 + param_14;
          iVar4 = iVar12 >> 0x10;
          iVar12 = iVar12 + param_13;
          puVar15 = puVar5 + 1;
          *puVar5 = *(undefined4 *)(param_5 + iVar4 * 4 + param_6 * iVar10);
        case 1:
          iVar10 = iVar13 >> 0x10;
          iVar13 = iVar13 + param_14;
          iVar4 = iVar12 >> 0x10;
          iVar12 = iVar12 + param_13;
          puVar5 = puVar15 + 1;
          *puVar15 = *(undefined4 *)(param_5 + iVar4 * 4 + param_6 * iVar10);
        default:
          for (iVar11 = iVar11 - iVar2; iVar11 != 0; iVar11 = iVar11 + -1) {
            local_3c = *param_11;
            local_38 = iVar12 >> 0x10;
            iVar12 = iVar12 + param_13;
            local_34[0] = param_11[2];
            piVar3 = (int *)FUN_41b58dfe(&local_3c,&local_38,local_34);
            local_3c = param_11[1];
            iVar10 = *piVar3;
            local_38 = iVar13 >> 0x10;
            iVar13 = iVar13 + param_14;
            local_34[0] = param_11[3];
            piVar3 = (int *)FUN_41b58dfe(&local_3c,&local_38,local_34);
            *puVar5 = *(undefined4 *)(param_5 + iVar10 * 4 + param_6 * *piVar3);
            puVar5 = puVar5 + 1;
          }
        }
      }
      local_a0 = local_a0 + iVar19;
      local_9c = local_9c + iVar1;
      local_c4 = local_c4 + 1;
      local_98 = local_98 + param_4;
      local_b4 = local_b4 + param_15;
      local_b8 = local_b8 + param_16;
    } while (local_c4 != iVar6);
  }
  return;
}
