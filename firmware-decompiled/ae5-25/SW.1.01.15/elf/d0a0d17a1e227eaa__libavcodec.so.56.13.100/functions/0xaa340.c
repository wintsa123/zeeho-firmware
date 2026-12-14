// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_000aa340
// 地址：0xaa340
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000aa340(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  byte *local_7c;
  byte *local_78;
  byte *local_74;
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

  local_7c = (byte *)(param_1 + param_3) + param_3;
  local_64 = local_7c + param_3;
  local_74 = local_64 + param_3;
  local_78 = (byte *)(param_1 + -1);
  local_50 = (byte *)(param_2 - param_4) + param_4 * 8;
  local_68 = local_74 + param_3;
  local_54 = local_50 + param_4;
  pbVar18 = (byte *)(param_2 + -1);
  local_70 = local_68 + param_3 + param_3;
  local_6c = local_68 + param_3;
  local_60 = (byte *)(param_1 + param_3);
  local_5c = local_54 + param_4 + param_4;
  local_58 = local_54 + param_4;
  local_4c = (byte *)(param_2 - param_4);
  do {
    bVar1 = *local_50;
    uVar17 = (uint)bVar1;
    local_78 = local_78 + 1;
    pbVar18 = pbVar18 + 1;
    bVar2 = *pbVar18;
    bVar6 = pbVar18[param_4];
    bVar7 = pbVar18[param_4 * 2];
    uVar14 = (uint)bVar7;
    bVar8 = pbVar18[param_4 * 3];
    uVar12 = (uint)bVar8;
    bVar9 = pbVar18[param_4 * 4];
    uVar13 = (uint)bVar9;
    bVar10 = pbVar18[param_4 * 6];
    uVar16 = (uint)bVar10;
    bVar11 = pbVar18[param_4 * 5];
    uVar15 = (uint)bVar11;
    bVar3 = *local_54;
    bVar4 = *local_58;
    bVar5 = *local_5c;
    *local_78 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)((((short)(ushort)bVar6 * 0x60 +
                                                  (uint)bVar2 * 0x2a + (uint)*local_4c * -7 +
                                                 uVar14 * -2) - uVar12) + 0x40) >> 7] +
                             (uint)*local_78 + 1) >> 1);
    *local_60 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)((((short)(ushort)bVar7 * 0x60 +
                                                  (uint)bVar6 * 0x2a + (uint)bVar2 * -7 +
                                                 uVar12 * -2) - uVar13) + 0x40) >> 7] +
                             (uint)*local_60 + 1) >> 1);
    *local_7c = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)((((short)(ushort)bVar8 * 0x60 +
                                                  uVar14 * 0x2a + (uint)bVar6 * -7 + uVar13 * -2) -
                                                uVar15) + 0x40) >> 7] + (uint)*local_7c + 1) >> 1);
    *local_64 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)((((short)(ushort)bVar9 * 0x60 +
                                                  uVar12 * 0x2a + uVar14 * -7 + uVar15 * -2) -
                                                uVar16) + 0x40) >> 7] + (uint)*local_64 + 1) >> 1);
    *local_74 = (byte)((int)((uint)*local_74 +
                             (uint)(byte)(&DAT_0045d888)
                                         [(int)((((short)(ushort)bVar11 * 0x60 +
                                                  uVar13 * 0x2a + uVar12 * -7 + uVar16 * -2) -
                                                uVar17) + 0x40) >> 7] + 1) >> 1);
    *local_68 = (byte)((int)((uint)*local_68 +
                             (uint)(byte)(&DAT_0045d888)
                                         [(int)((((short)(ushort)bVar10 * 0x60 +
                                                  uVar15 * 0x2a + uVar13 * -7 + uVar17 * -2) -
                                                (uint)bVar3) + 0x40) >> 7] + 1) >> 1);
    *local_6c = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)((((short)(ushort)bVar1 * 0x60 +
                                                  uVar16 * 0x2a + uVar15 * -7 + (uint)bVar3 * -2) -
                                                (uint)bVar4) + 0x40) >> 7] + (uint)*local_6c + 1) >>
                      1);
    *local_70 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)((((short)(ushort)bVar3 * 0x60 +
                                                  uVar17 * 0x2a + uVar16 * -7 + (uint)bVar4 * -2) -
                                                (uint)bVar5) + 0x40) >> 7] + (uint)*local_70 + 1) >>
                      1);
    local_7c = local_7c + 1;
    local_74 = local_74 + 1;
    local_70 = local_70 + 1;
    local_6c = local_6c + 1;
    local_68 = local_68 + 1;
    local_64 = local_64 + 1;
    local_60 = local_60 + 1;
    local_5c = local_5c + 1;
    local_58 = local_58 + 1;
    local_54 = local_54 + 1;
    local_50 = local_50 + 1;
    local_4c = local_4c + 1;
  } while ((byte *)(param_2 + 7) != pbVar18);
  return;
}
