// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_002fb674
// 地址：0x2fb674
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002fb674(int param_1,byte *param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *local_3c;
  int local_38;
  byte *local_34;

  pbVar5 = (byte *)(param_1 + 7);
  local_38 = 8;
  local_3c = param_2;
  local_34 = param_2 + param_4;
  do {
    pbVar4 = local_3c;
    pbVar1 = pbVar5 + -8;
    local_3c = local_34;
    pbVar2 = local_34 + param_4;
    pbVar3 = local_34;
    do {
      pbVar1 = pbVar1 + 1;
      *pbVar1 = (byte)((int)((uint)*pbVar1 +
                             (uint)(byte)(&DAT_0045d888)
                                         [(int)((uint)pbVar2[2] +
                                                (short)(ushort)pbVar2[1] * 9 +
                                                (short)(ushort)*pbVar2 * 6 +
                                                (short)(ushort)pbVar3[2] * 9 +
                                                (short)(ushort)pbVar3[1] * 0x51 +
                                                (short)(ushort)*pbVar3 * 0x36 +
                                                (short)(ushort)pbVar4[2] * 6 +
                                                (short)(ushort)*pbVar4 * 0x24 +
                                                (short)(ushort)pbVar4[1] * 0x36 + 0x80) >> 8] + 1)
                      >> 1);
      pbVar2 = pbVar2 + 1;
      pbVar3 = pbVar3 + 1;
      pbVar4 = pbVar4 + 1;
    } while (pbVar5 != pbVar1);
    pbVar5 = pbVar5 + param_3;
    local_38 = local_38 + -1;
    local_34 = local_34 + param_4;
  } while (local_38 != 0);
  return;
}
