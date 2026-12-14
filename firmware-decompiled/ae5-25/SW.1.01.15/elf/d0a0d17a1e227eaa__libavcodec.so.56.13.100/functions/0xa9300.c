// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a9300
// 地址：0xa9300
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000a9300(int param_1,int param_2,int param_3,int param_4)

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
  undefined1 *puVar17;
  uint uVar18;
  byte *local_84;
  undefined1 *local_80;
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

  local_5c = (byte *)(param_2 + param_4) + param_4;
  local_60 = local_5c + param_4;
  local_64 = local_60 + param_4;
  local_68 = local_64 + param_4;
  puVar17 = (undefined1 *)(param_1 + -1);
  local_6c = local_68 + param_4;
  local_70 = local_6c + param_4;
  local_74 = local_70 + param_4;
  local_84 = (byte *)(param_2 + -1);
  local_80 = (undefined1 *)(param_1 + param_3);
  local_7c = local_74 + param_4 + param_4;
  local_78 = local_74 + param_4;
  local_58 = (byte *)(param_2 + param_4);
  local_54 = (byte *)(param_2 - param_4);
  do {
    bVar1 = *local_58;
    local_84 = local_84 + 1;
    bVar2 = *local_84;
    bVar3 = *local_5c;
    uVar16 = (uint)bVar3;
    bVar4 = *local_64;
    uVar12 = (uint)bVar4;
    bVar5 = *local_60;
    uVar14 = (uint)bVar5;
    bVar6 = *local_68;
    uVar15 = (uint)bVar6;
    bVar7 = *local_6c;
    uVar18 = (uint)bVar7;
    bVar8 = *local_70;
    uVar13 = (uint)bVar8;
    bVar9 = *local_74;
    bVar10 = *local_78;
    bVar11 = *local_7c;
    puVar17 = puVar17 + 1;
    *puVar17 = (&DAT_0045d888)
               [(int)((((short)(ushort)bVar1 * 0x60 + (uint)bVar2 * 0x2a + (uint)*local_54 * -7 +
                       uVar16 * -2) - uVar14) + 0x40) >> 7];
    *local_80 = (&DAT_0045d888)
                [(int)((((short)(ushort)bVar3 * 0x60 + (uint)bVar1 * 0x2a + (uint)bVar2 * -7 +
                        uVar14 * -2) - uVar12) + 0x40) >> 7];
    puVar17[param_3 * 2] =
         (&DAT_0045d888)
         [(int)((((short)(ushort)bVar5 * 0x60 + uVar16 * 0x2a + (uint)bVar1 * -7 + uVar12 * -2) -
                uVar15) + 0x40) >> 7];
    puVar17[param_3 * 3] =
         (&DAT_0045d888)
         [(int)((((short)(ushort)bVar4 * 0x60 + uVar14 * 0x2a + uVar16 * -7 + uVar15 * -2) - uVar18)
               + 0x40) >> 7];
    puVar17[param_3 * 4] =
         (&DAT_0045d888)
         [(int)((((short)(ushort)bVar6 * 0x60 + uVar12 * 0x2a + uVar14 * -7 + uVar18 * -2) - uVar13)
               + 0x40) >> 7];
    puVar17[param_3 * 5] =
         (&DAT_0045d888)
         [(int)((((short)(ushort)bVar7 * 0x60 + uVar15 * 0x2a + uVar12 * -7 + uVar13 * -2) -
                (uint)bVar9) + 0x40) >> 7];
    puVar17[param_3 * 6] =
         (&DAT_0045d888)
         [(int)((((short)(ushort)bVar8 * 0x60 + uVar18 * 0x2a + uVar15 * -7 + (uint)bVar9 * -2) -
                (uint)bVar10) + 0x40) >> 7];
    puVar17[param_3 * 7] =
         (&DAT_0045d888)
         [(int)((((short)(ushort)bVar9 * 0x60 + uVar13 * 0x2a + uVar18 * -7 + (uint)bVar10 * -2) -
                (uint)bVar11) + 0x40) >> 7];
    local_80 = local_80 + 1;
    local_7c = local_7c + 1;
    local_78 = local_78 + 1;
    local_74 = local_74 + 1;
    local_70 = local_70 + 1;
    local_6c = local_6c + 1;
    local_68 = local_68 + 1;
    local_64 = local_64 + 1;
    local_60 = local_60 + 1;
    local_5c = local_5c + 1;
    local_58 = local_58 + 1;
    local_54 = local_54 + 1;
  } while ((byte *)(param_2 + 7) != local_84);
  return;
}
