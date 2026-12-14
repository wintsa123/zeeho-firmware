// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_00305888
// 地址：0x305888
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00305888(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  byte *local_90;
  byte *local_8c;
  byte *local_88;
  byte *local_84;
  byte *local_80;
  byte *local_7c;
  byte *local_78;
  byte *local_74;
  byte *local_70;
  byte *local_6c;
  byte *local_68;
  byte *local_64;
  byte *local_60;

  local_90 = (byte *)(param_1 + param_3) + param_3;
  local_80 = (byte *)(param_2 + param_4 * -2);
  local_70 = local_90 + param_3;
  local_88 = local_70 + param_3;
  local_8c = (byte *)(param_1 + -1);
  local_84 = local_80 + param_4;
  local_74 = local_88 + param_3;
  local_60 = local_84 + param_4 * 9;
  pbVar12 = (byte *)(param_2 + -1);
  local_7c = local_74 + param_3 + param_3;
  local_78 = local_74 + param_3;
  local_6c = (byte *)(param_1 + param_3);
  local_68 = local_60 + param_4 + param_4;
  local_64 = local_60 + param_4;
  do {
    pbVar12 = pbVar12 + 1;
    uVar8 = (uint)*pbVar12;
    bVar1 = *local_84;
    uVar4 = (uint)pbVar12[param_4 * 2];
    uVar5 = (uint)pbVar12[param_4 * 3];
    uVar9 = (uint)pbVar12[param_4 * 4];
    uVar11 = (uint)pbVar12[param_4];
    uVar13 = (uint)pbVar12[param_4 * 5];
    uVar6 = (uint)pbVar12[param_4 * 6];
    uVar7 = (uint)pbVar12[param_4 * 7];
    local_8c = local_8c + 1;
    uVar10 = (uint)*local_60;
    bVar2 = *local_64;
    bVar3 = *local_68;
    *local_8c = (byte)((int)((uint)*local_8c +
                             (uint)(byte)(&DAT_0045d888)
                                         [(int)(param_6 * uVar11 +
                                                param_5 * uVar8 +
                                                (bVar1 + uVar4) * -5 + *local_80 + uVar5 + 0x20) >>
                                          6] + 1) >> 1);
    *local_6c = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)(param_6 * uVar4 +
                                                param_5 * uVar11 +
                                                (uVar8 + uVar5) * -5 + bVar1 + uVar9 + 0x20) >> 6] +
                             (uint)*local_6c + 1) >> 1);
    *local_90 = (byte)((int)((uint)*local_90 +
                             (uint)(byte)(&DAT_0045d888)
                                         [(int)(param_6 * uVar5 +
                                                param_5 * uVar4 +
                                                (uVar9 + uVar11) * -5 + uVar8 + uVar13 + 0x20) >> 6]
                            + 1) >> 1);
    *local_70 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)(param_6 * uVar9 +
                                                param_5 * uVar5 +
                                                (uVar4 + uVar13) * -5 + uVar6 + uVar11 + 0x20) >> 6]
                             + (uint)*local_70 + 1) >> 1);
    *local_88 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)(param_6 * uVar13 +
                                                param_5 * uVar9 +
                                                (uVar5 + uVar6) * -5 + uVar4 + uVar7 + 0x20) >> 6] +
                             (uint)*local_88 + 1) >> 1);
    *local_74 = (byte)((int)((uint)*local_74 +
                             (uint)(byte)(&DAT_0045d888)
                                         [(int)(param_6 * uVar6 +
                                                param_5 * uVar13 +
                                                (uVar9 + uVar7) * -5 + uVar5 + uVar10 + 0x20) >> 6]
                            + 1) >> 1);
    *local_78 = (byte)((int)((uint)*local_78 +
                             (uint)(byte)(&DAT_0045d888)
                                         [(int)(param_6 * uVar7 +
                                                param_5 * uVar6 +
                                                (uVar13 + uVar10) * -5 + uVar9 + bVar2 + 0x20) >> 6]
                            + 1) >> 1);
    *local_7c = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)(param_6 * uVar10 +
                                                param_5 * uVar7 +
                                                (uVar6 + bVar2) * -5 + uVar13 + bVar3 + 0x20) >> 6]
                             + (uint)*local_7c + 1) >> 1);
    local_90 = local_90 + 1;
    local_88 = local_88 + 1;
    local_84 = local_84 + 1;
    local_80 = local_80 + 1;
    local_7c = local_7c + 1;
    local_78 = local_78 + 1;
    local_74 = local_74 + 1;
    local_70 = local_70 + 1;
    local_6c = local_6c + 1;
    local_68 = local_68 + 1;
    local_64 = local_64 + 1;
    local_60 = local_60 + 1;
  } while ((byte *)(param_2 + 7) != pbVar12);
  return;
}
