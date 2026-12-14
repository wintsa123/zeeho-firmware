// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x254、0x344。
// 名称：FUN_0024155c
// 地址：0x24155c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0024155c(int param_1,byte *param_2,byte *param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  int local_30;

  if (param_5 < 1) {
    iVar8 = 0;
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    pbVar9 = param_2 + 0xf;
    iVar8 = 0;
    local_30 = 0;
    while( true ) {
      uVar11 = (uint)*param_2;
      uVar6 = (uint)*param_3;
      local_30 = local_30 + 1;
      iVar1 = ((uint)param_2[0xf] - (uint)param_3[0xf]) * ((uint)param_2[0xf] - (uint)param_3[0xf])
              + ((uint)param_2[0xe] - (uint)param_3[0xe]) *
                ((uint)param_2[0xe] - (uint)param_3[0xe]) +
                ((uint)param_2[0xd] - (uint)param_3[0xd]) *
                ((uint)param_2[0xd] - (uint)param_3[0xd]) +
                ((uint)param_2[0xc] - (uint)param_3[0xc]) *
                ((uint)param_2[0xc] - (uint)param_3[0xc]) +
                ((uint)param_2[0xb] - (uint)param_3[0xb]) *
                ((uint)param_2[0xb] - (uint)param_3[0xb]) +
                ((uint)param_2[10] - (uint)param_3[10]) * ((uint)param_2[10] - (uint)param_3[10]) +
                ((uint)param_2[9] - (uint)param_3[9]) * ((uint)param_2[9] - (uint)param_3[9]) +
                ((uint)param_2[8] - (uint)param_3[8]) * ((uint)param_2[8] - (uint)param_3[8]) +
                ((uint)param_2[7] - (uint)param_3[7]) * ((uint)param_2[7] - (uint)param_3[7]) +
                ((uint)param_2[6] - (uint)param_3[6]) * ((uint)param_2[6] - (uint)param_3[6]) +
                ((uint)param_2[5] - (uint)param_3[5]) * ((uint)param_2[5] - (uint)param_3[5]) +
                ((uint)param_2[4] - (uint)param_3[4]) * ((uint)param_2[4] - (uint)param_3[4]) +
                ((uint)param_2[3] - (uint)param_3[3]) * ((uint)param_2[3] - (uint)param_3[3]) +
                ((uint)param_2[2] - (uint)param_3[2]) * ((uint)param_2[2] - (uint)param_3[2]) +
                ((uint)param_2[1] - (uint)param_3[1]) * ((uint)param_2[1] - (uint)param_3[1]) +
                (uVar11 - uVar6) * (uVar11 - uVar6) + iVar1;
      if (local_30 == param_5) break;
      uVar4 = (uint)param_3[param_4];
      uVar2 = (uint)param_2[param_4];
      pbVar7 = param_3;
      pbVar10 = param_2;
      do {
        iVar3 = uVar11 - uVar2;
        pbVar10 = pbVar10 + 1;
        uVar11 = (uint)*pbVar10;
        iVar5 = uVar6 - uVar4;
        pbVar7 = pbVar7 + 1;
        uVar6 = (uint)*pbVar7;
        uVar2 = (uint)pbVar10[param_4];
        uVar4 = (uint)pbVar7[param_4];
        iVar3 = (iVar3 - uVar11) + uVar2;
        iVar5 = (iVar5 - uVar6) + uVar4;
        if (iVar3 < 0) {
          iVar3 = -iVar3;
        }
        if (iVar5 < 0) {
          iVar5 = -iVar5;
        }
        iVar8 = iVar8 + (iVar3 - iVar5);
      } while (pbVar9 != pbVar10);
      param_2 = param_2 + param_4;
      param_3 = param_3 + param_4;
      pbVar9 = pbVar9 + param_4;
    }
    if (iVar8 < 0) {
      iVar8 = -iVar8;
    }
  }
  if (param_1 == 0) {
    return iVar1 + iVar8 * 8;
  }
  return *(int *)(*(int *)(param_1 + 0x254) + 0x344) * iVar8 + iVar1;
}
