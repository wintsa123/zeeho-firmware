// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_002cf084
// 地址：0x2cf084
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002cf084(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte *local_50;
  byte *local_4c;
  byte *local_48;
  byte *local_44;
  byte *local_40;
  byte *local_3c;
  byte *local_38;
  byte *local_34;

  local_48 = (byte *)(param_1 + -1);
  local_34 = (byte *)(param_1 + param_3) + param_3;
  local_38 = local_34 + param_3;
  local_50 = local_38 + param_3;
  local_3c = local_50 + param_3;
  pbVar8 = (byte *)(param_2 + -1);
  local_4c = (byte *)(param_1 + param_3);
  local_44 = local_3c + param_3 + param_3;
  local_40 = local_3c + param_3;
  do {
    pbVar1 = pbVar8 + 1;
    uVar11 = (uint)*pbVar1;
    local_48 = local_48 + 1;
    uVar7 = (uint)pbVar8[0x11];
    uVar10 = (uint)pbVar8[9];
    uVar4 = (uint)pbVar8[0x19];
    uVar5 = (uint)pbVar8[0x21];
    uVar2 = (uint)pbVar8[0x29];
    uVar3 = (uint)pbVar8[0x31];
    uVar9 = (uint)pbVar8[0x39];
    uVar6 = (uint)pbVar8[0x41];
    *local_48 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)(((uVar4 * 3 + uVar10 * 0x17 +
                                                 uVar11 * 0xe + uVar7 * -7) - uVar5) + 0x10) >> 5] +
                             (uint)*local_48 + 1) >> 1);
    *local_4c = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)(((uVar11 * -3 + uVar5 * 3 +
                                                 uVar10 * 0x13 + uVar7 * 0x14 + uVar4 * -6) - uVar2)
                                               + 0x10) >> 5] + (uint)*local_4c + 1) >> 1);
    *local_34 = (byte)((int)((uint)*local_34 +
                             (uint)(byte)(&DAT_0045d888)
                                         [(int)((((uVar7 + uVar4) * 0x14 + (uVar10 + uVar5) * -6 +
                                                 uVar11 * 2 + uVar2 * 3) - uVar3) + 0x10) >> 5] + 1)
                      >> 1);
    *local_38 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)((((uVar4 + uVar5) * 0x14 + (uVar7 + uVar2) * -6 +
                                                 (uVar10 + uVar3) * 3) - (uVar11 + uVar9)) + 0x10)
                                          >> 5] + (uint)*local_38 + 1) >> 1);
    *local_50 = (byte)((int)((uint)*local_50 +
                             (uint)(byte)(&DAT_0045d888)
                                         [(int)((((uVar5 + uVar2) * 0x14 + (uVar3 + uVar4) * -6 +
                                                 (uVar7 + uVar9) * 3) - (uVar10 + uVar6)) + 0x10) >>
                                          5] + 1) >> 1);
    *local_3c = (byte)((int)((uint)*local_3c +
                             (uint)(byte)(&DAT_0045d888)
                                         [(int)(((uVar4 * 3 + uVar6 * 2 +
                                                 (uVar2 + uVar3) * 0x14 + (uVar5 + uVar9) * -6) -
                                                uVar7) + 0x10) >> 5] + 1) >> 1);
    *local_40 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)(((uVar3 * 0x14 + uVar9 * 0x13 +
                                                  uVar2 * -6 + uVar6 * -3 + uVar5 * 3) - uVar4) +
                                               0x10) >> 5] + (uint)*local_40 + 1) >> 1);
    *local_44 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)(((uVar6 * 0xe + uVar9 * 0x17 + uVar3 * -6 +
                                                 uVar2 * 3) - (uVar5 + uVar3)) + 0x10) >> 5] +
                             (uint)*local_44 + 1) >> 1);
    pbVar8 = pbVar1;
    local_50 = local_50 + 1;
    local_4c = local_4c + 1;
    local_44 = local_44 + 1;
    local_40 = local_40 + 1;
    local_3c = local_3c + 1;
    local_38 = local_38 + 1;
    local_34 = local_34 + 1;
  } while ((byte *)(param_2 + 7) != pbVar1);
  return;
}
