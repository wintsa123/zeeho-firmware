// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_002fa8d8
// 地址：0x2fa8d8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002fa8d8(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  byte *local_80;
  undefined1 *local_7c;
  undefined1 *local_78;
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

  local_58 = (byte *)(param_2 + param_4) + param_4;
  local_5c = local_58 + param_4;
  local_60 = local_5c + param_4;
  puVar9 = (undefined1 *)(param_1 + -1);
  local_64 = local_60 + param_4;
  local_68 = local_64 + param_4;
  local_6c = local_68 + param_4;
  local_80 = (byte *)(param_2 + -1);
  local_7c = (undefined1 *)(param_1 + param_3);
  local_78 = (undefined1 *)(param_1 + param_3) + param_3;
  local_74 = local_6c + param_4 + param_4;
  local_70 = local_6c + param_4;
  local_54 = (byte *)(param_2 + param_4);
  local_50 = (byte *)(param_2 - param_4);
  do {
    uVar8 = (uint)*local_54;
    local_80 = local_80 + 1;
    bVar1 = *local_80;
    uVar4 = (uint)*local_58;
    uVar5 = (uint)*local_5c;
    uVar7 = (uint)*local_60;
    uVar11 = (uint)*local_64;
    uVar10 = (uint)*local_68;
    uVar6 = (uint)*local_6c;
    bVar2 = *local_70;
    bVar3 = *local_74;
    puVar9 = puVar9 + 1;
    *puVar9 = (&DAT_0045d888)
              [(int)(param_6 * uVar8 + (param_5 * (uint)bVar1 - (*local_50 + uVar4)) + 8) >> 4];
    *local_7c = (&DAT_0045d888)
                [(int)(param_6 * uVar4 + (param_5 * uVar8 - (bVar1 + uVar5)) + 8) >> 4];
    *local_78 = (&DAT_0045d888)
                [(int)(param_6 * uVar5 + (param_5 * uVar4 - (uVar8 + uVar7)) + 8) >> 4];
    puVar9[param_3 * 3] =
         (&DAT_0045d888)[(int)(param_6 * uVar7 + (param_5 * uVar5 - (uVar4 + uVar11)) + 8) >> 4];
    puVar9[param_3 * 4] =
         (&DAT_0045d888)[(int)(param_6 * uVar11 + (param_5 * uVar7 - (uVar5 + uVar10)) + 8) >> 4];
    puVar9[param_3 * 5] =
         (&DAT_0045d888)[(int)(param_6 * uVar10 + (param_5 * uVar11 - (uVar7 + uVar6)) + 8) >> 4];
    puVar9[param_3 * 6] =
         (&DAT_0045d888)[(int)(param_6 * uVar6 + (param_5 * uVar10 - (uVar11 + bVar2)) + 8) >> 4];
    puVar9[param_3 * 7] =
         (&DAT_0045d888)
         [(int)(param_6 * (uint)bVar2 + (param_5 * uVar6 - (uVar10 + bVar3)) + 8) >> 4];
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
    local_50 = local_50 + 1;
  } while ((byte *)(param_2 + 7) != local_80);
  return;
}
