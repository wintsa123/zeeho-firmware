// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_000a239c
// 地址：0xa239c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000a239c(undefined1 *param_1,byte *param_2,byte *param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;

  pbVar2 = param_3;
  do {
    pbVar1 = pbVar2 + 1;
    *param_1 = (char)((int)(((int)((short)(ushort)*pbVar1 * 2 + (uint)*pbVar2 + (uint)pbVar2[2] + 2)
                            >> 2) + ((short)(ushort)param_2[1] * 2 + (uint)*param_2 +
                                     (uint)param_2[2] + 2 >> 2)) >> 1);
    param_1[1] = (char)((int)(((int)((short)(ushort)*pbVar1 * 2 + (uint)*pbVar2 + (uint)pbVar2[2] +
                                    2) >> 2) +
                             ((short)(ushort)param_2[2] * 2 + (uint)param_2[1] + (uint)param_2[3] +
                              2 >> 2)) >> 1);
    param_1[2] = (char)((int)(((int)((short)(ushort)*pbVar1 * 2 + (uint)*pbVar2 + (uint)pbVar2[2] +
                                    2) >> 2) +
                             ((short)(ushort)param_2[3] * 2 + (uint)param_2[2] + (uint)param_2[4] +
                              2 >> 2)) >> 1);
    param_1[3] = (char)((int)(((int)((short)(ushort)*pbVar1 * 2 + (uint)*pbVar2 + (uint)pbVar2[2] +
                                    2) >> 2) +
                             ((short)(ushort)param_2[4] * 2 + (uint)param_2[3] + (uint)param_2[5] +
                              2 >> 2)) >> 1);
    param_1[4] = (char)((int)(((int)((short)(ushort)*pbVar1 * 2 + (uint)*pbVar2 + (uint)pbVar2[2] +
                                    2) >> 2) +
                             ((short)(ushort)param_2[5] * 2 + (uint)param_2[4] + (uint)param_2[6] +
                              2 >> 2)) >> 1);
    param_1[5] = (char)((int)(((int)((short)(ushort)*pbVar1 * 2 + (uint)*pbVar2 + (uint)pbVar2[2] +
                                    2) >> 2) +
                             ((short)(ushort)param_2[6] * 2 + (uint)param_2[5] + (uint)param_2[7] +
                              2 >> 2)) >> 1);
    param_1[6] = (char)((int)(((int)((short)(ushort)*pbVar1 * 2 + (uint)*pbVar2 + (uint)pbVar2[2] +
                                    2) >> 2) +
                             ((short)(ushort)param_2[7] * 2 + (uint)param_2[6] + (uint)param_2[8] +
                              2 >> 2)) >> 1);
    param_1[7] = (char)((int)(((int)((short)(ushort)*pbVar1 * 2 + (uint)*pbVar2 + (uint)pbVar2[2] +
                                    2) >> 2) +
                             ((short)(ushort)param_2[8] * 2 + (uint)param_2[7] + (uint)param_2[9] +
                              2 >> 2)) >> 1);
    param_1 = param_1 + param_4;
    pbVar2 = pbVar1;
  } while (param_3 + 8 != pbVar1);
  return;
}
