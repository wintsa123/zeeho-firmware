// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_001ec758
// 地址：0x1ec758
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001ec758(undefined1 *param_1,byte *param_2,int param_3,int param_4)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;

  pbVar2 = (byte *)(param_3 + -1);
  do {
    iVar1 = (param_3 + 0xe) - (int)pbVar2;
    pbVar3 = pbVar2 + (2 - param_3);
    pbVar2 = pbVar2 + 1;
    *param_1 = (char)((int)((int)pbVar3 * (uint)*(byte *)(param_3 + 0x10) +
                            iVar1 * (uint)*param_2 +
                            (short)(ushort)*pbVar2 * 0xf + (uint)param_2[0x10] + 0x10) >> 5);
    param_1[1] = (char)((int)((int)pbVar3 * (uint)*(byte *)(param_3 + 0x10) +
                              iVar1 * (uint)param_2[1] +
                              (short)(ushort)param_2[0x10] * 2 + (uint)*pbVar2 * 0xe + 0x10) >> 5);
    param_1[2] = (char)((int)((int)pbVar3 * (uint)*(byte *)(param_3 + 0x10) +
                              iVar1 * (uint)param_2[2] +
                              (short)(ushort)param_2[0x10] * 3 + (short)(ushort)*pbVar2 * 0xd + 0x10
                             ) >> 5);
    param_1[3] = (char)((int)((int)pbVar3 * (uint)*(byte *)(param_3 + 0x10) +
                              iVar1 * (uint)param_2[3] +
                              (short)(ushort)*pbVar2 * 0xc + (uint)param_2[0x10] * 4 + 0x10) >> 5);
    param_1[4] = (char)((int)((int)pbVar3 * (uint)*(byte *)(param_3 + 0x10) +
                              iVar1 * (uint)param_2[4] +
                              (short)(ushort)*pbVar2 * 0xb + (uint)param_2[0x10] * 5 + 0x10) >> 5);
    param_1[5] = (char)((int)((int)pbVar3 * (uint)*(byte *)(param_3 + 0x10) +
                              iVar1 * (uint)param_2[5] +
                              (short)(ushort)*pbVar2 * 10 + (uint)param_2[0x10] * 6 + 0x10) >> 5);
    param_1[6] = (char)((int)((int)pbVar3 * (uint)*(byte *)(param_3 + 0x10) +
                              iVar1 * (uint)param_2[6] +
                              (short)(ushort)*pbVar2 * 9 + (uint)param_2[0x10] * 7 + 0x10) >> 5);
    param_1[7] = (char)((int)((int)pbVar3 * (uint)*(byte *)(param_3 + 0x10) +
                              iVar1 * (uint)param_2[7] + ((uint)*pbVar2 + (uint)param_2[0x10]) * 8 +
                             0x10) >> 5);
    param_1[8] = (char)((int)((int)pbVar3 * (uint)*(byte *)(param_3 + 0x10) +
                              iVar1 * (uint)param_2[8] +
                              (short)(ushort)*pbVar2 * 7 + (uint)param_2[0x10] * 9 + 0x10) >> 5);
    param_1[9] = (char)((int)((int)pbVar3 * (uint)*(byte *)(param_3 + 0x10) +
                              iVar1 * (uint)param_2[9] +
                              (short)(ushort)*pbVar2 * 6 + (uint)param_2[0x10] * 10 + 0x10) >> 5);
    param_1[10] = (char)((int)((int)pbVar3 * (uint)*(byte *)(param_3 + 0x10) +
                               iVar1 * (uint)param_2[10] +
                               (short)(ushort)*pbVar2 * 5 + (short)(ushort)param_2[0x10] * 0xb +
                              0x10) >> 5);
    param_1[0xb] = (char)((int)((int)pbVar3 * (uint)*(byte *)(param_3 + 0x10) +
                                iVar1 * (uint)param_2[0xb] +
                                (uint)param_2[0x10] * 0xc + (uint)*pbVar2 * 4 + 0x10) >> 5);
    param_1[0xc] = (char)((int)((int)pbVar3 * (uint)*(byte *)(param_3 + 0x10) +
                                iVar1 * (uint)param_2[0xc] +
                                (short)(ushort)*pbVar2 * 3 + (short)(ushort)param_2[0x10] * 0xd +
                               0x10) >> 5);
    param_1[0xd] = (char)((int)((int)pbVar3 * (uint)*(byte *)(param_3 + 0x10) +
                                iVar1 * (uint)param_2[0xd] +
                                (short)(ushort)*pbVar2 * 2 + (uint)param_2[0x10] * 0xe + 0x10) >> 5)
    ;
    param_1[0xe] = (char)((int)((int)pbVar3 * (uint)*(byte *)(param_3 + 0x10) +
                                iVar1 * (uint)param_2[0xe] +
                                (short)(ushort)param_2[0x10] * 0xf + (uint)*pbVar2 + 0x10) >> 5);
    param_1[0xf] = (char)((int)((int)pbVar3 * (uint)*(byte *)(param_3 + 0x10) +
                                iVar1 * (uint)param_2[0xf] + (uint)param_2[0x10] * 0x10 + 0x10) >> 5
                         );
    param_1 = param_1 + param_4;
  } while ((byte *)(param_3 + 0xf) != pbVar2);
  return;
}
