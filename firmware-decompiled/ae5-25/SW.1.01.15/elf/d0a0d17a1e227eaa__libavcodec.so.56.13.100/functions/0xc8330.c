// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000c8330
// 地址：0xc8330
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000c8330(int param_1,int *param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  local_38 = *param_2;
  local_34 = param_2[1];
  local_30 = param_2[2];
  local_2c = param_2[3];
  pbVar2 = (byte *)param_2[4];
  if (param_4 != 0) {
    param_4 = param_4 + -1;
    pbVar5 = (byte *)(param_1 + 0x1f);
    do {
      pbVar1 = pbVar5 + -0x20;
      pbVar7 = (byte *)(local_38 + -1);
      pbVar6 = (byte *)(local_34 + -1);
      pbVar4 = (byte *)(local_30 + -1);
      pbVar3 = (byte *)(local_2c + -1);
      do {
        pbVar6 = pbVar6 + 1;
        pbVar7 = pbVar7 + 1;
        pbVar4 = pbVar4 + 1;
        pbVar3 = pbVar3 + 1;
        pbVar1 = pbVar1 + 1;
        *pbVar1 = (byte)((int)((uint)*pbVar1 +
                               ((uint)*pbVar3 * (uint)pbVar2[3] +
                                (uint)*pbVar4 * (uint)pbVar2[2] +
                                (uint)*pbVar7 * (uint)*pbVar2 +
                                (int)(short)(ushort)*pbVar6 * (int)(short)(ushort)pbVar2[1] + 8 >> 4
                               ) + 1) >> 1);
      } while (pbVar5 != pbVar1);
      param_4 = param_4 + -1;
      pbVar5 = pbVar5 + param_3;
      local_38 = local_38 + param_3;
      local_34 = local_34 + param_3;
      local_30 = local_30 + param_3;
      local_2c = local_2c + param_3;
    } while (param_4 != -1);
  }
  return;
}
