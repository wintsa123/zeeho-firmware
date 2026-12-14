// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a97e0
// 地址：0xa97e0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000a97e0(byte *param_1,byte *param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;

  iVar5 = 8;
  do {
    iVar5 = iVar5 + -1;
    *param_1 = (byte)((int)((uint)*param_1 +
                            (uint)(byte)(&DAT_0045d888)
                                        [(int)((((short)(ushort)param_2[1] * 5 +
                                                ((uint)*param_2 * 5 - (uint)param_2[-1])) -
                                               (uint)param_2[2]) + 4) >> 3] + 1) >> 1);
    param_1[1] = (byte)((int)((uint)param_1[1] +
                              (uint)(byte)(&DAT_0045d888)
                                          [(int)((((short)(ushort)param_2[2] * 5 +
                                                  ((uint)param_2[1] * 5 - (uint)*param_2)) -
                                                 (uint)param_2[3]) + 4) >> 3] + 1) >> 1);
    param_1[2] = (byte)((int)((uint)param_1[2] +
                              (uint)(byte)(&DAT_0045d888)
                                          [(int)((((short)(ushort)param_2[3] * 5 +
                                                  ((uint)param_2[2] * 5 - (uint)param_2[1])) -
                                                 (uint)param_2[4]) + 4) >> 3] + 1) >> 1);
    param_1[3] = (byte)((int)((uint)param_1[3] +
                              (uint)(byte)(&DAT_0045d888)
                                          [(int)((((short)(ushort)param_2[4] * 5 +
                                                  ((uint)param_2[3] * 5 - (uint)param_2[2])) -
                                                 (uint)param_2[5]) + 4) >> 3] + 1) >> 1);
    param_1[4] = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [(int)((((short)(ushort)param_2[5] * 5 +
                                                  ((uint)param_2[4] * 5 - (uint)param_2[3])) -
                                                 (uint)param_2[6]) + 4) >> 3] + (uint)param_1[4] + 1
                             ) >> 1);
    param_1[5] = (byte)((int)((uint)param_1[5] +
                              (uint)(byte)(&DAT_0045d888)
                                          [(int)((((short)(ushort)param_2[6] * 5 +
                                                  ((uint)param_2[5] * 5 - (uint)param_2[4])) -
                                                 (uint)param_2[7]) + 4) >> 3] + 1) >> 1);
    param_1[6] = (byte)((int)((uint)param_1[6] +
                              (uint)(byte)(&DAT_0045d888)
                                          [(int)((((short)(ushort)param_2[7] * 5 +
                                                  ((uint)param_2[6] * 5 - (uint)param_2[5])) -
                                                 (uint)param_2[8]) + 4) >> 3] + 1) >> 1);
    pbVar1 = param_2 + 7;
    pbVar2 = param_2 + 6;
    pbVar4 = param_2 + 8;
    pbVar3 = param_2 + 9;
    param_2 = param_2 + param_4;
    param_1[7] = (byte)((int)((uint)param_1[7] +
                              (uint)(byte)(&DAT_0045d888)
                                          [(int)((((short)(ushort)*pbVar4 * 5 +
                                                  ((uint)*pbVar1 * 5 - (uint)*pbVar2)) -
                                                 (uint)*pbVar3) + 4) >> 3] + 1) >> 1);
    param_1 = param_1 + param_3;
  } while (iVar5 != 0);
  return;
}
