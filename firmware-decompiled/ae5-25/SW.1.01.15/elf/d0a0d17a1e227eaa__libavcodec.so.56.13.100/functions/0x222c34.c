// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_00222c34
// 地址：0x222c34
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00222c34(int param_1,byte *param_2,int param_3)

{
  byte *pbVar1;

  pbVar1 = (byte *)(param_1 + 0x10);
  do {
    pbVar1 = pbVar1 + -1;
    *param_2 = *pbVar1;
    param_2[1] = (byte)((int)((short)(ushort)*pbVar1 * 7 + (uint)*(byte *)(param_1 + 0x12) + 4) >> 3
                       );
    param_2[2] = (byte)((int)((short)(ushort)*pbVar1 * 6 + (uint)*(byte *)(param_1 + 0x13) * 2 + 4)
                       >> 3);
    param_2[3] = (byte)((int)((short)(ushort)*pbVar1 * 5 + (uint)*(byte *)(param_1 + 0x14) * 3 + 4)
                       >> 3);
    param_2[4] = (byte)((uint)*pbVar1 + (uint)*(byte *)(param_1 + 0x15) + 1 >> 1);
    param_2[5] = (byte)((int)((short)(ushort)*pbVar1 * 3 + (uint)*(byte *)(param_1 + 0x16) * 5 + 4)
                       >> 3);
    param_2[6] = (byte)((int)((short)(ushort)*pbVar1 * 2 + (uint)*(byte *)(param_1 + 0x17) * 6 + 4)
                       >> 3);
    param_2[7] = (byte)((int)((short)(ushort)*(byte *)(param_1 + 0x18) * 7 + (uint)*pbVar1 + 4) >> 3
                       );
    param_2 = param_2 + param_3;
  } while ((byte *)(param_1 + 8) != pbVar1);
  return;
}
