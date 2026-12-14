// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00032400
// 地址：0x32400
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00032400(byte *param_1,byte *param_2,int param_3,int param_4,int param_5,int param_6)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  byte *local_30;
  byte *local_2c;

  iVar6 = param_3 + -1;
  *param_2 = *param_1;
  if (0 < iVar6) {
    pbVar4 = param_1;
    pbVar9 = param_2;
    do {
      pbVar11 = pbVar4 + 1;
      pbVar9[1] = (byte)((int)((short)(ushort)*pbVar4 * 3 + (uint)*pbVar11) >> 2);
      pbVar9 = pbVar9 + 2;
      *pbVar9 = (byte)((int)((short)(ushort)*pbVar11 * 3 + (uint)*pbVar4) >> 2);
      pbVar4 = pbVar11;
    } while (param_1 + iVar6 != pbVar11);
  }
  iVar3 = param_3 * 2 + -1;
  pbVar9 = param_1 + iVar6;
  local_2c = param_2 + param_6;
  param_2[iVar3] = param_1[iVar6];
  if (param_4 < 2) {
    local_30 = param_1;
  }
  else {
    pbVar4 = param_1;
    iVar10 = 1;
    pbVar11 = local_2c;
    while( true ) {
      *pbVar11 = (byte)((int)((short)(ushort)*pbVar4 * 3 + (uint)pbVar4[param_5]) >> 2);
      pbVar11[param_6] = (byte)((int)((short)(ushort)pbVar4[param_5] * 3 + (uint)*pbVar4) >> 2);
      if (0 < iVar6) {
        pbVar2 = pbVar4 + param_5;
        pbVar5 = pbVar4;
        pbVar7 = pbVar11 + param_6;
        pbVar8 = pbVar11;
        do {
          pbVar8[1] = (byte)((int)((short)(ushort)*pbVar5 * 3 + (uint)pbVar2[1]) >> 2);
          pbVar7[2] = (byte)((int)((short)(ushort)pbVar2[1] * 3 + (uint)*pbVar5) >> 2);
          pbVar5 = pbVar5 + 1;
          pbVar7[1] = (byte)((int)((short)(ushort)*pbVar2 * 3 + (uint)*pbVar5) >> 2);
          pbVar8 = pbVar8 + 2;
          *pbVar8 = (byte)((int)((short)(ushort)*pbVar5 * 3 + (uint)*pbVar2) >> 2);
          pbVar2 = pbVar2 + 1;
          pbVar7 = pbVar7 + 2;
        } while (pbVar9 != pbVar5);
      }
      pbVar11[iVar3] =
           (byte)((int)((short)(ushort)*pbVar9 * 3 + (uint)pbVar4[param_5 + iVar6]) >> 2);
      bVar1 = *pbVar9;
      pbVar9 = pbVar9 + param_5;
      pbVar11[iVar3 + param_6] =
           (byte)((int)((short)(ushort)pbVar4[param_5 + iVar6] * 3 + (uint)bVar1) >> 2);
      pbVar11 = pbVar11 + param_6 * 2;
      if (param_4 == iVar10 + 1) break;
      pbVar4 = pbVar4 + param_5;
      iVar10 = iVar10 + 1;
    }
    local_2c = local_2c + iVar10 * param_6 * 2;
    local_30 = param_1 + param_5 * iVar10;
    pbVar9 = local_30 + iVar6;
  }
  *local_2c = *local_30;
  pbVar4 = local_2c;
  if (0 < iVar6) {
    do {
      pbVar11 = local_30 + 1;
      pbVar4[1] = (byte)((int)((short)(ushort)*local_30 * 3 + (uint)*pbVar11) >> 2);
      pbVar4[2] = (byte)((int)((short)(ushort)*pbVar11 * 3 + (uint)*local_30) >> 2);
      local_30 = pbVar11;
      pbVar4 = pbVar4 + 2;
    } while (pbVar9 != pbVar11);
  }
  local_2c[iVar3] = *pbVar9;
  return;
}
