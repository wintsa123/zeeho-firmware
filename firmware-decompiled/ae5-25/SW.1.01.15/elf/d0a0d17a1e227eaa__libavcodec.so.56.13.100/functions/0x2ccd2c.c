// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_002ccd2c
// 地址：0x2ccd2c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002ccd2c(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined1 *local_e4;
  byte *local_b0;
  byte *local_a8;
  byte *local_a4;
  byte *local_a0;
  byte *local_9c;
  byte *local_98;
  byte *local_94;
  byte *local_90;
  byte *local_8c;
  byte *local_88;
  byte *local_84;
  byte *local_80;
  byte *local_7c;

  local_94 = (byte *)(param_2 + param_4 * 7 + -1);
  local_84 = (byte *)(param_4 * 3 + -1 + param_2);
  local_8c = (byte *)(param_4 * 5 + -1 + param_2);
  local_80 = (byte *)(param_2 + param_4 * 2 + -1);
  local_e4 = (undefined1 *)(param_1 + -1);
  local_88 = (byte *)(param_2 + param_4 * 4 + -1);
  local_9c = (byte *)(param_2 + param_4 * 9 + -1);
  local_98 = (byte *)(param_2 + param_4 * 8 + -1);
  local_90 = (byte *)(param_4 * 6 + param_2 + -1);
  local_a0 = (byte *)(param_4 * 10 + param_2 + -1);
  local_a4 = (byte *)(param_4 * 0xb + param_2 + -1);
  local_a8 = (byte *)(param_4 * 0xc + param_2 + -1);
  local_7c = (byte *)(param_2 + param_4 + -1);
  local_b0 = (byte *)(param_2 + -1);
  do {
    local_80 = local_80 + 1;
    uVar13 = (uint)*local_80;
    local_b0 = local_b0 + 1;
    uVar17 = (uint)*local_b0;
    local_7c = local_7c + 1;
    uVar16 = (uint)*local_7c;
    local_84 = local_84 + 1;
    uVar12 = (uint)*local_84;
    local_88 = local_88 + 1;
    uVar8 = (uint)*local_88;
    local_8c = local_8c + 1;
    uVar11 = (uint)*local_8c;
    local_90 = local_90 + 1;
    uVar14 = (uint)*local_90;
    local_94 = local_94 + 1;
    uVar15 = (uint)*local_94;
    uVar4 = (uint)local_b0[param_4 * 0xd];
    uVar5 = (uint)local_b0[param_4 * 0xe];
    uVar9 = (uint)local_b0[param_4 * 0xf];
    uVar1 = (uint)local_b0[param_4 * 0x10];
    local_98 = local_98 + 1;
    uVar6 = (uint)*local_98;
    local_9c = local_9c + 1;
    uVar10 = (uint)*local_9c;
    local_a0 = local_a0 + 1;
    uVar7 = (uint)*local_a0;
    local_a4 = local_a4 + 1;
    uVar2 = (uint)*local_a4;
    local_a8 = local_a8 + 1;
    uVar3 = (uint)*local_a8;
    local_e4 = local_e4 + 1;
    *local_e4 = (&DAT_0045d888)
                [(int)(((uVar17 * 0xe + uVar16 * 0x17 + uVar13 * -7 + uVar12 * 3) - uVar8) + 0x10)
                 >> 5];
    local_e4[param_3] =
         (&DAT_0045d888)
         [(int)(((uVar17 * -3 + uVar8 * 3 + uVar16 * 0x13 + uVar13 * 0x14 + uVar12 * -6) - uVar11) +
               0x10) >> 5];
    local_e4[param_3 * 2] =
         (&DAT_0045d888)
         [(int)(((uVar17 * 2 + uVar11 * 3 + (uVar13 + uVar12) * 0x14 + (uVar8 + uVar16) * -6) -
                uVar14) + 0x10) >> 5];
    local_e4[param_3 * 3] =
         (&DAT_0045d888)
         [(int)((((uVar14 + uVar16) * 3 + (uVar12 + uVar8) * 0x14 + (uVar13 + uVar11) * -6) -
                (uVar17 + uVar15)) + 0x10) >> 5];
    local_e4[param_3 * 4] =
         (&DAT_0045d888)
         [(int)((((uVar13 + uVar15) * 3 + (uVar8 + uVar11) * 0x14 + (uVar12 + uVar14) * -6) -
                (uVar16 + uVar6)) + 0x10) >> 5];
    local_e4[param_3 * 5] =
         (&DAT_0045d888)
         [(int)((((uVar11 + uVar14) * 0x14 + (uVar8 + uVar15) * -6 + (uVar12 + uVar6) * 3) -
                (uVar13 + uVar10)) + 0x10) >> 5];
    local_e4[param_3 * 6] =
         (&DAT_0045d888)
         [(int)((((uVar15 + uVar14) * 0x14 + (uVar11 + uVar6) * -6 + (uVar8 + uVar10) * 3) -
                (uVar12 + uVar7)) + 0x10) >> 5];
    local_e4[param_3 * 7] =
         (&DAT_0045d888)
         [(int)((((uVar11 + uVar7) * 3 + (uVar15 + uVar6) * 0x14 + (uVar14 + uVar10) * -6) -
                (uVar8 + uVar2)) + 0x10) >> 5];
    local_e4[param_3 * 8] =
         (&DAT_0045d888)
         [(int)((((uVar6 + uVar10) * 0x14 + (uVar15 + uVar7) * -6 + (uVar2 + uVar14) * 3) -
                (uVar11 + uVar3)) + 0x10) >> 5];
    local_e4[param_3 * 9] =
         (&DAT_0045d888)
         [(int)((((uVar15 + uVar3) * 3 + (uVar10 + uVar7) * 0x14 + (uVar2 + uVar6) * -6) -
                (uVar14 + uVar4)) + 0x10) >> 5];
    local_e4[param_3 * 10] =
         (&DAT_0045d888)
         [(int)((((uVar6 + uVar4) * 3 + (uVar7 + uVar2) * 0x14 + (uVar10 + uVar3) * -6) -
                (uVar15 + uVar5)) + 0x10) >> 5];
    local_e4[param_3 * 0xb] =
         (&DAT_0045d888)
         [(int)((((uVar10 + uVar5) * 3 + (uVar2 + uVar3) * 0x14 + (uVar7 + uVar4) * -6) -
                (uVar6 + uVar9)) + 0x10) >> 5];
    local_e4[param_3 * 0xc] =
         (&DAT_0045d888)
         [(int)((((uVar7 + uVar9) * 3 + (uVar3 + uVar4) * 0x14 + (uVar2 + uVar5) * -6) -
                (uVar10 + uVar1)) + 0x10) >> 5];
    local_e4[param_3 * 0xd] =
         (&DAT_0045d888)
         [(int)((((uVar2 + uVar1) * 3 + (uVar4 + uVar5) * 0x14 + (uVar3 + uVar9) * -6) -
                (uVar7 + uVar1)) + 0x10) >> 5];
    local_e4[param_3 * 0xe] =
         (&DAT_0045d888)
         [(int)((((uVar3 + uVar1) * 3 + uVar5 * 0x14 + uVar9 * 0x13 + (uVar4 + uVar1) * -6) - uVar2)
               + 0x10) >> 5];
    local_e4[param_3 * 0xf] =
         (&DAT_0045d888)
         [(int)(((uVar4 * 3 + uVar9 * 0x17 + uVar1 * 0xe + uVar5 * -7) - uVar3) + 0x10) >> 5];
  } while ((byte *)(param_2 + 0xf) != local_b0);
  return;
}
