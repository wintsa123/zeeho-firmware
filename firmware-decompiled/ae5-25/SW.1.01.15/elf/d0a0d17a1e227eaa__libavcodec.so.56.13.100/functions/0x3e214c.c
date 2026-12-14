// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_003e214c
// 地址：0x3e214c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003e214c(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte *local_44;
  byte *local_40;
  byte *local_3c;

  puVar9 = (undefined1 *)(param_1 + -1);
  local_40 = (byte *)(param_2 + param_3 * 8);
  pbVar4 = (byte *)(param_2 + -1);
  local_44 = local_40 + param_3;
  local_3c = (byte *)(param_2 - param_3);
  do {
    pbVar4 = pbVar4 + 1;
    bVar1 = *pbVar4;
    uVar10 = (uint)pbVar4[param_3 * 2];
    uVar8 = (uint)pbVar4[param_3 * 3];
    bVar2 = *local_40;
    uVar7 = (uint)pbVar4[param_3 * 4];
    uVar5 = (uint)pbVar4[param_3];
    uVar6 = (uint)pbVar4[param_3 * 5];
    uVar12 = (uint)pbVar4[param_3 * 6];
    uVar11 = (uint)pbVar4[param_3 * 7];
    bVar3 = *local_44;
    puVar9 = puVar9 + 1;
    *puVar9 = (&DAT_0045d888)[(int)(((bVar1 + uVar5) * 9 - (*local_3c + uVar10)) + 8) >> 4];
    puVar9[param_3] = (&DAT_0045d888)[(int)(((uVar5 + uVar10) * 9 - (bVar1 + uVar8)) + 8) >> 4];
    puVar9[param_3 * 2] = (&DAT_0045d888)[(int)(((uVar10 + uVar8) * 9 - (uVar5 + uVar7)) + 8) >> 4];
    puVar9[param_3 * 3] = (&DAT_0045d888)[(int)(((uVar8 + uVar7) * 9 - (uVar10 + uVar6)) + 8) >> 4];
    puVar9[param_3 * 4] = (&DAT_0045d888)[(int)(((uVar7 + uVar6) * 9 - (uVar8 + uVar12)) + 8) >> 4];
    puVar9[param_3 * 5] = (&DAT_0045d888)[(int)(((uVar6 + uVar12) * 9 - (uVar7 + uVar11)) + 8) >> 4]
    ;
    puVar9[param_3 * 6] = (&DAT_0045d888)[(int)(((uVar12 + uVar11) * 9 - (uVar6 + bVar2)) + 8) >> 4]
    ;
    puVar9[param_3 * 7] = (&DAT_0045d888)[(int)(((uVar11 + bVar2) * 9 - (uVar12 + bVar3)) + 8) >> 4]
    ;
    local_44 = local_44 + 1;
    local_40 = local_40 + 1;
    local_3c = local_3c + 1;
  } while ((byte *)(param_2 + 7) != pbVar4);
  return;
}
