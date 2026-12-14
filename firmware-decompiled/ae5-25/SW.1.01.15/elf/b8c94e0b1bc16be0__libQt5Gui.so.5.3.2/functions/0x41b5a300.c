// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad8038、VectorSignedToFloat、VectorFloatToSignedFixed、FUN_41b58dfe、FUN_41b572a2，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b5a300
// 地址：0x41b5a300
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b5a300(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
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
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint in_fpscr;
  float fVar15;
  float fVar16;
  float fVar17;
  int iVar18;
  int local_c0;
  int local_b4;
  int local_b0;
  int local_9c;
  int local_98;
  int local_94;
  int local_3c;
  int local_38;
  int local_34 [2];

  local_c0 = FUN_41ad8038();
  if (local_c0 < param_12[1]) {
    local_c0 = param_12[1];
  }
  iVar1 = FUN_41ad8038(param_2);
  iVar5 = param_12[3] + 1;
  if (iVar1 <= param_12[3] + 1) {
    iVar5 = iVar1;
  }
  if (local_c0 < iVar5) {
    local_94 = local_c0 * param_4;
    fVar15 = (*param_8 - *param_7) / (param_8[1] - param_7[1]);
    local_b0 = param_15 * local_c0;
    local_b4 = param_16 * local_c0;
    fVar16 = (*param_10 - *param_9) / (param_10[1] - param_9[1]);
    fVar17 = (float)VectorSignedToFloat(local_c0,(byte)(in_fpscr >> 0x16) & 3);
    local_9c = VectorFloatToSignedFixed
                         (*param_7 + ((fVar17 + 0.5) - param_7[1]) * fVar15 + 0.5,0x20,0x10);
    local_98 = VectorFloatToSignedFixed
                         (*param_9 + ((fVar17 + 0.5) - param_9[1]) * fVar16 + 0.5,0x20,0x10);
    iVar18 = VectorFloatToSignedFixed(fVar15,0x20,0x10);
    iVar1 = VectorFloatToSignedFixed(fVar16,0x20,0x10);
    do {
      iVar13 = local_9c >> 0x10;
      if (local_9c >> 0x10 < *param_12) {
        iVar13 = *param_12;
      }
      iVar14 = param_12[2] + 1;
      if (local_98 >> 0x10 <= param_12[2] + 1) {
        iVar14 = local_98 >> 0x10;
      }
      if (iVar13 < iVar14) {
        iVar6 = iVar13 * param_13 + local_b0 + param_17;
        iVar7 = iVar13 * param_14 + local_b4 + param_18;
        iVar3 = iVar6;
        iVar4 = iVar7;
        iVar12 = iVar13;
        do {
          if ((((*param_11 <= iVar3 >> 0x10) && (iVar3 >> 0x10 < param_11[2] + 1)) &&
              (param_11[1] <= iVar4 >> 0x10)) && (iVar4 >> 0x10 < param_11[3] + 1)) break;
          iVar12 = iVar12 + 1;
          iVar3 = iVar3 + param_13;
          iVar4 = iVar4 + param_14;
        } while (iVar12 != iVar14);
        iVar4 = param_13 * (iVar14 + -1) + local_b0 + param_17;
        iVar3 = iVar14;
        for (iVar8 = param_14 * (iVar14 + -1) + local_b4 + param_18;
            (iVar12 < iVar3 &&
            (((iVar4 >> 0x10 < *param_11 || (param_11[2] + 1 <= iVar4 >> 0x10)) ||
             ((iVar8 >> 0x10 < param_11[1] || (param_11[3] + 1 <= iVar8 >> 0x10))))));
            iVar8 = iVar8 - param_14) {
          iVar4 = iVar4 - param_13;
          iVar3 = iVar3 + -1;
        }
        iVar11 = iVar12 - iVar13;
        iVar10 = local_94 + iVar13 * 2 + param_3;
        iVar8 = iVar10 + iVar11 * 2;
        iVar13 = iVar7;
        iVar4 = iVar6;
        for (; iVar10 != iVar8; iVar10 = iVar10 + 2) {
          local_3c = *param_11;
          local_38 = iVar4 >> 0x10;
          iVar4 = iVar4 + param_13;
          local_34[0] = param_11[2];
          piVar2 = (int *)FUN_41b58dfe(&local_3c,&local_38,local_34);
          local_3c = param_11[1];
          iVar9 = *piVar2;
          local_38 = iVar13 >> 0x10;
          iVar13 = iVar13 + param_14;
          local_34[0] = param_11[3];
          piVar2 = (int *)FUN_41b58dfe(&local_3c,&local_38,local_34);
          FUN_41b572a2(iVar10,*(undefined4 *)(param_5 + iVar9 * 4 + param_6 * *piVar2));
        }
        iVar6 = iVar11 * param_13 + iVar6;
        iVar7 = iVar11 * param_14 + iVar7;
        iVar8 = iVar3 - iVar12 >> 3;
        iVar11 = iVar10 + iVar8 * 0x10;
        iVar13 = iVar7;
        iVar4 = iVar6;
        for (; iVar10 != iVar11; iVar10 = iVar10 + 0x10) {
          FUN_41b572a2(iVar10,*(undefined4 *)
                               (param_5 + (iVar4 >> 0x10) * 4 + param_6 * (iVar13 >> 0x10)));
          FUN_41b572a2(iVar10 + 2,
                       *(undefined4 *)
                        (param_5 + (param_13 + iVar4 >> 0x10) * 4 +
                        param_6 * (param_14 + iVar13 >> 0x10)));
          FUN_41b572a2(iVar10 + 4,
                       *(undefined4 *)
                        (param_5 + (param_13 * 2 + iVar4 >> 0x10) * 4 +
                        param_6 * (param_14 * 2 + iVar13 >> 0x10)));
          FUN_41b572a2(iVar10 + 6,
                       *(undefined4 *)
                        (param_5 + (param_13 * 3 + iVar4 >> 0x10) * 4 +
                        param_6 * (param_14 * 3 + iVar13 >> 0x10)));
          FUN_41b572a2(iVar10 + 8,
                       *(undefined4 *)
                        (param_5 + (param_13 * 4 + iVar4 >> 0x10) * 4 +
                        param_6 * (param_14 * 4 + iVar13 >> 0x10)));
          FUN_41b572a2(iVar10 + 10,
                       *(undefined4 *)
                        (param_5 + (param_13 * 5 + iVar4 >> 0x10) * 4 +
                        param_6 * (param_14 * 5 + iVar13 >> 0x10)));
          FUN_41b572a2(iVar10 + 0xc,
                       *(undefined4 *)
                        (param_5 + (param_13 * 6 + iVar4 >> 0x10) * 4 +
                        param_6 * (param_14 * 6 + iVar13 >> 0x10)));
          FUN_41b572a2(iVar10 + 0xe,
                       *(undefined4 *)
                        (param_5 + (param_13 * 7 + iVar4 >> 0x10) * 4 +
                        param_6 * (param_14 * 7 + iVar13 >> 0x10)));
          iVar4 = iVar4 + param_13 * 8;
          iVar13 = iVar13 + param_14 * 8;
        }
        iVar6 = iVar6 + iVar8 * param_13 * 8;
        iVar7 = iVar7 + param_14 * iVar8 * 8;
        iVar13 = iVar11;
        iVar4 = iVar11;
        switch(iVar3 - iVar12 & 7) {
        case 7:
          iVar12 = iVar7 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar4 = iVar11 + 2;
          iVar13 = iVar6 >> 0x10;
          iVar6 = iVar6 + param_13;
          FUN_41b572a2(iVar11,*(undefined4 *)(param_5 + iVar13 * 4 + param_6 * iVar12));
        case 6:
          iVar8 = iVar7 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar13 = iVar4 + 2;
          iVar12 = iVar6 >> 0x10;
          iVar6 = iVar6 + param_13;
          FUN_41b572a2(iVar4,*(undefined4 *)(param_5 + iVar12 * 4 + param_6 * iVar8));
        case 5:
          iVar12 = iVar7 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar11 = iVar13 + 2;
          iVar4 = iVar6 >> 0x10;
          iVar6 = iVar6 + param_13;
          FUN_41b572a2(iVar13,*(undefined4 *)(param_5 + iVar4 * 4 + param_6 * iVar12));
        case 4:
          iVar12 = iVar7 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar13 = iVar11 + 2;
          iVar4 = iVar6 >> 0x10;
          iVar6 = iVar6 + param_13;
          FUN_41b572a2(iVar11,*(undefined4 *)(param_5 + iVar4 * 4 + param_6 * iVar12));
        case 3:
          iVar12 = iVar7 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar11 = iVar13 + 2;
          iVar4 = iVar6 >> 0x10;
          iVar6 = iVar6 + param_13;
          FUN_41b572a2(iVar13,*(undefined4 *)(param_5 + iVar4 * 4 + param_6 * iVar12));
        case 2:
          iVar12 = iVar7 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar13 = iVar11 + 2;
          iVar4 = iVar6 >> 0x10;
          iVar6 = iVar6 + param_13;
          FUN_41b572a2(iVar11,*(undefined4 *)(param_5 + iVar4 * 4 + param_6 * iVar12));
        case 1:
          iVar12 = iVar7 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar11 = iVar13 + 2;
          iVar4 = iVar6 >> 0x10;
          iVar6 = iVar6 + param_13;
          FUN_41b572a2(iVar13,*(undefined4 *)(param_5 + iVar4 * 4 + param_6 * iVar12));
        default:
          iVar13 = iVar11 + (iVar14 - iVar3) * 2;
          for (; iVar11 != iVar13; iVar11 = iVar11 + 2) {
            local_3c = *param_11;
            local_38 = iVar6 >> 0x10;
            iVar6 = iVar6 + param_13;
            local_34[0] = param_11[2];
            piVar2 = (int *)FUN_41b58dfe(&local_3c,&local_38,local_34);
            local_3c = param_11[1];
            iVar14 = *piVar2;
            local_38 = iVar7 >> 0x10;
            iVar7 = iVar7 + param_14;
            local_34[0] = param_11[3];
            piVar2 = (int *)FUN_41b58dfe(&local_3c,&local_38,local_34);
            FUN_41b572a2(iVar11,*(undefined4 *)(param_5 + iVar14 * 4 + param_6 * *piVar2));
          }
        }
      }
      local_9c = local_9c + iVar18;
      local_98 = local_98 + iVar1;
      local_c0 = local_c0 + 1;
      local_94 = local_94 + param_4;
      local_b0 = local_b0 + param_15;
      local_b4 = local_b4 + param_16;
    } while (local_c0 != iVar5);
  }
  return;
}
