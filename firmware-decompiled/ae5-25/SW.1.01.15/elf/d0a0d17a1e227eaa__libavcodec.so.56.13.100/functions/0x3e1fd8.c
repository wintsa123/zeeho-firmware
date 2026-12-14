// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_003e1fd8
// 地址：0x3e1fd8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003e1fd8(undefined1 *param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte *local_60;
  byte *local_5c;
  byte *local_58;
  byte *local_54;
  byte *local_50;
  byte *local_4c;
  byte *local_48;
  byte *local_44;
  byte *local_40;
  byte *local_3c;

  local_44 = (byte *)(param_2 + param_3) + param_3;
  local_48 = local_44 + param_3;
  local_4c = local_48 + param_3;
  local_50 = local_4c + param_3;
  pbVar8 = (byte *)(param_2 + -1);
  local_54 = local_50 + param_3;
  local_58 = local_54 + param_3;
  local_60 = local_58 + param_3 + param_3;
  local_5c = local_58 + param_3;
  local_40 = (byte *)(param_2 + param_3);
  local_3c = (byte *)(param_2 - param_3);
  do {
    pbVar8 = pbVar8 + 1;
    bVar1 = *pbVar8;
    uVar4 = (uint)*local_40;
    uVar11 = (uint)*local_44;
    uVar10 = (uint)*local_48;
    uVar6 = (uint)*local_4c;
    uVar7 = (uint)*local_54;
    uVar5 = (uint)*local_50;
    uVar9 = (uint)*local_58;
    bVar2 = *local_5c;
    bVar3 = *local_60;
    *param_1 = (&DAT_0045d888)[(int)(((bVar1 + uVar4) * 9 - (*local_3c + uVar11)) + 8) >> 4];
    param_1[8] = (&DAT_0045d888)[(int)(((uVar4 + uVar11) * 9 - (bVar1 + uVar10)) + 8) >> 4];
    param_1[0x10] = (&DAT_0045d888)[(int)(((uVar11 + uVar10) * 9 - (uVar4 + uVar6)) + 8) >> 4];
    param_1[0x18] = (&DAT_0045d888)[(int)(((uVar10 + uVar6) * 9 - (uVar11 + uVar5)) + 8) >> 4];
    param_1[0x20] = (&DAT_0045d888)[(int)(((uVar6 + uVar5) * 9 - (uVar10 + uVar7)) + 8) >> 4];
    param_1[0x28] = (&DAT_0045d888)[(int)(((uVar5 + uVar7) * 9 - (uVar6 + uVar9)) + 8) >> 4];
    param_1[0x30] = (&DAT_0045d888)[(int)(((uVar7 + uVar9) * 9 - (uVar5 + bVar2)) + 8) >> 4];
    param_1[0x38] = (&DAT_0045d888)[(int)(((bVar2 + uVar9) * 9 - (uVar7 + bVar3)) + 8) >> 4];
    param_1 = param_1 + 1;
    local_60 = local_60 + 1;
    local_5c = local_5c + 1;
    local_58 = local_58 + 1;
    local_54 = local_54 + 1;
    local_50 = local_50 + 1;
    local_4c = local_4c + 1;
    local_48 = local_48 + 1;
    local_44 = local_44 + 1;
    local_40 = local_40 + 1;
    local_3c = local_3c + 1;
  } while ((byte *)(param_2 + 7) != pbVar8);
  return;
}
