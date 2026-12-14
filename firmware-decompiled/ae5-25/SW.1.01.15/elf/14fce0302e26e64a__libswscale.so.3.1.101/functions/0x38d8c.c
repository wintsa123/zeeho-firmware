// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffe。
// 名称：FUN_00038d8c
// 地址：0x38d8c
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00038d8c(byte *param_1,uint param_2,byte *param_3,int param_4,int param_5)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *local_4c;

  pbVar11 = param_3 + 6;
  bVar1 = param_1[param_2 + 1];
  param_3[param_4] = bVar1;
  param_3[param_4 + 3] = bVar1;
  param_3[3] = bVar1;
  *param_3 = bVar1;
  bVar1 = param_1[1];
  param_3[4] = bVar1;
  bVar1 = (byte)((uint)param_1[param_2] + (uint)bVar1 >> 1);
  param_3[param_4 + 4] = bVar1;
  param_3[1] = bVar1;
  param_3[param_4 + 1] = param_1[param_2];
  local_4c = param_1 + 2;
  bVar1 = *param_1;
  param_3[param_4 + 2] = bVar1;
  param_3[5] = bVar1;
  param_3[2] = bVar1;
  param_3[param_4 + 5] = bVar1;
  if (4 < param_5) {
    pbVar2 = param_1;
    pbVar4 = param_3 + 0xc;
    pbVar5 = param_1 + param_2;
    pbVar8 = param_3 + param_4;
    pbVar9 = param_1 + param_2 + param_2;
    do {
      pbVar6 = pbVar5 + 2;
      pbVar10 = pbVar9 + 2;
      pbVar4[-6] = (byte)((uint)pbVar2[~param_2 + 2] + (uint)pbVar2[3 - param_2] + (uint)pbVar5[1] +
                          (uint)pbVar5[3] >> 2);
      pbVar4[-5] = (byte)((uint)pbVar2[2 - param_2] + (uint)pbVar2[1] + (uint)pbVar2[3] +
                          (uint)*pbVar6 >> 2);
      pbVar4[-4] = pbVar2[2];
      pbVar3 = pbVar2 + 2;
      pbVar4[-3] = (byte)((uint)pbVar2[3 - param_2] + (uint)pbVar5[3] >> 1);
      pbVar4[-2] = pbVar2[3];
      pbVar4[-1] = (byte)((uint)*pbVar3 + (uint)pbVar2[4] >> 1);
      pbVar8[6] = (byte)((uint)pbVar5[1] + (uint)pbVar5[3] >> 1);
      pbVar8[7] = *pbVar6;
      pbVar8[8] = (byte)((uint)*pbVar3 + (uint)*pbVar10 >> 1);
      pbVar8[9] = pbVar5[3];
      pbVar8[10] = (byte)((uint)pbVar2[3] + (uint)*pbVar6 + (uint)pbVar5[4] + (uint)pbVar9[3] >> 2);
      pbVar8[0xb] = (byte)((uint)*pbVar3 + (uint)pbVar2[4] + (uint)*pbVar10 + (uint)pbVar9[4] >> 2);
      pbVar2 = pbVar3;
      pbVar4 = pbVar4 + 6;
      pbVar5 = pbVar6;
      pbVar8 = pbVar8 + 6;
      pbVar9 = pbVar10;
    } while (pbVar3 != param_1 + (param_5 - 5U & 0xfffffffe) + 2);
    iVar7 = (param_5 - 5U >> 1) + 1;
    pbVar11 = pbVar11 + iVar7 * 6;
    local_4c = local_4c + iVar7 * 2;
  }
  if (2 < param_5) {
    bVar1 = local_4c[param_2 + 1];
    pbVar11[param_4] = bVar1;
    pbVar11[param_4 + 3] = bVar1;
    pbVar11[3] = bVar1;
    *pbVar11 = bVar1;
    bVar1 = local_4c[1];
    pbVar11[4] = bVar1;
    bVar1 = (byte)((uint)local_4c[param_2] + (uint)bVar1 >> 1);
    pbVar11[param_4 + 4] = bVar1;
    pbVar11[1] = bVar1;
    pbVar11[param_4 + 1] = local_4c[param_2];
    bVar1 = *local_4c;
    pbVar11[param_4 + 2] = bVar1;
    pbVar11[5] = bVar1;
    pbVar11[2] = bVar1;
    pbVar11[param_4 + 5] = bVar1;
  }
  return;
}
