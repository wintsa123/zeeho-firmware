// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_002cf5d0
// 地址：0x2cf5d0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002cf5d0(undefined1 *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined1 *puVar2;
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
  uint uVar18;
  undefined1 *local_a8;
  byte *local_70;
  byte *local_6c;
  byte *local_68;
  byte *local_64;
  byte *local_60;
  byte *local_5c;
  byte *local_58;
  byte *local_54;
  byte *local_50;
  byte *local_4c;
  byte *local_48;
  byte *local_44;
  byte *local_40;

  local_64 = (byte *)(param_2 + param_3 * 9 + -1);
  local_60 = (byte *)(param_2 + param_3 * 8 + -1);
  local_58 = (byte *)(param_3 * 6 + param_2 + -1);
  local_68 = (byte *)(param_3 * 10 + param_2 + -1);
  local_6c = (byte *)(param_3 * 0xb + param_2 + -1);
  local_4c = (byte *)(param_2 + param_3 * 3 + -1);
  local_48 = (byte *)(param_2 + param_3 * 2 + -1);
  local_54 = (byte *)(param_2 + param_3 * 5 + -1);
  local_50 = (byte *)(param_2 + param_3 * 4 + -1);
  local_5c = (byte *)(param_2 + param_3 * 7 + -1);
  local_44 = (byte *)(param_2 + param_3 + -1);
  local_70 = (byte *)(param_3 * 0xc + param_2 + -1);
  local_40 = (byte *)(param_2 + -1);
  local_a8 = param_1;
  do {
    local_48 = local_48 + 1;
    uVar7 = (uint)*local_48;
    local_40 = local_40 + 1;
    uVar18 = (uint)*local_40;
    local_44 = local_44 + 1;
    uVar17 = (uint)*local_44;
    local_4c = local_4c + 1;
    uVar5 = (uint)*local_4c;
    local_50 = local_50 + 1;
    uVar6 = (uint)*local_50;
    local_54 = local_54 + 1;
    uVar1 = (uint)*local_54;
    local_58 = local_58 + 1;
    uVar12 = (uint)*local_58;
    local_5c = local_5c + 1;
    uVar8 = (uint)*local_5c;
    uVar11 = (uint)local_40[param_3 * 0xd];
    uVar3 = (uint)local_40[param_3 * 0xe];
    uVar4 = (uint)local_40[param_3 * 0xf];
    uVar13 = (uint)local_40[param_3 * 0x10];
    local_60 = local_60 + 1;
    uVar14 = (uint)*local_60;
    local_64 = local_64 + 1;
    uVar15 = (uint)*local_64;
    local_68 = local_68 + 1;
    uVar16 = (uint)*local_68;
    local_6c = local_6c + 1;
    uVar9 = (uint)*local_6c;
    local_70 = local_70 + 1;
    uVar10 = (uint)*local_70;
    *local_a8 = (&DAT_0045d888)
                [(int)(((uVar18 * 0xe + uVar17 * 0x17 + uVar7 * -7 + uVar5 * 3) - uVar6) + 0xf) >> 5
                ];
    local_a8[0x10] =
         (&DAT_0045d888)
         [(int)(((uVar18 * -3 + uVar6 * 3 + uVar17 * 0x13 + uVar7 * 0x14 + uVar5 * -6) - uVar1) +
               0xf) >> 5];
    local_a8[0x20] =
         (&DAT_0045d888)
         [(int)(((uVar18 * 2 + uVar1 * 3 + (uVar7 + uVar5) * 0x14 + (uVar17 + uVar6) * -6) - uVar12)
               + 0xf) >> 5];
    local_a8[0x30] =
         (&DAT_0045d888)
         [(int)((((uVar12 + uVar17) * 3 + (uVar5 + uVar6) * 0x14 + (uVar7 + uVar1) * -6) -
                (uVar18 + uVar8)) + 0xf) >> 5];
    local_a8[0x40] =
         (&DAT_0045d888)
         [(int)((((uVar7 + uVar8) * 3 + (uVar6 + uVar1) * 0x14 + (uVar5 + uVar12) * -6) -
                (uVar17 + uVar14)) + 0xf) >> 5];
    local_a8[0x50] =
         (&DAT_0045d888)
         [(int)((((uVar1 + uVar12) * 0x14 + (uVar6 + uVar8) * -6 + (uVar5 + uVar14) * 3) -
                (uVar7 + uVar15)) + 0xf) >> 5];
    local_a8[0x60] =
         (&DAT_0045d888)
         [(int)((((uVar12 + uVar8) * 0x14 + (uVar1 + uVar14) * -6 + (uVar6 + uVar15) * 3) -
                (uVar5 + uVar16)) + 0xf) >> 5];
    local_a8[0x70] =
         (&DAT_0045d888)
         [(int)((((uVar1 + uVar16) * 3 + (uVar8 + uVar14) * 0x14 + (uVar12 + uVar15) * -6) -
                (uVar6 + uVar9)) + 0xf) >> 5];
    local_a8[0x80] =
         (&DAT_0045d888)
         [(int)((((uVar14 + uVar15) * 0x14 + (uVar8 + uVar16) * -6 + (uVar9 + uVar12) * 3) -
                (uVar1 + uVar10)) + 0xf) >> 5];
    local_a8[0x90] =
         (&DAT_0045d888)
         [(int)((((uVar8 + uVar10) * 3 + (uVar15 + uVar16) * 0x14 + (uVar14 + uVar9) * -6) -
                (uVar12 + uVar11)) + 0xf) >> 5];
    local_a8[0xa0] =
         (&DAT_0045d888)
         [(int)((((uVar14 + uVar11) * 3 + (uVar16 + uVar9) * 0x14 + (uVar15 + uVar10) * -6) -
                (uVar8 + uVar3)) + 0xf) >> 5];
    local_a8[0xb0] =
         (&DAT_0045d888)
         [(int)((((uVar15 + uVar3) * 3 + (uVar9 + uVar10) * 0x14 + (uVar16 + uVar11) * -6) -
                (uVar14 + uVar4)) + 0xf) >> 5];
    local_a8[0xc0] =
         (&DAT_0045d888)
         [(int)((((uVar16 + uVar4) * 3 + (uVar10 + uVar11) * 0x14 + (uVar9 + uVar3) * -6) -
                (uVar15 + uVar13)) + 0xf) >> 5];
    puVar2 = local_a8 + 1;
    local_a8[0xd0] =
         (&DAT_0045d888)
         [(int)(((uVar9 * 3 + uVar13 * 2 + (uVar11 + uVar3) * 0x14 + (uVar10 + uVar4) * -6) - uVar16
                ) + 0xf) >> 5];
    local_a8[0xe0] =
         (&DAT_0045d888)
         [(int)(((uVar10 * 3 + uVar13 * -3 + (uVar3 + uVar4) * 0x14 + uVar11 * -6) - (uVar9 + uVar4)
                ) + 0xf) >> 5];
    local_a8[0xf0] =
         (&DAT_0045d888)
         [(int)(((uVar11 * 3 + uVar4 * 0x17 + uVar3 * -7 + uVar13 * 0xe) - uVar10) + 0xf) >> 5];
    local_a8 = puVar2;
  } while (puVar2 != param_1 + 0x10);
  return;
}
