// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000c7f8c
// 地址：0xc7f8c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000c7f8c(int param_1,int *param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  local_38 = param_2[1];
  local_34 = param_2[2];
  local_30 = param_2[3];
  pbVar1 = (byte *)param_2[4];
  if (param_4 != 0) {
    pbVar5 = (byte *)(*param_2 + 0x1f);
    do {
      local_2c = param_4 + -1;
      pbVar2 = pbVar5 + -0x20;
      puVar3 = (undefined1 *)(param_1 + -1);
      pbVar4 = (byte *)(local_38 + -1);
      pbVar7 = (byte *)(local_34 + -1);
      pbVar6 = (byte *)(local_30 + -1);
      do {
        pbVar4 = pbVar4 + 1;
        pbVar2 = pbVar2 + 1;
        pbVar7 = pbVar7 + 1;
        pbVar6 = pbVar6 + 1;
        puVar3 = puVar3 + 1;
        *puVar3 = (char)((int)((uint)*pbVar6 * (uint)pbVar1[3] +
                               (uint)*pbVar7 * (uint)pbVar1[2] +
                               (uint)*pbVar2 * (uint)*pbVar1 +
                               (int)(short)(ushort)*pbVar4 * (int)(short)(ushort)pbVar1[1] + 8) >> 4
                        );
      } while (pbVar5 != pbVar2);
      param_1 = param_1 + param_3;
      pbVar5 = pbVar5 + param_3;
      local_38 = local_38 + param_3;
      local_34 = local_34 + param_3;
      local_30 = local_30 + param_3;
      param_4 = local_2c;
    } while (local_2c != 0);
  }
  return;
}
