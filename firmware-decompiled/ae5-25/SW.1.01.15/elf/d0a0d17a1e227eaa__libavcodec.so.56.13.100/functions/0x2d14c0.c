// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_002d14c0
// 地址：0x2d14c0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002d14c0(int param_1,undefined4 param_2,int param_3)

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
  byte *local_e4;
  byte *local_e0;
  byte *local_dc;
  byte *local_d8;
  byte *local_d4;
  byte *local_cc;
  byte *local_c8;
  byte *local_c4;
  byte *local_c0;
  byte local_b8 [16];
  byte local_a8 [16];
  byte local_98 [16];
  byte local_88 [16];
  byte local_78 [16];
  byte local_68 [16];
  byte local_58 [16];
  byte local_48 [16];
  byte local_38 [20];

  local_d8 = (byte *)(param_1 + param_3) + param_3;
  local_d4 = local_d8 + param_3;
  local_cc = local_d4 + param_3;
  local_c8 = local_cc + param_3;
  local_e0 = (byte *)(param_1 + -1);
  local_e4 = local_b8;
  local_dc = (byte *)(param_1 + param_3);
  local_c4 = local_c8 + param_3;
  local_c0 = local_c8 + param_3 + param_3;
  do {
    uVar5 = (uint)*local_e4;
    local_e0 = local_e0 + 1;
    uVar7 = (uint)local_e4[0x20];
    uVar2 = (uint)local_e4[0x30];
    uVar1 = (uint)local_e4[0x10];
    uVar3 = (uint)local_e4[0x40];
    uVar8 = (uint)local_e4[0x50];
    uVar9 = (uint)local_e4[0x60];
    *local_e0 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)(((uVar1 * 0x17 + uVar2 * 3 +
                                                 uVar5 * 0xe + uVar7 * -7) - uVar3) + 0x10) >> 5] +
                             (uint)*local_e0 + 1) >> 1);
    uVar4 = (uint)local_e4[0x70];
    *local_dc = (byte)((int)((uint)*local_dc +
                             (uint)(byte)(&DAT_0045d888)
                                         [(int)(((uVar5 * -3 + uVar3 * 3 +
                                                 uVar1 * 0x13 + uVar7 * 0x14 + uVar2 * -6) - uVar8)
                                               + 0x10) >> 5] + 1) >> 1);
    uVar6 = (uint)local_e4[0x80];
    *local_d8 = (byte)((int)((uint)*local_d8 +
                             (uint)(byte)(&DAT_0045d888)
                                         [(int)((((uVar7 + uVar2) * 0x14 + (uVar1 + uVar3) * -6 +
                                                 uVar5 * 2 + uVar8 * 3) - uVar9) + 0x10) >> 5] + 1)
                      >> 1);
    *local_d4 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)((((uVar3 + uVar2) * 0x14 + (uVar7 + uVar8) * -6 +
                                                 (uVar1 + uVar9) * 3) - (uVar5 + uVar4)) + 0x10) >>
                                          5] + (uint)*local_d4 + 1) >> 1);
    *local_cc = (byte)((int)((uint)*local_cc +
                             (uint)(byte)(&DAT_0045d888)
                                         [(int)((((uVar3 + uVar8) * 0x14 + (uVar2 + uVar9) * -6 +
                                                 (uVar7 + uVar4) * 3) - (uVar1 + uVar6)) + 0x10) >>
                                          5] + 1) >> 1);
    *local_c8 = (byte)((int)((uint)*local_c8 +
                             (uint)(byte)(&DAT_0045d888)
                                         [(int)(((uVar2 * 3 + uVar6 * 2 +
                                                 (uVar8 + uVar9) * 0x14 + (uVar3 + uVar4) * -6) -
                                                uVar7) + 0x10) >> 5] + 1) >> 1);
    *local_c4 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)(((uVar9 * 0x14 + uVar4 * 0x13 +
                                                  uVar8 * -6 + uVar6 * -3 + uVar3 * 3) - uVar2) +
                                               0x10) >> 5] + (uint)*local_c4 + 1) >> 1);
    *local_c0 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)(((uVar6 * 0xe + uVar4 * 0x17 + uVar9 * -7 +
                                                 uVar8 * 3) - uVar3) + 0x10) >> 5] + (uint)*local_c0
                            + 1) >> 1);
    local_e4 = local_e4 + 1;
    local_dc = local_dc + 1;
    local_d8 = local_d8 + 1;
    local_d4 = local_d4 + 1;
    local_cc = local_cc + 1;
    local_c8 = local_c8 + 1;
    local_c4 = local_c4 + 1;
    local_c0 = local_c0 + 1;
  } while (local_e0 != (byte *)(param_1 + 7));
  return;
}
