// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_000c8abc
// 地址：0xc8abc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000c8abc(short *param_1,byte *param_2,int param_3,byte *param_4,int param_5)

{
  byte *pbVar1;

  for (; param_5 != 0; param_5 = param_5 + -1) {
    *param_1 = (ushort)*param_2 * (ushort)*param_4 + *param_1;
    param_1[1] = (ushort)param_2[1] * (ushort)param_4[1] + param_1[1];
    param_1[2] = (ushort)param_2[2] * (ushort)param_4[2] + param_1[2];
    param_1[3] = (ushort)param_2[3] * (ushort)param_4[3] + param_1[3];
    param_1[4] = (ushort)param_2[4] * (ushort)param_4[4] + param_1[4];
    param_1[5] = (ushort)param_2[5] * (ushort)param_4[5] + param_1[5];
    param_1[6] = (ushort)param_2[6] * (ushort)param_4[6] + param_1[6];
    param_1[7] = (ushort)param_2[7] * (ushort)param_4[7] + param_1[7];
    param_1[8] = (ushort)param_2[8] * (ushort)param_4[8] + param_1[8];
    param_1[9] = (ushort)param_2[9] * (ushort)param_4[9] + param_1[9];
    param_1[10] = (ushort)param_2[10] * (ushort)param_4[10] + param_1[10];
    param_1[0xb] = (ushort)param_2[0xb] * (ushort)param_4[0xb] + param_1[0xb];
    param_1[0xc] = (ushort)param_2[0xc] * (ushort)param_4[0xc] + param_1[0xc];
    param_1[0xd] = (ushort)param_2[0xd] * (ushort)param_4[0xd] + param_1[0xd];
    param_1[0xe] = (ushort)param_2[0xe] * (ushort)param_4[0xe] + param_1[0xe];
    pbVar1 = param_2 + 0xf;
    param_2 = param_2 + param_3;
    param_1[0xf] = (ushort)*pbVar1 * (ushort)param_4[0xf] + param_1[0xf];
    param_1 = param_1 + param_3;
    param_4 = param_4 + 0x20;
  }
  return;
}
