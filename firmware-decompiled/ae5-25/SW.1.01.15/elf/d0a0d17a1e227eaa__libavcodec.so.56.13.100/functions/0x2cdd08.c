// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段，使用常量 0x108、0x120、0x168。
// 名称：FUN_002cdd08
// 地址：0x2cdd08
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002cdd08(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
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
  byte *local_22c;
  byte *local_204;
  byte *local_200;
  byte *local_1fc;
  byte *local_1f8;
  byte *local_1f4;
  byte *local_1f0;
  byte *local_1e8;
  byte *local_1e4;
  byte *local_1e0;
  byte *local_1dc;
  byte *local_1d8;
  byte *local_1d4;
  byte *local_1d0;
  byte local_1c0 [16];
  byte local_1b0 [8];
  byte local_1a8 [24];
  byte local_190 [24];
  byte local_178 [24];
  byte local_160 [24];
  byte local_148 [24];
  byte local_130 [24];
  byte local_118 [24];
  byte local_100 [24];
  byte local_e8 [24];
  byte local_d0 [24];
  byte local_b8 [24];
  byte local_a0 [24];
  byte local_88 [24];
  byte local_70 [24];
  byte local_58 [24];
  byte local_40 [28];

  local_200 = (byte *)(param_1 + param_3 * 3 + -1);
  local_1e4 = (byte *)(param_1 + param_3 * 2 + -1);
  local_1dc = (byte *)(param_1 + param_3 * 5 + -1);
  local_1e0 = (byte *)(param_1 + param_3 * 4 + -1);
  local_1d4 = (byte *)(param_1 + param_3 * 7 + -1);
  local_1fc = (byte *)(param_1 + param_3 * 9 + -1);
  local_1d0 = (byte *)(param_3 * 8 + -1 + param_1);
  local_1e8 = (byte *)(param_1 + param_3 + -1);
  local_1f8 = (byte *)(param_3 * 10 + param_1 + -1);
  local_204 = (byte *)(param_1 + -1);
  local_1d8 = (byte *)(param_3 * 6 + param_1 + -1);
  local_1f4 = (byte *)(param_3 * 0xb + param_1 + -1);
  local_1f0 = (byte *)(param_3 * 0xc + param_1 + -1);
  local_22c = local_1c0;
  do {
    pbVar3 = local_22c + 1;
    uVar5 = (uint)*local_22c;
    local_204 = local_204 + 1;
    uVar2 = (uint)local_22c[0x30];
    uVar4 = (uint)local_22c[0x18];
    uVar16 = (uint)local_22c[0x60];
    uVar11 = (uint)local_22c[0x48];
    uVar15 = (uint)local_22c[0x78];
    uVar9 = (uint)local_22c[0x90];
    *local_204 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [(int)(((uVar4 * 0x17 + uVar11 * 3 +
                                                  uVar5 * 0xe + uVar2 * -7) - uVar16) + 0x10) >> 5]
                              + (uint)*local_204 + 1) >> 1);
    local_1e8 = local_1e8 + 1;
    uVar6 = (uint)local_22c[0xa8];
    *local_1e8 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [(int)(((uVar5 * -3 + uVar16 * 3 +
                                                  uVar4 * 0x13 + uVar2 * 0x14 + uVar11 * -6) -
                                                 uVar15) + 0x10) >> 5] + (uint)*local_1e8 + 1) >> 1)
    ;
    local_1e4 = local_1e4 + 1;
    *local_1e4 = (byte)((int)((uint)*local_1e4 +
                              (uint)(byte)(&DAT_0045d888)
                                          [(int)(((uVar5 * 2 + uVar15 * 3 +
                                                  (uVar2 + uVar11) * 0x14 + (uVar4 + uVar16) * -6) -
                                                 uVar9) + 0x10) >> 5] + 1) >> 1);
    uVar7 = (uint)local_22c[0xc0];
    local_200 = local_200 + 1;
    uVar8 = (uint)local_22c[0xd8];
    *local_200 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [(int)((((uVar4 + uVar9) * 3 +
                                                  (uVar11 + uVar16) * 0x14 + (uVar2 + uVar15) * -6)
                                                 - (uVar5 + uVar6)) + 0x10) >> 5] + (uint)*local_200
                             + 1) >> 1);
    local_1e0 = local_1e0 + 1;
    uVar5 = (uint)local_22c[0xf0];
    uVar1 = (uint)local_22c[0x108];
    *local_1e0 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [(int)((((uVar16 + uVar15) * 0x14 + (uVar11 + uVar9) * -6
                                                  + (uVar2 + uVar6) * 3) - (uVar4 + uVar7)) + 0x10)
                                           >> 5] + (uint)*local_1e0 + 1) >> 1);
    uVar10 = (uint)local_22c[0x120];
    uVar12 = (uint)local_22c[0x168];
    uVar14 = (uint)local_22c[0x138];
    uVar13 = (uint)local_22c[0x180];
    uVar4 = (uint)local_22c[0x150];
    local_1dc = local_1dc + 1;
    *local_1dc = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [(int)((((uVar11 + uVar7) * 3 +
                                                  (uVar15 + uVar9) * 0x14 + (uVar6 + uVar16) * -6) -
                                                 (uVar2 + uVar8)) + 0x10) >> 5] + (uint)*local_1dc +
                             1) >> 1);
    local_1d8 = local_1d8 + 1;
    *local_1d8 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [(int)((((uVar9 + uVar6) * 0x14 + (uVar15 + uVar7) * -6 +
                                                  (uVar16 + uVar8) * 3) - (uVar11 + uVar5)) + 0x10)
                                           >> 5] + (uint)*local_1d8 + 1) >> 1);
    local_1d4 = local_1d4 + 1;
    *local_1d4 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [(int)((((uVar15 + uVar5) * 3 +
                                                  (uVar6 + uVar7) * 0x14 + (uVar9 + uVar8) * -6) -
                                                 (uVar16 + uVar1)) + 0x10) >> 5] + (uint)*local_1d4
                             + 1) >> 1);
    local_1d0 = local_1d0 + 1;
    *local_1d0 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [(int)((((uVar7 + uVar8) * 0x14 + (uVar6 + uVar5) * -6 +
                                                  (uVar9 + uVar1) * 3) - (uVar15 + uVar10)) + 0x10)
                                           >> 5] + (uint)*local_1d0 + 1) >> 1);
    local_1fc = local_1fc + 1;
    *local_1fc = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [(int)((((uVar6 + uVar10) * 3 +
                                                  (uVar8 + uVar5) * 0x14 + (uVar7 + uVar1) * -6) -
                                                 (uVar9 + uVar14)) + 0x10) >> 5] + (uint)*local_1fc
                             + 1) >> 1);
    local_1f8 = local_1f8 + 1;
    *local_1f8 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [(int)((((uVar5 + uVar1) * 0x14 + (uVar10 + uVar8) * -6 +
                                                  (uVar7 + uVar14) * 3) - (uVar6 + uVar4)) + 0x10)
                                           >> 5] + (uint)*local_1f8 + 1) >> 1);
    local_1f4 = local_1f4 + 1;
    *local_1f4 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [(int)((((uVar1 + uVar10) * 0x14 + (uVar5 + uVar14) * -6 +
                                                  (uVar8 + uVar4) * 3) - (uVar7 + uVar12)) + 0x10)
                                           >> 5] + (uint)*local_1f4 + 1) >> 1);
    local_1f0 = local_1f0 + 1;
    *local_1f0 = (byte)((int)((uint)*local_1f0 +
                              (uint)(byte)(&DAT_0045d888)
                                          [(int)((((uVar10 + uVar14) * 0x14 + (uVar1 + uVar4) * -6 +
                                                  (uVar5 + uVar12) * 3) - (uVar8 + uVar13)) + 0x10)
                                           >> 5] + 1) >> 1);
    local_204[param_3 * 0xd] =
         (byte)((int)((uint)local_204[param_3 * 0xd] +
                      (uint)(byte)(&DAT_0045d888)
                                  [(int)((((uVar14 + uVar4) * 0x14 + (uVar10 + uVar12) * -6 +
                                          uVar1 * 3 + uVar13 * 2) - uVar5) + 0x10) >> 5] + 1) >> 1);
    local_204[param_3 * 0xe] =
         (byte)((int)((uint)(byte)(&DAT_0045d888)
                                  [(int)((((uVar4 + uVar12) * 0x14 + uVar14 * -6 + uVar13 * -3 +
                                          uVar10 * 3) - (uVar1 + uVar12)) + 0x10) >> 5] +
                      (uint)local_204[param_3 * 0xe] + 1) >> 1);
    local_204[param_3 * 0xf] =
         (byte)((int)((uint)(byte)(&DAT_0045d888)
                                  [(int)(((uVar13 * 0xe + uVar12 * 0x17 + uVar4 * -7 + uVar14 * 3) -
                                         uVar10) + 0x10) >> 5] + (uint)local_204[param_3 * 0xf] + 1)
               >> 1);
    local_22c = pbVar3;
  } while (pbVar3 != local_1b0);
  return;
}
