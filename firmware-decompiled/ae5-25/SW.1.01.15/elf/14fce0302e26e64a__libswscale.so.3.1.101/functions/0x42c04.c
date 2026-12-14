// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x5cb8、0x1920、0x3120。
// 名称：FUN_00042c04
// 地址：0x42c04
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

int FUN_00042c04(int param_1,int *param_2,int *param_3,int param_4,int param_5,int *param_6,
                int *param_7)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int local_64;
  byte *local_60;
  byte *local_5c;
  byte *local_58;
  byte *local_54;
  undefined1 *local_50;
  undefined1 *local_4c;
  int local_48;

  if (*(int *)(param_1 + 0x38) == 4) {
    param_3[1] = param_3[1] << 1;
    param_3[2] = param_3[2] << 1;
  }
  if (0 < param_5) {
    piVar9 = (int *)(param_1 + 0x5cb8);
    local_48 = 0;
    do {
      iVar8 = *piVar9;
      local_60 = (byte *)(local_48 * *param_3 + *param_2);
      iVar7 = iVar8 >> 3;
      local_5c = local_60 + *param_3;
      local_64 = iVar7 + -1;
      local_50 = (undefined1 *)(*param_7 * (local_48 + param_4) + *param_6);
      local_4c = (undefined1 *)(*param_7 * (param_4 + 1 + local_48) + *param_6);
      local_58 = (byte *)(param_3[1] * (local_48 >> 1) + param_2[1]);
      local_54 = (byte *)(param_3[2] * (local_48 >> 1) + param_2[2]);
      if (iVar7 != 0) {
        pbVar1 = local_60;
        pbVar2 = local_5c;
        puVar3 = local_50;
        puVar4 = local_4c;
        pbVar5 = local_54;
        pbVar6 = local_58;
        do {
          uVar12 = (uint)*pbVar1;
          iVar8 = param_1 + (uint)*pbVar5 * 4;
          local_64 = local_64 + -1;
          iVar13 = *(int *)(iVar8 + 0x1920);
          iVar10 = param_1 + (uint)*pbVar6 * 4;
          iVar11 = *(int *)(iVar10 + 0x3120);
          iVar8 = *(int *)(iVar10 + 0x2520) + *(int *)(iVar8 + 0xd20);
          *puVar3 = *(undefined1 *)(iVar13 + uVar12);
          puVar3[1] = *(undefined1 *)(iVar8 + uVar12);
          puVar3[2] = *(undefined1 *)(iVar11 + uVar12);
          uVar12 = (uint)pbVar1[1];
          puVar3[3] = *(undefined1 *)(iVar13 + uVar12);
          puVar3[4] = *(undefined1 *)(iVar8 + uVar12);
          puVar3[5] = *(undefined1 *)(iVar11 + uVar12);
          uVar12 = (uint)*pbVar2;
          *puVar4 = *(undefined1 *)(iVar13 + uVar12);
          puVar4[1] = *(undefined1 *)(iVar8 + uVar12);
          puVar4[2] = *(undefined1 *)(iVar11 + uVar12);
          uVar12 = (uint)pbVar2[1];
          puVar4[3] = *(undefined1 *)(iVar13 + uVar12);
          puVar4[4] = *(undefined1 *)(iVar8 + uVar12);
          puVar4[5] = *(undefined1 *)(iVar11 + uVar12);
          uVar12 = (uint)pbVar2[2];
          iVar8 = param_1 + (uint)pbVar5[1] * 4;
          iVar10 = param_1 + (uint)pbVar6[1] * 4;
          iVar13 = *(int *)(iVar8 + 0x1920);
          iVar11 = *(int *)(iVar10 + 0x3120);
          iVar8 = *(int *)(iVar10 + 0x2520) + *(int *)(iVar8 + 0xd20);
          puVar4[6] = *(undefined1 *)(iVar13 + uVar12);
          puVar4[7] = *(undefined1 *)(iVar8 + uVar12);
          puVar4[8] = *(undefined1 *)(iVar11 + uVar12);
          uVar12 = (uint)pbVar2[3];
          puVar4[9] = *(undefined1 *)(iVar13 + uVar12);
          puVar4[10] = *(undefined1 *)(iVar8 + uVar12);
          puVar4[0xb] = *(undefined1 *)(iVar11 + uVar12);
          uVar12 = (uint)pbVar1[2];
          puVar3[6] = *(undefined1 *)(iVar13 + uVar12);
          puVar3[7] = *(undefined1 *)(iVar8 + uVar12);
          puVar3[8] = *(undefined1 *)(iVar11 + uVar12);
          uVar12 = (uint)pbVar1[3];
          puVar3[9] = *(undefined1 *)(iVar13 + uVar12);
          puVar3[10] = *(undefined1 *)(iVar8 + uVar12);
          puVar3[0xb] = *(undefined1 *)(iVar11 + uVar12);
          uVar12 = (uint)pbVar1[4];
          iVar8 = param_1 + (uint)pbVar5[2] * 4;
          iVar10 = param_1 + (uint)pbVar6[2] * 4;
          iVar13 = *(int *)(iVar8 + 0x1920);
          iVar11 = *(int *)(iVar10 + 0x3120);
          iVar8 = *(int *)(iVar10 + 0x2520) + *(int *)(iVar8 + 0xd20);
          puVar3[0xc] = *(undefined1 *)(iVar13 + uVar12);
          puVar3[0xd] = *(undefined1 *)(iVar8 + uVar12);
          puVar3[0xe] = *(undefined1 *)(iVar11 + uVar12);
          uVar12 = (uint)pbVar1[5];
          puVar3[0xf] = *(undefined1 *)(iVar13 + uVar12);
          puVar3[0x10] = *(undefined1 *)(iVar8 + uVar12);
          puVar3[0x11] = *(undefined1 *)(iVar11 + uVar12);
          uVar12 = (uint)pbVar2[4];
          puVar4[0xc] = *(undefined1 *)(iVar13 + uVar12);
          puVar4[0xd] = *(undefined1 *)(iVar8 + uVar12);
          puVar4[0xe] = *(undefined1 *)(iVar11 + uVar12);
          uVar12 = (uint)pbVar2[5];
          puVar4[0xf] = *(undefined1 *)(iVar13 + uVar12);
          puVar4[0x10] = *(undefined1 *)(iVar8 + uVar12);
          puVar4[0x11] = *(undefined1 *)(iVar11 + uVar12);
          uVar12 = (uint)pbVar2[6];
          iVar8 = param_1 + (uint)pbVar5[3] * 4;
          iVar10 = param_1 + (uint)pbVar6[3] * 4;
          iVar13 = *(int *)(iVar8 + 0x1920);
          iVar11 = *(int *)(iVar10 + 0x3120);
          iVar8 = *(int *)(iVar10 + 0x2520) + *(int *)(iVar8 + 0xd20);
          puVar4[0x12] = *(undefined1 *)(iVar13 + uVar12);
          puVar4[0x13] = *(undefined1 *)(iVar8 + uVar12);
          puVar4[0x14] = *(undefined1 *)(iVar11 + uVar12);
          uVar12 = (uint)pbVar2[7];
          puVar4[0x15] = *(undefined1 *)(iVar13 + uVar12);
          puVar4[0x16] = *(undefined1 *)(iVar8 + uVar12);
          puVar4[0x17] = *(undefined1 *)(iVar11 + uVar12);
          uVar12 = (uint)pbVar1[6];
          puVar3[0x12] = *(undefined1 *)(iVar13 + uVar12);
          puVar3[0x13] = *(undefined1 *)(iVar8 + uVar12);
          puVar3[0x14] = *(undefined1 *)(iVar11 + uVar12);
          uVar12 = (uint)pbVar1[7];
          puVar3[0x15] = *(undefined1 *)(iVar13 + uVar12);
          puVar3[0x16] = *(undefined1 *)(iVar8 + uVar12);
          puVar3[0x17] = *(undefined1 *)(iVar11 + uVar12);
          pbVar1 = pbVar1 + 8;
          pbVar2 = pbVar2 + 8;
          puVar3 = puVar3 + 0x18;
          puVar4 = puVar4 + 0x18;
          pbVar5 = pbVar5 + 4;
          pbVar6 = pbVar6 + 4;
        } while (local_64 != -1);
        local_58 = local_58 + iVar7 * 4;
        local_54 = local_54 + iVar7 * 4;
        local_50 = local_50 + iVar7 * 0x18;
        iVar8 = *piVar9;
        local_4c = local_4c + iVar7 * 0x18;
        local_60 = local_60 + iVar7 * 8;
        local_5c = local_5c + iVar7 * 8;
      }
      if (iVar8 << 0x1d < 0) {
        uVar12 = (uint)*local_60;
        iVar7 = param_1 + (uint)*local_54 * 4;
        iVar10 = param_1 + (uint)*local_58 * 4;
        iVar8 = *(int *)(iVar7 + 0x1920);
        iVar11 = *(int *)(iVar10 + 0x3120);
        iVar7 = *(int *)(iVar10 + 0x2520) + *(int *)(iVar7 + 0xd20);
        *local_50 = *(undefined1 *)(iVar8 + uVar12);
        local_50[1] = *(undefined1 *)(iVar7 + uVar12);
        local_50[2] = *(undefined1 *)(iVar11 + uVar12);
        uVar12 = (uint)local_60[1];
        local_50[3] = *(undefined1 *)(iVar8 + uVar12);
        local_50[4] = *(undefined1 *)(iVar7 + uVar12);
        local_50[5] = *(undefined1 *)(iVar11 + uVar12);
        uVar12 = (uint)*local_5c;
        *local_4c = *(undefined1 *)(iVar8 + uVar12);
        local_4c[1] = *(undefined1 *)(iVar7 + uVar12);
        local_4c[2] = *(undefined1 *)(iVar11 + uVar12);
        uVar12 = (uint)local_5c[1];
        local_4c[3] = *(undefined1 *)(iVar8 + uVar12);
        local_4c[4] = *(undefined1 *)(iVar7 + uVar12);
        local_4c[5] = *(undefined1 *)(iVar11 + uVar12);
        uVar12 = (uint)local_5c[2];
        iVar7 = param_1 + (uint)local_54[1] * 4;
        iVar10 = param_1 + (uint)local_58[1] * 4;
        iVar8 = *(int *)(iVar7 + 0x1920);
        iVar11 = *(int *)(iVar10 + 0x2520) + *(int *)(iVar7 + 0xd20);
        iVar7 = *(int *)(iVar10 + 0x3120);
        local_4c[6] = *(undefined1 *)(iVar8 + uVar12);
        local_4c[7] = *(undefined1 *)(iVar11 + uVar12);
        local_4c[8] = *(undefined1 *)(iVar7 + uVar12);
        uVar12 = (uint)local_5c[3];
        local_4c[9] = *(undefined1 *)(iVar8 + uVar12);
        local_4c[10] = *(undefined1 *)(iVar11 + uVar12);
        local_4c[0xb] = *(undefined1 *)(iVar7 + uVar12);
        uVar12 = (uint)local_60[2];
        local_50[6] = *(undefined1 *)(iVar8 + uVar12);
        local_50[7] = *(undefined1 *)(iVar11 + uVar12);
        local_50[8] = *(undefined1 *)(iVar7 + uVar12);
        uVar12 = (uint)local_60[3];
        local_50[9] = *(undefined1 *)(iVar8 + uVar12);
        local_50[10] = *(undefined1 *)(iVar11 + uVar12);
        local_50[0xb] = *(undefined1 *)(iVar7 + uVar12);
        local_50 = local_50 + 0xc;
        iVar8 = *piVar9;
        local_60 = local_60 + 4;
        local_5c = local_5c + 4;
        local_58 = local_58 + 2;
        local_54 = local_54 + 2;
        local_4c = local_4c + 0xc;
      }
      if (iVar8 << 0x1e < 0) {
        uVar12 = (uint)*local_60;
        iVar7 = param_1 + (uint)*local_54 * 4;
        iVar8 = *(int *)(iVar7 + 0x1920);
        iVar10 = param_1 + (uint)*local_58 * 4;
        iVar11 = *(int *)(iVar10 + 0x2520) + *(int *)(iVar7 + 0xd20);
        iVar7 = *(int *)(iVar10 + 0x3120);
        *local_50 = *(undefined1 *)(iVar8 + uVar12);
        local_50[1] = *(undefined1 *)(iVar11 + uVar12);
        local_50[2] = *(undefined1 *)(iVar7 + uVar12);
        uVar12 = (uint)local_60[1];
        local_50[3] = *(undefined1 *)(iVar8 + uVar12);
        local_50[4] = *(undefined1 *)(iVar11 + uVar12);
        local_50[5] = *(undefined1 *)(iVar7 + uVar12);
        uVar12 = (uint)*local_5c;
        *local_4c = *(undefined1 *)(iVar8 + uVar12);
        local_4c[1] = *(undefined1 *)(iVar11 + uVar12);
        local_4c[2] = *(undefined1 *)(iVar7 + uVar12);
        uVar12 = (uint)local_5c[1];
        local_4c[3] = *(undefined1 *)(iVar8 + uVar12);
        local_4c[4] = *(undefined1 *)(iVar11 + uVar12);
        local_4c[5] = *(undefined1 *)(iVar7 + uVar12);
      }
      local_48 = local_48 + 2;
    } while (local_48 < param_5);
  }
  return param_5;
}
