// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_002d11b8
// 地址：0x2d11b8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002d11b8(int param_1,undefined4 param_2,int param_3)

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
  byte *local_ec;
  undefined1 *local_e0;
  undefined1 *local_dc;
  undefined1 *local_d8;
  undefined1 *local_d4;
  undefined1 *local_d0;
  undefined1 *local_cc;
  undefined1 *local_c8;
  undefined1 *local_c4;
  byte local_b8 [16];
  byte local_a8 [16];
  byte local_98 [16];
  byte local_88 [16];
  byte local_78 [16];
  byte local_68 [16];
  byte local_58 [16];
  byte local_48 [16];
  byte local_38 [20];

  local_d8 = (undefined1 *)(param_1 + param_3) + param_3;
  local_d4 = local_d8 + param_3;
  local_d0 = local_d4 + param_3;
  local_cc = local_d0 + param_3;
  local_e0 = (undefined1 *)(param_1 + -1);
  local_ec = local_b8;
  local_dc = (undefined1 *)(param_1 + param_3);
  local_c8 = local_cc + param_3;
  local_c4 = local_cc + param_3 + param_3;
  do {
    uVar7 = (uint)*local_ec;
    uVar8 = (uint)local_ec[0x20];
    uVar9 = (uint)local_ec[0x10];
    uVar4 = (uint)local_ec[0x30];
    uVar5 = (uint)local_ec[0x40];
    uVar3 = (uint)local_ec[0x50];
    uVar2 = (uint)local_ec[0x60];
    local_e0 = local_e0 + 1;
    *local_e0 = (&DAT_0045d888)
                [(int)(((uVar9 * 0x17 + uVar4 * 3 + uVar7 * 0xe + uVar8 * -7) - uVar5) + 0xf) >> 5];
    uVar6 = (uint)local_ec[0x70];
    *local_dc = (&DAT_0045d888)
                [(int)(((uVar7 * -3 + uVar5 * 3 + uVar9 * 0x13 + uVar8 * 0x14 + uVar4 * -6) - uVar3)
                      + 0xf) >> 5];
    *local_d8 = (&DAT_0045d888)
                [(int)(((uVar7 * 2 + uVar3 * 3 + (uVar8 + uVar4) * 0x14 + (uVar9 + uVar5) * -6) -
                       uVar2) + 0xf) >> 5];
    uVar1 = (uint)local_ec[0x80];
    *local_d4 = (&DAT_0045d888)
                [(int)((((uVar9 + uVar2) * 3 + (uVar4 + uVar5) * 0x14 + (uVar8 + uVar3) * -6) -
                       (uVar7 + uVar6)) + 0xf) >> 5];
    *local_d0 = (&DAT_0045d888)
                [(int)((((uVar8 + uVar6) * 3 + (uVar5 + uVar3) * 0x14 + (uVar4 + uVar2) * -6) -
                       (uVar9 + uVar1)) + 0xf) >> 5];
    *local_cc = (&DAT_0045d888)
                [(int)((((uVar3 + uVar2) * 0x14 + (uVar5 + uVar6) * -6 + uVar4 * 3 + uVar1 * 2) -
                       uVar8) + 0xf) >> 5];
    *local_c8 = (&DAT_0045d888)
                [(int)(((uVar2 * 0x14 + uVar6 * 0x13 + uVar3 * -6 + uVar1 * -3 + uVar5 * 3) - uVar4)
                      + 0xf) >> 5];
    *local_c4 = (&DAT_0045d888)
                [(int)(((uVar6 * 0x17 + uVar1 * 0xe + uVar2 * -7 + uVar3 * 3) - uVar5) + 0xf) >> 5];
    local_ec = local_ec + 1;
    local_dc = local_dc + 1;
    local_d8 = local_d8 + 1;
    local_d4 = local_d4 + 1;
    local_d0 = local_d0 + 1;
    local_cc = local_cc + 1;
    local_c8 = local_c8 + 1;
    local_c4 = local_c4 + 1;
  } while (local_e0 != (undefined1 *)(param_1 + 7));
  return;
}
