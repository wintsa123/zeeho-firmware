// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x5cb8、0x1920、0x3120。
// 名称：FUN_00041f6c
// 地址：0x41f6c
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

int FUN_00041f6c(int param_1,int *param_2,int *param_3,uint param_4,int param_5,int *param_6,
                int *param_7)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int *piVar5;
  int *piVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int *local_8c;
  int *local_88;
  byte *local_80;
  byte *local_7c;
  int local_78;
  int *local_74;
  int *local_70;
  byte *local_6c;
  byte *local_68;
  byte *local_64;
  byte *local_60;
  byte *local_5c;
  byte *local_58;
  int local_54;

  if (0 < param_5) {
    iVar9 = *param_2;
    piVar10 = (int *)(param_1 + 0x5cb8);
    iVar11 = param_2[1];
    iVar16 = *param_6;
    local_54 = param_4 + 1;
    iVar12 = param_2[2];
    iVar14 = param_2[3];
    do {
      iVar15 = ~param_4 + local_54;
      local_60 = (byte *)(iVar15 * *param_3 + iVar9);
      iVar13 = *piVar10;
      iVar17 = iVar13 >> 3;
      local_78 = iVar17 + -1;
      local_68 = (byte *)(iVar15 * param_3[3] + iVar14);
      local_6c = local_60 + *param_3;
      local_64 = local_68 + param_3[3];
      local_5c = (byte *)(param_3[1] * (iVar15 >> 1) + iVar11);
      local_58 = (byte *)(param_3[2] * (iVar15 >> 1) + iVar12);
      local_74 = (int *)(*param_7 * (local_54 + -1) + iVar16);
      local_70 = (int *)(*param_7 * local_54 + iVar16);
      if (iVar17 != 0) {
        pbVar1 = local_60;
        pbVar2 = local_6c;
        pbVar3 = local_64;
        pbVar4 = local_68;
        piVar5 = local_74;
        piVar6 = local_70;
        pbVar7 = local_58;
        pbVar8 = local_5c;
        do {
          local_7c = pbVar8 + 4;
          local_80 = pbVar7 + 4;
          local_88 = piVar6 + 8;
          local_8c = piVar5 + 8;
          uVar18 = (uint)*pbVar1;
          iVar19 = param_1 + (uint)*pbVar7 * 4;
          iVar13 = param_1 + (uint)*pbVar8 * 4;
          local_78 = local_78 + -1;
          iVar15 = *(int *)(iVar19 + 0x1920);
          iVar20 = *(int *)(iVar13 + 0x3120);
          iVar13 = *(int *)(iVar19 + 0xd20) + *(int *)(iVar13 + 0x2520);
          *piVar5 = *(int *)(iVar15 + uVar18 * 4) + *(int *)(iVar20 + uVar18 * 4) +
                    (uint)*pbVar4 * 0x1000000 + *(int *)(iVar13 + uVar18 * 4);
          uVar18 = (uint)pbVar1[1];
          piVar5[1] = *(int *)(iVar15 + uVar18 * 4) + *(int *)(iVar20 + uVar18 * 4) +
                      (uint)pbVar4[1] * 0x1000000 + *(int *)(iVar13 + uVar18 * 4);
          uVar18 = (uint)*pbVar2;
          *piVar6 = *(int *)(iVar15 + uVar18 * 4) + *(int *)(iVar20 + uVar18 * 4) +
                    (uint)*pbVar3 * 0x1000000 + *(int *)(iVar13 + uVar18 * 4);
          uVar18 = (uint)pbVar2[1];
          piVar6[1] = *(int *)(iVar13 + uVar18 * 4) +
                      *(int *)(iVar15 + uVar18 * 4) + *(int *)(iVar20 + uVar18 * 4) +
                      (uint)pbVar3[1] * 0x1000000;
          uVar18 = (uint)pbVar2[2];
          iVar19 = param_1 + (uint)pbVar8[1] * 4;
          iVar13 = param_1 + (uint)pbVar7[1] * 4;
          iVar20 = *(int *)(iVar19 + 0x3120);
          iVar15 = *(int *)(iVar13 + 0x1920);
          iVar13 = *(int *)(iVar13 + 0xd20) + *(int *)(iVar19 + 0x2520);
          piVar6[2] = *(int *)(iVar15 + uVar18 * 4) + *(int *)(iVar20 + uVar18 * 4) +
                      (uint)pbVar3[2] * 0x1000000 + *(int *)(iVar13 + uVar18 * 4);
          uVar18 = (uint)pbVar2[3];
          piVar6[3] = *(int *)(iVar15 + uVar18 * 4) + *(int *)(iVar20 + uVar18 * 4) +
                      (uint)pbVar3[3] * 0x1000000 + *(int *)(iVar13 + uVar18 * 4);
          uVar18 = (uint)pbVar1[2];
          piVar5[2] = *(int *)(iVar15 + uVar18 * 4) + *(int *)(iVar20 + uVar18 * 4) +
                      (uint)pbVar4[2] * 0x1000000 + *(int *)(iVar13 + uVar18 * 4);
          uVar18 = (uint)pbVar1[3];
          piVar5[3] = *(int *)(iVar13 + uVar18 * 4) +
                      *(int *)(iVar15 + uVar18 * 4) + *(int *)(iVar20 + uVar18 * 4) +
                      (uint)pbVar4[3] * 0x1000000;
          iVar19 = param_1 + (uint)pbVar8[2] * 4;
          iVar13 = param_1 + (uint)pbVar7[2] * 4;
          iVar15 = *(int *)(iVar13 + 0x1920);
          iVar20 = *(int *)(iVar19 + 0x3120);
          uVar18 = (uint)pbVar1[4];
          iVar13 = *(int *)(iVar19 + 0x2520) + *(int *)(iVar13 + 0xd20);
          piVar5[4] = *(int *)(iVar15 + uVar18 * 4) + *(int *)(iVar20 + uVar18 * 4) +
                      (uint)pbVar4[4] * 0x1000000 + *(int *)(iVar13 + uVar18 * 4);
          uVar18 = (uint)pbVar1[5];
          piVar5[5] = *(int *)(iVar15 + uVar18 * 4) + *(int *)(iVar20 + uVar18 * 4) +
                      (uint)pbVar4[5] * 0x1000000 + *(int *)(iVar13 + uVar18 * 4);
          uVar18 = (uint)pbVar2[4];
          piVar6[4] = *(int *)(iVar15 + uVar18 * 4) + *(int *)(iVar20 + uVar18 * 4) +
                      (uint)pbVar3[4] * 0x1000000 + *(int *)(iVar13 + uVar18 * 4);
          uVar18 = (uint)pbVar2[5];
          piVar6[5] = *(int *)(iVar13 + uVar18 * 4) +
                      *(int *)(iVar15 + uVar18 * 4) + *(int *)(iVar20 + uVar18 * 4) +
                      (uint)pbVar3[5] * 0x1000000;
          iVar13 = param_1 + (uint)pbVar7[3] * 4;
          iVar15 = *(int *)(iVar13 + 0x1920);
          iVar19 = param_1 + (uint)pbVar8[3] * 4;
          iVar20 = *(int *)(iVar19 + 0x3120);
          uVar18 = (uint)pbVar2[6];
          iVar13 = *(int *)(iVar19 + 0x2520) + *(int *)(iVar13 + 0xd20);
          piVar6[6] = *(int *)(iVar15 + uVar18 * 4) + *(int *)(iVar20 + uVar18 * 4) +
                      (uint)pbVar3[6] * 0x1000000 + *(int *)(iVar13 + uVar18 * 4);
          uVar18 = (uint)pbVar2[7];
          piVar6[7] = *(int *)(iVar15 + uVar18 * 4) + *(int *)(iVar20 + uVar18 * 4) +
                      (uint)pbVar3[7] * 0x1000000 + *(int *)(iVar13 + uVar18 * 4);
          uVar18 = (uint)pbVar1[6];
          piVar5[6] = *(int *)(iVar15 + uVar18 * 4) + *(int *)(iVar20 + uVar18 * 4) +
                      (uint)pbVar4[6] * 0x1000000 + *(int *)(iVar13 + uVar18 * 4);
          uVar18 = (uint)pbVar1[7];
          piVar5[7] = *(int *)(iVar13 + uVar18 * 4) +
                      *(int *)(iVar15 + uVar18 * 4) + *(int *)(iVar20 + uVar18 * 4) +
                      (uint)pbVar4[7] * 0x1000000;
          pbVar1 = pbVar1 + 8;
          pbVar2 = pbVar2 + 8;
          pbVar3 = pbVar3 + 8;
          pbVar4 = pbVar4 + 8;
          piVar5 = local_8c;
          piVar6 = local_88;
          pbVar7 = local_80;
          pbVar8 = local_7c;
        } while (local_78 != -1);
        iVar13 = iVar17 * 8;
        local_68 = local_68 + iVar13;
        local_64 = local_64 + iVar13;
        local_60 = local_60 + iVar13;
        local_6c = local_6c + iVar13;
        local_5c = local_5c + iVar17 * 4;
        iVar13 = *piVar10;
        local_58 = local_58 + iVar17 * 4;
        local_74 = local_74 + iVar17 * 8;
        local_70 = local_70 + iVar17 * 8;
      }
      if (iVar13 << 0x1d < 0) {
        iVar17 = param_1 + (uint)*local_58 * 4;
        iVar19 = param_1 + (uint)*local_5c * 4;
        uVar18 = (uint)*local_60;
        iVar13 = *(int *)(iVar17 + 0x1920);
        iVar15 = *(int *)(iVar19 + 0x3120);
        iVar17 = *(int *)(iVar17 + 0xd20) + *(int *)(iVar19 + 0x2520);
        *local_74 = *(int *)(iVar13 + uVar18 * 4) + *(int *)(iVar15 + uVar18 * 4) +
                    (uint)*local_68 * 0x1000000 + *(int *)(iVar17 + uVar18 * 4);
        uVar18 = (uint)local_60[1];
        local_74[1] = *(int *)(iVar13 + uVar18 * 4) + *(int *)(iVar15 + uVar18 * 4) +
                      (uint)local_68[1] * 0x1000000 + *(int *)(iVar17 + uVar18 * 4);
        uVar18 = (uint)*local_6c;
        *local_70 = *(int *)(iVar13 + uVar18 * 4) + *(int *)(iVar15 + uVar18 * 4) +
                    (uint)*local_64 * 0x1000000 + *(int *)(iVar17 + uVar18 * 4);
        uVar18 = (uint)local_6c[1];
        local_70[1] = *(int *)(iVar13 + uVar18 * 4) + *(int *)(iVar15 + uVar18 * 4) +
                      (uint)local_64[1] * 0x1000000 + *(int *)(iVar17 + uVar18 * 4);
        iVar17 = param_1 + (uint)local_58[1] * 4;
        uVar18 = (uint)local_6c[2];
        pbVar1 = local_5c + 1;
        local_5c = local_5c + 2;
        iVar13 = *(int *)(iVar17 + 0x1920);
        iVar19 = param_1 + (uint)*pbVar1 * 4;
        iVar15 = *(int *)(iVar19 + 0x3120);
        iVar17 = *(int *)(iVar17 + 0xd20) + *(int *)(iVar19 + 0x2520);
        local_70[2] = *(int *)(iVar13 + uVar18 * 4) + *(int *)(iVar15 + uVar18 * 4) +
                      (uint)local_64[2] * 0x1000000 + *(int *)(iVar17 + uVar18 * 4);
        uVar18 = (uint)local_6c[3];
        local_70[3] = *(int *)(iVar13 + uVar18 * 4) + *(int *)(iVar15 + uVar18 * 4) +
                      (uint)local_64[3] * 0x1000000 + *(int *)(iVar17 + uVar18 * 4);
        uVar18 = (uint)local_60[2];
        local_74[2] = *(int *)(iVar13 + uVar18 * 4) + *(int *)(iVar15 + uVar18 * 4) +
                      (uint)local_68[2] * 0x1000000 + *(int *)(iVar17 + uVar18 * 4);
        uVar18 = (uint)local_60[3];
        local_74[3] = *(int *)(iVar13 + uVar18 * 4) + *(int *)(iVar15 + uVar18 * 4) +
                      (uint)local_68[3] * 0x1000000 + *(int *)(iVar17 + uVar18 * 4);
        iVar13 = *piVar10;
        local_74 = local_74 + 4;
        local_70 = local_70 + 4;
        local_6c = local_6c + 4;
        local_68 = local_68 + 4;
        local_64 = local_64 + 4;
        local_60 = local_60 + 4;
        local_58 = local_58 + 2;
      }
      if (iVar13 << 0x1e < 0) {
        iVar17 = param_1 + (uint)*local_58 * 4;
        uVar18 = (uint)*local_60;
        iVar13 = *(int *)(iVar17 + 0x1920);
        iVar19 = param_1 + (uint)*local_5c * 4;
        iVar15 = *(int *)(iVar19 + 0x3120);
        iVar17 = *(int *)(iVar17 + 0xd20) + *(int *)(iVar19 + 0x2520);
        *local_74 = *(int *)(iVar13 + uVar18 * 4) + *(int *)(iVar15 + uVar18 * 4) +
                    (uint)*local_68 * 0x1000000 + *(int *)(iVar17 + uVar18 * 4);
        uVar18 = (uint)local_60[1];
        local_74[1] = *(int *)(iVar13 + uVar18 * 4) + *(int *)(iVar15 + uVar18 * 4) +
                      (uint)local_68[1] * 0x1000000 + *(int *)(iVar17 + uVar18 * 4);
        uVar18 = (uint)*local_6c;
        *local_70 = *(int *)(iVar13 + uVar18 * 4) + *(int *)(iVar15 + uVar18 * 4) +
                    (uint)*local_64 * 0x1000000 + *(int *)(iVar17 + uVar18 * 4);
        uVar18 = (uint)local_6c[1];
        local_70[1] = *(int *)(iVar13 + uVar18 * 4) + *(int *)(iVar15 + uVar18 * 4) +
                      (uint)local_64[1] * 0x1000000 + *(int *)(iVar17 + uVar18 * 4);
      }
      local_54 = local_54 + 2;
    } while ((param_5 - 1U & 0xfffffffe) + param_4 + 3 != local_54);
  }
  return param_5;
}
